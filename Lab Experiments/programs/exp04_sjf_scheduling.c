#include <stdio.h>

#define MAX 50

int main(void) {
    int n, pid[MAX], bt[MAX], wt[MAX], tat[MAX];
    int total_wt = 0, total_tat = 0;

    printf("Enter number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid number of processes.\n");
        return 1;
    }

    printf("Enter Burst Time for each process:\n");
    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        printf("  P%d: ", pid[i]);
        if (scanf("%d", &bt[i]) != 1 || bt[i] <= 0) return 1;
    }

    /* Sort processes by burst time (ascending) */
    for (int i = 0; i < n - 1; i++) {
        int pos = i;
        for (int j = i + 1; j < n; j++) {
            if (bt[j] < bt[pos]) pos = j;
        }
        int tmp = bt[i]; bt[i] = bt[pos]; bt[pos] = tmp;
        tmp = pid[i]; pid[i] = pid[pos]; pid[pos] = tmp;
    }

    wt[0] = 0;
    for (int i = 1; i < n; i++) {
        wt[i] = wt[i - 1] + bt[i - 1];
    }

    printf("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time\n");
    printf("--------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
        total_wt += wt[i];
        total_tat += tat[i];
        printf("P%d\t%d\t\t%d\t\t%d\n", pid[i], bt[i], wt[i], tat[i]);
    }

    printf("\nAverage Waiting Time    : %.2f\n", (float)total_wt / n);
    printf("Average Turnaround Time : %.2f\n", (float)total_tat / n);
    return 0;
}
