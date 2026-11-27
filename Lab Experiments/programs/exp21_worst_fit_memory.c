#include <stdio.h>

#define MAX 50

int main(void) {
    int nb, nf;
    int block_size[MAX], file_size[MAX];
    int block_used[MAX] = {0}, file_block[MAX], frag[MAX];

    printf("Memory Management Scheme - Worst Fit\n");
    printf("Enter the number of blocks: ");
    if (scanf("%d", &nb) != 1 || nb < 1 || nb > MAX) return 1;

    printf("Enter the number of files: ");
    if (scanf("%d", &nf) != 1 || nf < 1 || nf > MAX) return 1;

    printf("Enter the size of the blocks:\n");
    for (int i = 0; i < nb; i++) {
        printf("  Block %d: ", i + 1);
        scanf("%d", &block_size[i]);
    }

    printf("Enter the size of the files:\n");
    for (int i = 0; i < nf; i++) {
        printf("  File %d: ", i + 1);
        scanf("%d", &file_size[i]);
        file_block[i] = -1;
        frag[i] = 0;
    }

    for (int i = 0; i < nf; i++) {
        int worst_idx = -1;
        for (int j = 0; j < nb; j++) {
            if (!block_used[j] && block_size[j] >= file_size[i]) {
                if (worst_idx == -1 || block_size[j] > block_size[worst_idx]) {
                    worst_idx = j;
                }
            }
        }
        if (worst_idx != -1) {
            file_block[i] = worst_idx;
            block_used[worst_idx] = 1;
            frag[i] = block_size[worst_idx] - file_size[i];
        }
    }

    printf("\nFile_No\tFile_Size\tBlock_No\tBlock_Size\tFragment\n");
    printf("----------------------------------------------------------------\n");
    for (int i = 0; i < nf; i++) {
        if (file_block[i] != -1) {
            int b = file_block[i];
            printf("%d\t%d\t\t%d\t\t%d\t\t%d\n",
                   i + 1, file_size[i], b + 1, block_size[b], frag[i]);
        } else {
            printf("%d\t%d\t\tNot Allocated\t-\t\t-\n", i + 1, file_size[i]);
        }
    }
    return 0;
}
