
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <io.h>

#define BUFFER_SIZE 32

void count_file(const char *filename)
{
    int fd = _open(filename, _O_RDONLY | _O_BINARY);

    if (fd == -1) {
        perror("File opening failed");
        return;
    }

    char buffer[BUFFER_SIZE];
    int n;
    int lines = 0;
    int bytes = 0;
    int read_calls = 0;

    while ((n = _read(fd, buffer, BUFFER_SIZE)) > 0) {
        read_calls++;
        bytes += n;

        for (int i = 0; i < n; i++) {
            if (buffer[i] == '\n') {
                lines++;
            }
        }
    }

    if (n == -1) {
        perror("Read failed");
        _close(fd);
        return;
    }

    _close(fd);

    printf("Lines: %d\n", lines);
    printf("Bytes: %d\n", bytes);
    printf("Read calls: %d\n", read_calls);
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        printf("Usage: count_file.exe filename\n");
        return 1;
    }

    count_file(argv[1]);
    return 0;
}
