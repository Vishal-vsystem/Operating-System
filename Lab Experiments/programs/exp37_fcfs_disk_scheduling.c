#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int main(void) {
    int n, head, seek_time = 0;
    int queue[MAX];

    printf("Enter the number of disk requests: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;

    printf("Enter the disk request queue: ");
    for (int i = 0; i < n; i++) scanf("%d", &queue[i]);

    printf("Enter the initial position of the disk head: ");
    if (scanf("%d", &head) != 1) return 1;

    printf("\nFCFS Disk Scheduling:\n");
    printf("Head Movement Sequence: %d", head);
    for (int i = 0; i < n; i++) {
        seek_time += abs(head - queue[i]);
        head = queue[i];
        printf(" -> %d", head);
    }

    printf("\nTotal Seek Time  : %d cylinders\n", seek_time);
    printf("Average Seek Time: %.2f cylinders\n", (float)seek_time / n);
    return 0;
}
