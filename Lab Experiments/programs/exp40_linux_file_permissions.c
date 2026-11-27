#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>

void print_permissions(mode_t mode) {
    char perm[11];
    perm[0] = S_ISDIR(mode) ? 'd' : '-';
    perm[1] = (mode & S_IRUSR) ? 'r' : '-';
    perm[2] = (mode & S_IWUSR) ? 'w' : '-';
    perm[3] = (mode & S_IXUSR) ? 'x' : '-';
    perm[4] = (mode & S_IRGRP) ? 'r' : '-';
    perm[5] = (mode & S_IWGRP) ? 'w' : '-';
    perm[6] = (mode & S_IXGRP) ? 'x' : '-';
    perm[7] = (mode & S_IROTH) ? 'r' : '-';
    perm[8] = (mode & S_IWOTH) ? 'w' : '-';
    perm[9] = (mode & S_IXOTH) ? 'x' : '-';
    perm[10] = '\0';

    printf("  Symbolic: %s  |  Octal: %04o\n", perm, (unsigned int)(mode & 0777));
    printf("    Owner (u): %c%c%c  |  Group (g): %c%c%c  |  Others (o): %c%c%c\n",
           perm[1], perm[2], perm[3],
           perm[4], perm[5], perm[6],
           perm[7], perm[8], perm[9]);
}

int main(void) {
    const char *filename = "perm_demo.txt";
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) { perror("fopen"); return 1; }
    fprintf(fp, "Linux File Access Permissions Demonstration\n");
    fclose(fp);

    struct stat st;
    if (stat(filename, &st) == -1) { perror("stat"); return 1; }
    printf("Initial permissions for '%s':\n", filename);
    print_permissions(st.st_mode);

    mode_t new_perms = S_IRUSR | S_IWUSR | S_IRGRP | S_IWGRP | S_IROTH; /* 0664 */
    if (chmod(filename, new_perms) == -1) {
        perror("chmod");
        unlink(filename);
        return 1;
    }
    printf("\nFile permissions changed successfully via chmod(0664).\n");

    if (stat(filename, &st) == -1) { perror("stat"); return 1; }
    printf("Updated permissions for '%s':\n", filename);
    print_permissions(st.st_mode);

    printf("\nLinux User Categories:\n");
    printf("  1. Root / Superuser (UID 0)       : Unrestricted administrative access.\n");
    printf("  2. Regular / Normal User (UID>=1000): Standard interactive user accounts.\n");
    printf("  3. System / Service User (UID 1-999): Background daemons and OS services.\n");

    unlink(filename);
    return 0;
}
