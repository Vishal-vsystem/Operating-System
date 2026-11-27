#include <stdio.h>
#include <string.h>

#define MAX_DIRS  10
#define MAX_FILES 20
#define NAME_LEN  50

typedef struct {
    char dname[NAME_LEN];
    char fname[MAX_FILES][NAME_LEN];
    int fcnt;
} UserDir;

int find_dir(const UserDir dirs[], int dcnt, const char *name) {
    for (int i = 0; i < dcnt; i++) {
        if (strcmp(dirs[i].dname, name) == 0) return i;
    }
    return -1;
}

int main(void) {
    UserDir dirs[MAX_DIRS];
    int dcnt = 0, choice;
    char dname[NAME_LEN], fname[NAME_LEN];

    while (1) {
        printf("\n--- Two-Level Directory Menu ---\n");
        printf("1. Create Directory  2. Create File  3. Delete File\n");
        printf("4. Search File       5. Display      6. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1) break;

        if (choice == 1) {
            if (dcnt >= MAX_DIRS) { printf("Max directories reached.\n"); continue; }
            printf("Enter user directory name: ");
            scanf("%49s", dname);
            if (find_dir(dirs, dcnt, dname) != -1) {
                printf("Directory '%s' already exists.\n", dname);
            } else {
                strcpy(dirs[dcnt].dname, dname);
                dirs[dcnt].fcnt = 0;
                dcnt++;
                printf("Directory '%s' created.\n", dname);
            }
        } else if (choice == 2) {
            printf("Enter directory name: ");
            scanf("%49s", dname);
            int idx = find_dir(dirs, dcnt, dname);
            if (idx == -1) { printf("Directory '%s' not found.\n", dname); continue; }
            if (dirs[idx].fcnt >= MAX_FILES) { printf("Directory full.\n"); continue; }
            printf("Enter filename: ");
            scanf("%49s", fname);
            strcpy(dirs[idx].fname[dirs[idx].fcnt++], fname);
            printf("File '%s/%s' created.\n", dname, fname);
        } else if (choice == 3) {
            printf("Enter directory name: ");
            scanf("%49s", dname);
            int idx = find_dir(dirs, dcnt, dname);
            if (idx == -1) { printf("Directory not found.\n"); continue; }
            printf("Enter filename to delete: ");
            scanf("%49s", fname);
            int fidx = -1;
            for (int j = 0; j < dirs[idx].fcnt; j++) {
                if (strcmp(dirs[idx].fname[j], fname) == 0) { fidx = j; break; }
            }
            if (fidx == -1) {
                printf("File '%s' not found in '%s'.\n", fname, dname);
            } else {
                strcpy(dirs[idx].fname[fidx], dirs[idx].fname[--dirs[idx].fcnt]);
                printf("File '%s/%s' deleted.\n", dname, fname);
            }
        } else if (choice == 4) {
            printf("Enter directory name and filename: ");
            scanf("%49s %49s", dname, fname);
            int idx = find_dir(dirs, dcnt, dname);
            int found = 0;
            if (idx != -1) {
                for (int j = 0; j < dirs[idx].fcnt; j++) {
                    if (strcmp(dirs[idx].fname[j], fname) == 0) { found = 1; break; }
                }
            }
            printf(found ? "Found: %s/%s\n" : "Not found: %s/%s\n", dname, fname);
        } else if (choice == 5) {
            printf("\nMaster File Directory:\n");
            for (int i = 0; i < dcnt; i++) {
                printf("  [%s] ->", dirs[i].dname);
                if (dirs[i].fcnt == 0) printf(" (empty)");
                for (int j = 0; j < dirs[i].fcnt; j++) printf(" %s", dirs[i].fname[j]);
                printf("\n");
            }
        } else if (choice == 6) {
            printf("Exiting...\n");
            break;
        }
    }
    return 0;
}
