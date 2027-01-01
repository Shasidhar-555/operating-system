# Task 5 – System calls and read()
`read(fd, buffer, count)` returns bytes read, 0 at EOF, or -1 on error. Handle short reads and EINTR. Compile with `gcc -Wall -Wextra -O0 -g count_file.c -o count_file`; run `./count_file`; trace with `strace -c ./count_file` and `strace -e trace=read,write,openat ./count_file`. Change `BUF_SIZE` to 8, 64 and 4096 to compare calls. EOF read is counted.
