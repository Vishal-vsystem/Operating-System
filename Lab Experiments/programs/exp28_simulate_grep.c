#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE 1024

void grep_file(const char *pattern, const char *filename) {
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        perror("Error opening file");
        exit(1);
    }

    char line[MAX_LINE];
    int line_no = 0, matches = 0;

    printf("Searching for \"%s\" in '%s':\n", pattern, filename);
    printf("--------------------------------------------\n");
    while (fgets(line, sizeof(line), fp) != NULL) {
        line_no++;
        if (strstr(line, pattern) != NULL) {
            printf("Line %d: %s", line_no, line);
            if (line[strlen(line) - 1] != '\n') printf("\n");
            matches++;
        }
    }
    printf("--------------------------------------------\n");
    printf("Total matching lines: %d\n", matches);
    fclose(fp);
}

int main(int argc, char *argv[]) {
    char pattern[256], filename[256];

    if (argc == 3) {
        grep_file(argv[1], argv[2]);
    } else {
        printf("Enter search pattern: ");
        if (scanf("%255s", pattern) != 1) return 1;
        printf("Enter filename: ");
        if (scanf("%255s", filename) != 1) return 1;
        grep_file(pattern, filename);
    }
    return 0;
}
