#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int main(void) {
    int n, head, disk_size, direction, seek_time = 0;
    int req[MAX];

    printf("Enter number of disk requests: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;

    printf("Enter disk request queue: ");
    for (int i = 0; i < n; i++) scanf("%d", &req[i]);

    printf("Enter initial head position: ");
    scanf("%d", &head);
    printf("Enter total disk size (e.g., 200 for tracks 0-199): ");
    scanf("%d", &disk_size);
    printf("Enter initial direction (1 = Right/High, 0 = Left/Low): ");
    scanf("%d", &direction);

    /* Sort requests ascending */
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (req[i] > req[j]) {
                int tmp = req[i]; req[i] = req[j]; req[j] = tmp;
            }
        }
    }

    int split = 0;
    while (split < n && req[split] < head) split++;

    printf("\nSCAN (Elevator) Disk Scheduling:\n");
    printf("Head Movement Sequence: %d", head);

    if (direction == 1) {
        /* Move right toward disk_size - 1 */
        for (int i = split; i < n; i++) {
            seek_time += abs(req[i] - head);
            head = req[i];
            printf(" -> %d", head);
        }
        if (split > 0) {
            seek_time += abs((disk_size - 1) - head);
            head = disk_size - 1;
            printf(" -> %d", head);
            for (int i = split - 1; i >= 0; i--) {
                seek_time += abs(req[i] - head);
                head = req[i];
                printf(" -> %d", head);
            }
        }
    } else {
        /* Move left toward 0 */
        for (int i = split - 1; i >= 0; i--) {
            seek_time += abs(req[i] - head);
            head = req[i];
            printf(" -> %d", head);
        }
        if (split < n) {
            seek_time += abs(head - 0);
            head = 0;
            printf(" -> %d", head);
            for (int i = split; i < n; i++) {
                seek_time += abs(req[i] - head);
                head = req[i];
                printf(" -> %d", head);
            }
        }
    }

    printf("\nTotal Seek Time  : %d cylinders\n", seek_time);
    printf("Average Seek Time: %.2f cylinders\n", (float)seek_time / n);
    return 0;
}
