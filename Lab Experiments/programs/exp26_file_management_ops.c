#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp;
    char line[256];

    /* 1. Create and Write */
    fp = fopen("example.txt", "w");
    if (fp == NULL) { perror("fopen write"); return 1; }
    fprintf(fp, "Hello, World!\n");
    fprintf(fp, "This is a C file management example.\n");
    fclose(fp);
    printf("1. Created and wrote to 'example.txt'.\n");

    /* 2. Append */
    fp = fopen("example.txt", "a");
    if (fp == NULL) { perror("fopen append"); return 1; }
    fprintf(fp, "Appended line: CSA-0411 Operating Systems Lab.\n");
    fclose(fp);
    printf("2. Appended data to 'example.txt'.\n");

    /* 3. Read */
    fp = fopen("example.txt", "r");
    if (fp == NULL) { perror("fopen read"); return 1; }
    printf("3. Contents of 'example.txt':\n");
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("   %s", line);
    }
    fclose(fp);

    /* 4. Rename */
    if (rename("example.txt", "renamed_example.txt") == 0) {
        printf("4. Renamed 'example.txt' -> 'renamed_example.txt'.\n");
    }

    /* 5. Delete */
    if (remove("renamed_example.txt") == 0) {
        printf("5. Deleted 'renamed_example.txt' successfully.\n");
    }

    return 0;
}
