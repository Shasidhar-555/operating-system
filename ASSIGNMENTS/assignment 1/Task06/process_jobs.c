#include <errno.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
static int run_job(const char *label, int job) {
    fflush(NULL);
    pid_t pid = fork();
    if (pid < 0) { perror("fork"); return -1; }
    if (pid == 0) {
        if (job == 0) execlp("true", "true", (char *)NULL);
        else if (job == 1) execlp("sh", "sh", "-c", "exit 7", (char *)NULL);
        else { raise(SIGKILL); _exit(127); }
        perror("exec"); _exit(127);
    }
    int status;
    while (waitpid(pid, &status, 0) < 0) {
        if (errno == EINTR) continue;
        perror("waitpid"); return -1;
    }
    if (WIFEXITED(status)) printf("%s: exited with status %d\n", label, WEXITSTATUS(status));
    else if (WIFSIGNALED(status)) printf("%s: killed by signal %d\n", label, WTERMSIG(status));
    return 0;
}
int main(void) {
    if (run_job("job A", 0) || run_job("job B", 1) || run_job("job C", 2)) return 1;
    return 0;
}
