#include <stdio.h>
#include <stdlib.h>

#define MAX_BLOCKS 100

typedef struct {
    int blockNumber;
    char data[128];
} Block;

int main(void) {
    long indexBlock[MAX_BLOCKS];
    for (int i = 0; i < MAX_BLOCKS; i++) indexBlock[i] = -1;

    FILE *fp = fopen("indexed_file.dat", "wb");
    if (fp == NULL) { perror("Error opening file"); return 1; }

    Block blk;
    printf("Enter blocks (Block Number 1-99; 0 to stop):\n");
    while (1) {
        printf("  Block Number: ");
        if (scanf("%d", &blk.blockNumber) != 1 || blk.blockNumber == 0) break;
        if (blk.blockNumber < 1 || blk.blockNumber >= MAX_BLOCKS) {
            printf("  Out of range.\n");
            continue;
        }
        printf("  Data        : ");
        scanf(" %127[^\n]", blk.data);

        indexBlock[blk.blockNumber] = ftell(fp);
        fwrite(&blk, sizeof(Block), 1, fp);
    }
    fclose(fp);

    fp = fopen("indexed_file.dat", "rb");
    if (fp == NULL) { perror("Error reopening file"); return 1; }

    int query;
    while (1) {
        printf("\nEnter block number to fetch via index block (0 to exit): ");
        if (scanf("%d", &query) != 1 || query == 0) break;

        if (query < 1 || query >= MAX_BLOCKS || indexBlock[query] == -1) {
            printf("Block #%d not found in index block.\n", query);
        } else {
            fseek(fp, indexBlock[query], SEEK_SET);
            if (fread(&blk, sizeof(Block), 1, fp) == 1) {
                printf("Index[%d] -> Offset %ld | Block #%d Data: %s\n",
                       query, indexBlock[query], blk.blockNumber, blk.data);
            }
        }
    }

    fclose(fp);
    remove("indexed_file.dat");
    return 0;
}
