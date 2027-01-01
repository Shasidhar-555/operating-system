# Task 6 – Process control
`fork()` creates a child; `exec()` replaces its process image; `waitpid()` collects child status; `exit()` terminates. A terminated child not yet waited for is a zombie; an orphan is re-parented after its parent exits.

Compile/run: `gcc -Wall -Wextra -O0 -g process_jobs.c -o process_jobs && ./process_jobs`

Reference output:
```text
job A: exited with status 0
job B: exited with status 7
job C: killed by signal 9
```
For zombie evidence, create a separate test where a child exits and parent sleeps without wait; inspect `ps -o pid,ppid,stat,cmd`, then add `waitpid()` and compare. Call `fflush(NULL)` before fork to avoid duplicated buffered stdio output.
