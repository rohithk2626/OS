/* Program 5: File copy using open(), read(), write() and close() */
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main(void) {
    int src = open("source.txt", O_RDONLY);
    if (src < 0) {
        perror("source.txt");
        return 1;
    }

    int dst = open("target.txt", O_WRONLY | O_CREAT | O_TRUNC, 0666);
    if (dst < 0) {
        perror("target.txt");
        close(src);
        return 1;
    }

    char buffer[1024];
    ssize_t n;
    while ((n = read(src, buffer, sizeof(buffer))) > 0) {
        ssize_t written = 0;
        while (written < n) {
            ssize_t w = write(dst, buffer + written, (size_t)(n - written));
            if (w < 0) {
                perror("write");
                close(src);
                close(dst);
                return 1;
            }
            written += w;
        }
    }

    if (n < 0) {
        perror("read");
        close(src);
        close(dst);
        return 1;
    }

    close(src);
    close(dst);
    printf("File copied successfully\n");
    return 0;
}
