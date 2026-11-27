#include <stdio.h>

#define MAX 50

void allocate(const char *strategy, int mode, const int orig_blocks[], int m,
              const int proc[], int n) {
    int blocks[MAX], alloc[MAX], rem_after[MAX];
    for (int i = 0; i < m; i++) blocks[i] = orig_blocks[i];
    for (int i = 0; i < n; i++) { alloc[i] = -1; rem_after[i] = 0; }

    for (int i = 0; i < n; i++) {
        int chosen = -1;
        for (int j = 0; j < m; j++) {
            if (blocks[j] >= proc[i]) {
                if (mode == 1) { /* First Fit */
                    chosen = j;
                    break;
                } else if (mode == 2) { /* Best Fit */
                    if (chosen == -1 || blocks[j] < blocks[chosen]) chosen = j;
                } else if (mode == 3) { /* Worst Fit */
                    if (chosen == -1 || blocks[j] > blocks[chosen]) chosen = j;
                }
            }
        }
        if (chosen != -1) {
            alloc[i] = chosen;
            blocks[chosen] -= proc[i];
            rem_after[i] = blocks[chosen];
        }
    }

    printf("\n=== %s ===\n", strategy);
    printf("Process\tSize\tBlock No.\tRemaining Block Size\n");
    printf("----------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        if (alloc[i] != -1) {
            printf("P%d\t%d\tBlock %d\t\t%d\n",
                   i + 1, proc[i], alloc[i] + 1, rem_after[i]);
        } else {
            printf("P%d\t%d\tNot Allocated\t-\n", i + 1, proc[i]);
        }
    }
}

int main(void) {
    int m, n, blocks[MAX], proc[MAX];

    printf("Enter number of memory partitions: ");
    if (scanf("%d", &m) != 1 || m < 1 || m > MAX) return 1;
    printf("Enter sizes of %d partitions: ", m);
    for (int i = 0; i < m; i++) scanf("%d", &blocks[i]);

    printf("Enter number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    printf("Enter sizes of %d processes: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &proc[i]);

    allocate("First Fit", 1, blocks, m, proc, n);
    allocate("Best Fit", 2, blocks, m, proc, n);
    allocate("Worst Fit", 3, blocks, m, proc, n);
    return 0;
}
