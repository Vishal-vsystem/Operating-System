#include <stdio.h>
#include <limits.h>

#define MAX 50

int main(void) {
    int n;
    int at[MAX], bt[MAX], done[MAX] = {0};
    int completed = 0, time = 0;
    int sum_wait = 0, sum_tat = 0;

    printf("Enter the number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid number of processes.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter arrival time and burst time for P%d: ", i + 1);
        if (scanf("%d %d", &at[i], &bt[i]) != 2) return 1;
    }

    printf("\nProcess\t| AT\t| BT\t| Start\t| End\t| WT\t| TAT\n");
    printf("--------------------------------------------------------\n");

    while (completed < n) {
        int idx = -1;
        int min_bt = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (!done[i] && at[i] <= time) {
                if (bt[i] < min_bt || (bt[i] == min_bt && at[i] < at[idx])) {
                    min_bt = bt[i];
                    idx = i;
                }
            }
        }

        if (idx == -1) {
            int next_at = INT_MAX;
            for (int i = 0; i < n; i++) {
                if (!done[i] && at[i] < next_at) next_at = at[i];
            }
            time = next_at;
            continue;
        }

        int start = time;
        int end = start + bt[idx];
        int wt = start - at[idx];
        int tat = end - at[idx];

        time = end;
        done[idx] = 1;
        completed++;
        sum_wait += wt;
        sum_tat += tat;

        printf("P%d\t| %d\t| %d\t| %d\t| %d\t| %d\t| %d\n",
               idx + 1, at[idx], bt[idx], start, end, wt, tat);
    }

    printf("\nAverage Waiting Time    : %.2f\n", (float)sum_wait / n);
    printf("Average Turnaround Time : %.2f\n", (float)sum_tat / n);
    return 0;
}
