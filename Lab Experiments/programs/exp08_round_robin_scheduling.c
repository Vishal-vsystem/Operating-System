#include <stdio.h>
#include <limits.h>

#define MAX 50

int main(void) {
    int n, q;
    int at[MAX], bt[MAX], rem[MAX], ct[MAX], tat[MAX], wt[MAX];
    int in_queue[MAX] = {0};
    int queue[MAX * 100];
    int front = 0, rear = 0;
    int t = 0, completed = 0;
    int total_wt = 0, total_tat = 0;

    printf("Enter total number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid number of processes.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter Arrival Time and Burst Time for P%d: ", i + 1);
        if (scanf("%d %d", &at[i], &bt[i]) != 2) return 1;
        rem[i] = bt[i];
    }

    printf("Enter Time Quantum: ");
    if (scanf("%d", &q) != 1 || q <= 0) return 1;

    while (completed < n) {
        for (int i = 0; i < n; i++) {
            if (!in_queue[i] && rem[i] > 0 && at[i] <= t) {
                queue[rear++] = i;
                in_queue[i] = 1;
            }
        }

        if (front == rear) {
            int next_at = INT_MAX;
            for (int i = 0; i < n; i++) {
                if (rem[i] > 0 && at[i] < next_at) next_at = at[i];
            }
            t = next_at;
            continue;
        }

        int idx = queue[front++];
        int exec = (rem[idx] < q) ? rem[idx] : q;
        rem[idx] -= exec;
        t += exec;

        for (int i = 0; i < n; i++) {
            if (!in_queue[i] && rem[i] > 0 && at[i] <= t) {
                queue[rear++] = i;
                in_queue[i] = 1;
            }
        }

        if (rem[idx] > 0) {
            queue[rear++] = idx;
        } else {
            completed++;
            ct[idx] = t;
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];
            total_wt += wt[idx];
            total_tat += tat[idx];
        }
    }

    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");
    printf("--------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Waiting Time    : %.2f\n", (float)total_wt / n);
    printf("Average Turnaround Time : %.2f\n", (float)total_tat / n);
    return 0;
}
