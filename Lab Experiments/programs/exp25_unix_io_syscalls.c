#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
#include <dirent.h>

int main(void) {
    const char *fname = "io_demo.txt";
    const char *text = "UNIX_IO_SYSTEM_CALLS_DEMO";

    /* 1. open & write */
    int fd = open(fname, O_RDWR | O_CREAT | O_TRUNC, 0644);
    if (fd == -1) { perror("open"); return 1; }
    if (write(fd, text, strlen(text)) == -1) { perror("write"); close(fd); return 1; }

    /* 2. fcntl: retrieve status flags & duplicate fd */
    int flags = fcntl(fd, F_GETFL);
    int dup_fd = fcntl(fd, F_DUPFD, 0);
    printf("[fcntl] Original fd=%d, Duplicated fd=%d, Access Mode=%d\n",
           fd, dup_fd, flags & O_ACCMODE);

    /* 3. lseek: jump to offset 5 and read */
    off_t pos = lseek(fd, 5, SEEK_SET);
    char buf[64] = {0};
    ssize_t n = read(fd, buf, sizeof(buf) - 1);
    if (n > 0) buf[n] = '\0';
    printf("[lseek] Offset=%ld -> Read substring: \"%s\"\n", (long)pos, buf);

    close(dup_fd);
    close(fd);

    /* 4. stat: inspect file metadata */
    struct stat st;
    if (stat(fname, &st) == 0) {
        printf("[stat ] File: %s | Size: %ld bytes | Inode: %lu | Mode: %o\n",
               fname, (long)st.st_size, (unsigned long)st.st_ino,
               (unsigned int)(st.st_mode & 0777));
    }

    /* 5. opendir & readdir: list directory entries */
    DIR *dir = opendir(".");
    if (dir != NULL) {
        struct dirent *entry;
        int shown = 0;
        printf("[readdir] Sample entries in current directory:\n");
        while ((entry = readdir(dir)) != NULL && shown < 5) {
            printf("  - %s\n", entry->d_name);
            shown++;
        }
        closedir(dir);
    }

    unlink(fname);
    return 0;
}
