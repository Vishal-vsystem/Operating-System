#include <stdio.h>
#include <string.h>

#define MAX_FILES 50
#define NAME_LEN  50

typedef struct {
    char dname[NAME_LEN];
    char fname[MAX_FILES][NAME_LEN];
    int fcnt;
} Directory;

int main(void) {
    Directory dir;
    dir.fcnt = 0;
    int choice;
    char target[NAME_LEN];

    printf("Enter name of directory: ");
    if (scanf("%49s", dir.dname) != 1) return 1;

    while (1) {
        printf("\n--- Single-Level Directory (%s) ---\n", dir.dname);
        printf("1. Create File  2. Delete File  3. Search File  4. Display Files  5. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1) break;

        if (choice == 1) {
            if (dir.fcnt >= MAX_FILES) {
                printf("Directory is full.\n");
                continue;
            }
            printf("Enter filename to create: ");
            scanf("%49s", target);
            int dup = 0;
            for (int i = 0; i < dir.fcnt; i++) {
                if (strcmp(dir.fname[i], target) == 0) { dup = 1; break; }
            }
            if (dup) {
                printf("Error: File '%s' already exists.\n", target);
            } else {
                strcpy(dir.fname[dir.fcnt++], target);
                printf("File '%s' created successfully.\n", target);
            }
        } else if (choice == 2) {
            printf("Enter filename to delete: ");
            scanf("%49s", target);
            int found = -1;
            for (int i = 0; i < dir.fcnt; i++) {
                if (strcmp(dir.fname[i], target) == 0) { found = i; break; }
            }
            if (found == -1) {
                printf("File '%s' not found.\n", target);
            } else {
                strcpy(dir.fname[found], dir.fname[--dir.fcnt]);
                printf("File '%s' deleted successfully.\n", target);
            }
        } else if (choice == 3) {
            printf("Enter filename to search: ");
            scanf("%49s", target);
            int found = 0;
            for (int i = 0; i < dir.fcnt; i++) {
                if (strcmp(dir.fname[i], target) == 0) { found = 1; break; }
            }
            printf(found ? "File '%s' found in directory '%s'.\n"
                         : "File '%s' not found in directory '%s'.\n",
                   target, dir.dname);
        } else if (choice == 4) {
            if (dir.fcnt == 0) {
                printf("Directory '%s' is empty.\n", dir.dname);
            } else {
                printf("Files in '%s':", dir.dname);
                for (int i = 0; i < dir.fcnt; i++) printf(" %s", dir.fname[i]);
                printf("\n");
            }
        } else if (choice == 5) {
            printf("Exiting...\n");
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }
    return 0;
}
