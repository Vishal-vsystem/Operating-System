#include <stdio.h>

#define MAX_FRAMES 3

void print_frames(const int frames[], int count) {
    for (int i = 0; i < count; i++) {
        if (frames[i] == -1) printf(" - ");
        else printf(" %d ", frames[i]);
    }
}

int main(void) {
    int ref[] = {7, 0, 1, 2, 0, 3, 0, 4, 2, 3, 0, 3, 2};
    int n = (int)(sizeof(ref) / sizeof(ref[0]));
    int frames[MAX_FRAMES] = {-1, -1, -1};
    int last_used[MAX_FRAMES] = {-1, -1, -1};
    int hits = 0, faults = 0;

    printf("Reference String: ");
    for (int i = 0; i < n; i++) printf("%d ", ref[i]);
    printf("\n\nPage\tFrames\t\tStatus\n");
    printf("-------------------------------\n");

    for (int t = 0; t < n; t++) {
        int page = ref[t], found = -1;
        for (int j = 0; j < MAX_FRAMES; j++) {
            if (frames[j] == page) { found = j; break; }
        }

        if (found != -1) {
            hits++;
            last_used[found] = t;
        } else {
            int target = -1;
            for (int j = 0; j < MAX_FRAMES; j++) {
                if (frames[j] == -1) { target = j; break; }
            }
            if (target == -1) {
                target = 0;
                for (int j = 1; j < MAX_FRAMES; j++) {
                    if (last_used[j] < last_used[target]) target = j;
                }
            }
            frames[target] = page;
            last_used[target] = t;
            faults++;
        }

        printf(" %d\t[", page);
        print_frames(frames, MAX_FRAMES);
        printf("]\t%s\n", (found != -1) ? "HIT" : "FAULT");
    }

    printf("\nTotal Page Faults : %d\n", faults);
    printf("Total Page Hits   : %d\n", hits);
    printf("Hit Ratio         : %.2f%%\n", (100.0f * hits) / n);
    return 0;
}
