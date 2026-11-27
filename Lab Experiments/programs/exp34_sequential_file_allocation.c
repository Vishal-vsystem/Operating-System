#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int recordNumber;
    char data[128];
} Record;

int main(void) {
    FILE *fp = fopen("sequential_file.dat", "wb");
    if (fp == NULL) { perror("Error opening file"); return 1; }

    Record rec;
    printf("Enter records sequentially (Enter 0 as Record Number to stop):\n");
    while (1) {
        printf("  Record Number: ");
        if (scanf("%d", &rec.recordNumber) != 1 || rec.recordNumber == 0) break;
        printf("  Data         : ");
        scanf(" %127[^\n]", rec.data);
        fwrite(&rec, sizeof(Record), 1, fp);
    }
    fclose(fp);

    fp = fopen("sequential_file.dat", "rb");
    if (fp == NULL) { perror("Error reopening file"); return 1; }

    int target;
    while (1) {
        printf("\nEnter record number to read sequentially (0 to exit): ");
        if (scanf("%d", &target) != 1 || target == 0) break;

        rewind(fp);
        int found = 0, steps = 0;
        printf("Sequential traversal path:\n");
        while (fread(&rec, sizeof(Record), 1, fp) == 1) {
            steps++;
            printf("  [Step %d] Record #%d -> %s\n", steps, rec.recordNumber, rec.data);
            if (rec.recordNumber == target) { found = 1; break; }
        }
        if (!found) printf("Record #%d not found.\n", target);
    }

    fclose(fp);
    remove("sequential_file.dat");
    return 0;
}
