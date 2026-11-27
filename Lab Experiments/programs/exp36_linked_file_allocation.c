#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Block {
    int diskBlockId;
    char data[128];
    struct Block *next;
} Block;

int main(void) {
    Block *firstBlock = NULL, *lastBlock = NULL;
    int blockCount = 0;
    int nextDiskId = 10; /* Simulated scattered disk block addresses */
    char choice;

    printf("Linked File Allocation Simulation\n");
    printf("Commands: W=Write Block, R=Read Block, D=Display Chain, Q=Quit\n");

    while (1) {
        printf("\nEnter command (W/R/D/Q): ");
        if (scanf(" %c", &choice) != 1) break;

        if (choice == 'Q' || choice == 'q') {
            break;
        } else if (choice == 'W' || choice == 'w') {
            Block *node = (Block *)malloc(sizeof(Block));
            if (node == NULL) { perror("malloc"); return 1; }
            printf("Enter data for block %d: ", blockCount + 1);
            scanf(" %127[^\n]", node->data);
            node->diskBlockId = nextDiskId;
            nextDiskId += 7; /* Non-contiguous disk address */
            node->next = NULL;

            if (firstBlock == NULL) {
                firstBlock = lastBlock = node;
            } else {
                lastBlock->next = node;
                lastBlock = node;
            }
            blockCount++;
            printf("Allocated logical block %d at Disk Block #%d.\n",
                   blockCount, node->diskBlockId);
        } else if (choice == 'R' || choice == 'r') {
            int idx;
            printf("Enter logical block number to read (1-%d): ", blockCount);
            if (scanf("%d", &idx) != 1 || idx < 1 || idx > blockCount) {
                printf("Invalid block number.\n");
                continue;
            }
            Block *cur = firstBlock;
            for (int i = 1; i < idx; i++) cur = cur->next;
            printf("Logical Block %d (Disk #%d) -> \"%s\"\n",
                   idx, cur->diskBlockId, cur->data);
        } else if (choice == 'D' || choice == 'd') {
            printf("Directory [First=#%d, Last=#%d]: ",
                   firstBlock ? firstBlock->diskBlockId : -1,
                   lastBlock ? lastBlock->diskBlockId : -1);
            for (Block *cur = firstBlock; cur != NULL; cur = cur->next) {
                printf("[#%d: %s] -> ", cur->diskBlockId, cur->data);
            }
            printf("NULL\n");
        }
    }

    Block *cur = firstBlock;
    while (cur != NULL) {
        Block *nxt = cur->next;
        free(cur);
        cur = nxt;
    }
    printf("Allocated disk blocks freed.\n");
    return 0;
}
