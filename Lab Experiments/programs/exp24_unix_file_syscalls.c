#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>

int main(void) {
    int fd;
    char buffer[128];
    const char *msg = "Hello, UNIX File System Calls!\n";

    /* 1. Create file */
    fd = creat("sample.txt", S_IRUSR | S_IWUSR);
    if (fd == -1) { perror("creat"); return 1; }
    printf("1. File 'sample.txt' created (fd=%d).\n", fd);
    close(fd);

    /* 2. Open and write */
    fd = open("sample.txt", O_WRONLY | O_APPEND);
    if (fd == -1) { perror("open for write"); return 1; }
    if (write(fd, msg, strlen(msg)) == -1) {
        perror("write");
        close(fd);
        return 1;
    }
    printf("2. Wrote %zu bytes to 'sample.txt'.\n", strlen(msg));
    close(fd);

    /* 3. Open and read */
    fd = open("sample.txt", O_RDONLY);
    if (fd == -1) { perror("open for read"); return 1; }
    ssize_t n = read(fd, buffer, sizeof(buffer) - 1);
    if (n == -1) {
        perror("read");
        close(fd);
        return 1;
    }
    buffer[n] = '\0';
    printf("3. Data read from 'sample.txt': %s", buffer);
    close(fd);

    /* 4. Delete file via unlink */
    if (unlink("sample.txt") == -1) {
        perror("unlink");
        return 1;
    }
    printf("4. File 'sample.txt' deleted using unlink().\n");
    return 0;
}
