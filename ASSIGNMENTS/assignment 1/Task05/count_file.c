#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#define BUF_SIZE 64
#define FILE_NAME "events.log"
int main(void) {
    const char sample[] =
        "Train A status: normal\n"
        "Train B status: normal\n"
        "Platform 1 display: active\n"
        "CCTV analytics: running\n"
        "Inter-line link: healthy\n";
    char buf[BUF_SIZE];
    int out = open(FILE_NAME, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (out < 0) { perror("open"); return 1; }
    size_t left = sizeof(sample) - 1;
    const char *p = sample;
    while (left) {
        ssize_t w = write(out, p, left);
        if (w < 0) { if (errno == EINTR) continue; perror("write"); close(out); return 1; }
        p += w; left -= (size_t)w;
    }
    close(out);
    int fd = open(FILE_NAME, O_RDONLY);
    if (fd < 0) { perror("open input"); return 1; }
    long bytes = 0; int lines = 0, calls = 0; ssize_t n;
    for (;;) {
        n = read(fd, buf, sizeof(buf)); calls++;
        if (n < 0) { if (errno == EINTR) continue; perror("read"); close(fd); return 1; }
        if (n == 0) break;
        bytes += n;
        for (ssize_t i = 0; i < n; i++) if (buf[i] == '\n') lines++;
    }
    close(fd); unlink(FILE_NAME);
    printf("lines %d, bytes %ld, read() calls %d\n", lines, bytes, calls);
    return 0;
}
