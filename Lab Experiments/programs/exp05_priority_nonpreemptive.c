#include <stdio.h>

#define MAX 50

typedef struct {
    char name;
    int burst_time;
    int priority;
    int waiting_time;
    int turnaround_time;
} Process;

int main(void) {
    int n, total_wt = 0, total_tat = 0;
    Process p[MAX];

    printf("Enter total number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid number of processes.\n");
        return 1;
    }

    printf("Enter Burst Time and Priority (lower number = higher priority):\n");
    for (int i = 0; i < n; i++) {
        p[i].name = (char)('A' + i);
        printf("  Process %c - Burst Time: ", p[i].name);
        if (scanf("%d", &p[i].burst_time) != 1 || p[i].burst_time <= 0) return 1;
        printf("  Process %c - Priority  : ", p[i].name);
        if (scanf("%d", &p[i].priority) != 1) return 1;
    }

    /* Sort by priority ascending (lower number = higher priority) */
    for (int i = 0; i < n - 1; i++) {
        int best = i;
        for (int j = i + 1; j < n; j++) {
            if (p[j].priority < p[best].priority) {
                best = j;
            }
        }
        Process tmp = p[i];
        p[i] = p[best];
        p[best] = tmp;
    }

    p[0].waiting_time = 0;
    for (int i = 1; i < n; i++) {
        p[i].waiting_time = p[i - 1].waiting_time + p[i - 1].burst_time;
    }

    printf("\nProcess\tPriority\tBurst Time\tWaiting Time\tTurnaround Time\n");
    printf("-----------------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        p[i].turnaround_time = p[i].burst_time + p[i].waiting_time;
        total_wt += p[i].waiting_time;
        total_tat += p[i].turnaround_time;
        printf("%c\t%d\t\t%d\t\t%d\t\t%d\n",
               p[i].name, p[i].priority, p[i].burst_time,
               p[i].waiting_time, p[i].turnaround_time);
    }

    printf("\nAverage Waiting Time    : %.2f\n", (float)total_wt / n);
    printf("Average Turnaround Time : %.2f\n", (float)total_tat / n);
    return 0;
}
