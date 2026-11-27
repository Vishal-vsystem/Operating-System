#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

#define BUF_SIZE 1024

int main(void) {
    char src_name[256], dest_name[256];
    char buffer[BUF_SIZE];
    int src_fd, dest_fd;
    ssize_t bytes_read, total_bytes = 0;

    printf("Enter source filename: ");
    if (scanf("%255s", src_name) != 1) return 1;

    printf("Enter destination filename: ");
    if (scanf("%255s", dest_name) != 1) return 1;

    src_fd = open(src_name, O_RDONLY);
    if (src_fd < 0) {
        perror("Cannot open source file");
        return 1;
    }

    dest_fd = open(dest_name, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (dest_fd < 0) {
        perror("Cannot open destination file");
        close(src_fd);
        return 1;
    }

    while ((bytes_read = read(src_fd, buffer, sizeof(buffer))) > 0) {
        ssize_t written = 0;
        while (written < bytes_read) {
            ssize_t w = write(dest_fd, buffer + written, (size_t)(bytes_read - written));
            if (w < 0) {
                perror("Write failed");
                close(src_fd);
                close(dest_fd);
                return 1;
            }
            written += w;
        }
        total_bytes += bytes_read;
    }

    if (bytes_read < 0) {
        perror("Read failed");
        close(src_fd);
        close(dest_fd);
        return 1;
    }

    close(src_fd);
    close(dest_fd);

    printf("File copied successfully (%ld bytes copied to '%s').\n",
           (long)total_bytes, dest_name);
    return 0;
}
