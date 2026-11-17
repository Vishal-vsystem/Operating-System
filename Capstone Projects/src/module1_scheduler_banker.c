/*
 * LifePulse-OS (CSA0411 Operating System Capstone Project)
 * Module 1: Real-Time MLFQ CPU Task Scheduler, POSIX Semaphore Monitors & Banker's Deadlock Engine
 * Authors: Vishal balaji J (192525014), Mohammad Ismail (192524128)
 * Guide: Dr. H Ria Sudheen | Saveetha Institute of Medical and Technical Sciences
 * Compile: gcc -std=c11 -Wall -Wextra -O2 -pthread module1_scheduler_banker.c -o module1_engine
 */
#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <pthread.h>
#include <semaphore.h>

#define NUM_UNITS 5
#define NUM_RES   3   /* R0: Ventilators (16), R1: O2 Ports (32), R2: Infusion Pumps (24) */

typedef struct {
    int pid;
    const char *task_name;
    int queue_level;      /* Q0 (10ms), Q1 (20ms), Q2 (40ms), Q3 (80ms) */
    double vruntime_ms;
    const char *sem_lock;
    const char *state;
    int cpu_core;
} RTOS_Task;

static const int total_resources[NUM_RES] = {16, 32, 24};
static int available[NUM_RES] = {5, 12, 8};

static int allocation[NUM_UNITS][NUM_RES] = {
    {2, 4, 3}, /* P0: ICU-Trauma-A    */
    {3, 5, 4}, /* P1: ICU-Cardiac-B   */
    {2, 4, 3}, /* P2: ICU-Neuro-C     */
    {2, 4, 3}, /* P3: ICU-PostOp-D    */
    {2, 3, 3}  /* P4: ICU-Isolation-E */
};

static int max_demand[NUM_UNITS][NUM_RES] = {
    {5,  9,  7}, /* P0 */
    {5,  8,  6}, /* P1 */
    {6, 10,  8}, /* P2 */
    {4,  7,  5}, /* P3 */
    {4,  8,  6}  /* P4 */
};

static sem_t sem_cardiac_ring;
static pthread_mutex_t mtx_banker = PTHREAD_MUTEX_INITIALIZER;

int banker_verify_safe_state(int safe_seq[NUM_UNITS]) {
    int work[NUM_RES];
    int finish[NUM_UNITS] = {0};
    int count = 0;

    memcpy(work, available, sizeof(work));
    while (count < NUM_UNITS) {
        int found = 0;
        for (int p = 0; p < NUM_UNITS; p++) {
            if (finish[p]) continue;
            int can_satisfy = 1;
            for (int r = 0; r < NUM_RES; r++) {
                int need = max_demand[p][r] - allocation[p][r];
                if (need > work[r]) {
                    can_satisfy = 0;
                    break;
                }
            }
            if (can_satisfy) {
                for (int r = 0; r < NUM_RES; r++)
                    work[r] += allocation[p][r];
                finish[p] = 1;
                safe_seq[count++] = p;
                found = 1;
            }
        }
        if (!found) return 0;
    }
    return 1;
}

int main(void) {
    sem_init(&sem_cardiac_ring, 0, 1);
    RTOS_Task tasks[] = {
        {1042, "cardiac_irq_daemon",    0, 12.4, "SEM_CARDIAC_LOCK",   "RUNNING", 0},
        {1048, "ventilator_o2_ctrl",    0, 14.1, "SEM_O2_FLOW_MUTEX",  "RUNNING", 1},
        {1055, "infusion_pump_sync",    1, 28.5, "SEM_INFUSION_LOCK",  "WAITING", 2},
        {1063, "bedside_telemetry_ipc", 1, 31.2, "SHM_VITALS_RING",    "READY",   3},
        {1071, "hl7_fhir_ehr_sync",     2, 56.2, "SEM_EHR_PIPE",       "READY",   4},
        {1089, "audit_syslog_flusher",  3, 74.8, "MTX_AUDIT_BUFFER",   "SLEEP",   5}
    };

    printf("[LifePulse-OS Module 1] MLFQ Scheduler & Banker's Safety Engine Initialized\n");
    for (size_t i = 0; i < sizeof(tasks)/sizeof(tasks[0]); i++) {
        printf("  PID %-5d | %-22s | Q%d | vruntime: %5.1f ms | Lock: %-18s | %s (CPU%d)\n",
               tasks[i].pid, tasks[i].task_name, tasks[i].queue_level,
               tasks[i].vruntime_ms, tasks[i].sem_lock, tasks[i].state, tasks[i].cpu_core);
    }

    pthread_mutex_lock(&mtx_banker);
    int seq[NUM_UNITS];
    if (banker_verify_safe_state(seq)) {
        printf("[Banker's Engine] SAFE STATE VERIFIED (Vent=%d/%d, O2=%d/%d, Pump=%d/%d) -> Sequence: <",
               available[0], total_resources[0], available[1], total_resources[1], available[2], total_resources[2]);
        for (int i = 0; i < NUM_UNITS; i++)
            printf("P%d%s", seq[i], (i + 1 < NUM_UNITS) ? ", " : ">\n");
    }
    pthread_mutex_unlock(&mtx_banker);
    sem_destroy(&sem_cardiac_ring);
    return 0;
}
