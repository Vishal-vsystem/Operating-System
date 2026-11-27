#include <stdio.h>

#define P 5
#define R 3

int available[R] = {3, 3, 2};
int maximum[P][R] = {
    {7, 5, 3},
    {3, 2, 2},
    {9, 0, 2},
    {2, 2, 2},
    {4, 3, 3}
};
int allocation[P][R] = {
    {0, 1, 0},
    {2, 0, 0},
    {3, 0, 2},
    {2, 1, 1},
    {0, 0, 2}
};
int need[P][R];

void compute_need(void) {
    for (int i = 0; i < P; i++)
        for (int j = 0; j < R; j++)
            need[i][j] = maximum[i][j] - allocation[i][j];
}

int is_safe(int safe_seq[P]) {
    int work[R], finish[P] = {0};
    for (int j = 0; j < R; j++) work[j] = available[j];

    int count = 0;
    while (count < P) {
        int found = 0;
        for (int i = 0; i < P; i++) {
            if (!finish[i]) {
                int j;
                for (j = 0; j < R; j++) {
                    if (need[i][j] > work[j]) break;
                }
                if (j == R) {
                    for (int k = 0; k < R; k++) work[k] += allocation[i][k];
                    safe_seq[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }
        if (!found) return 0;
    }
    return 1;
}

int request_resources(int pnum, const int req[R], int safe_seq[P]) {
    for (int j = 0; j < R; j++) {
        if (req[j] > need[pnum][j]) {
            printf("Error: Request exceeds maximum declared need.\n");
            return 0;
        }
        if (req[j] > available[j]) {
            printf("Error: Insufficient available resources.\n");
            return 0;
        }
    }

    for (int j = 0; j < R; j++) {
        available[j] -= req[j];
        allocation[pnum][j] += req[j];
        need[pnum][j] -= req[j];
    }

    if (is_safe(safe_seq)) {
        return 1;
    } else {
        for (int j = 0; j < R; j++) {
            available[j] += req[j];
            allocation[pnum][j] -= req[j];
            need[pnum][j] += req[j];
        }
        return 0;
    }
}

int main(void) {
    int safe_seq[P], pnum, req[R];
    compute_need();

    if (is_safe(safe_seq)) {
        printf("Initial system is in a SAFE state.\nSafe Sequence: ");
        for (int i = 0; i < P; i++) printf("P%d%s", safe_seq[i], i < P - 1 ? " -> " : "\n");
    }

    printf("\nEnter process number (0 to %d): ", P - 1);
    if (scanf("%d", &pnum) != 1 || pnum < 0 || pnum >= P) return 1;

    printf("Enter resource request for R0 R1 R2: ");
    for (int j = 0; j < R; j++) scanf("%d", &req[j]);

    if (request_resources(pnum, req, safe_seq)) {
        printf("Request GRANTED. System remains SAFE.\nNew Safe Sequence: ");
        for (int i = 0; i < P; i++) printf("P%d%s", safe_seq[i], i < P - 1 ? " -> " : "\n");
    } else {
        printf("Request DENIED. Granting would leave system in an UNSAFE state.\n");
    }

    return 0;
}
