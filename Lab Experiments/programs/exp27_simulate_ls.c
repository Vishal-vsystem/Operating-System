#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <sys/stat.h>

int main(int argc, char *argv[]) {
    const char *path = (argc > 1) ? argv[1] : ".";
    DIR *dir = opendir(path);
    if (dir == NULL) {
        perror("opendir failed");
        return 1;
    }

    printf("Directory listing of '%s':\n", path);
    printf("%-6s %10s  %s\n", "Type", "Size (B)", "Name");
    printf("----------------------------------------\n");

    struct dirent *entry;
    char fullpath[512];
    struct stat st;

    while ((entry = readdir(dir)) != NULL) {
        snprintf(fullpath, sizeof(fullpath), "%s/%s", path, entry->d_name);
        if (stat(fullpath, &st) == 0) {
            const char *type = S_ISDIR(st.st_mode) ? "[DIR]" : "[FILE]";
            printf("%-6s %10ld  %s\n", type, (long)st.st_size, entry->d_name);
        }
    }

    closedir(dir);
    return 0;
}
