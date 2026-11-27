#include <stdio.h>
#include <limits.h>

#define MAX 50

int main(void) {
    int n;
    int at[MAX], bt[MAX], pr[MAX], rem[MAX], ct[MAX], tat[MAX], wt[MAX];
    int completed = 0, t = 0;
    int total_wt = 0, total_tat = 0;

    printf("Enter number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid number of processes.\n");
        return 1;
    }

    printf("Enter Arrival Time, Burst Time, and Priority (lower = higher priority):\n");
    for (int i = 0; i < n; i++) {
        printf("  P%d (AT BT PR): ", i + 1);
        if (scanf("%d %d %d", &at[i], &bt[i], &pr[i]) != 3) return 1;
        rem[i] = bt[i];
    }

    while (completed < n) {
        int idx = -1;
        int best_pr = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (at[i] <= t && rem[i] > 0) {
                if (pr[i] < best_pr || (pr[i] == best_pr && at[i] < at[idx])) {
                    best_pr = pr[i];
                    idx = i;
                }
            }
        }

        if (idx == -1) {
            t++;
            continue;
        }

        rem[idx]--;
        t++;

        if (rem[idx] == 0) {
            completed++;
            ct[idx] = t;
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];
            total_wt += wt[idx];
            total_tat += tat[idx];
        }
    }

    printf("\nProcess\tAT\tBT\tPR\tCT\tTAT\tWT\n");
    printf("---------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1, at[i], bt[i], pr[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Waiting Time    : %.2f\n", (float)total_wt / n);
    printf("Average Turnaround Time : %.2f\n", (float)total_tat / n);
    return 0;
}
