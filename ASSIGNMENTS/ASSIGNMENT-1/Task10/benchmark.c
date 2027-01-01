#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <time.h>
#include <unistd.h>
#include <sys/wait.h>
#define N 1000000
#define CHILDREN 1000
static volatile unsigned long sink;
static unsigned long ordinary(unsigned long x) { return x+1; }
static double elapsed(struct timespec a, struct timespec b) {
    return (b.tv_sec-a.tv_sec)+(b.tv_nsec-a.tv_nsec)/1e9;
}
int main(void) {
    struct timespec a,b;
    clock_gettime(CLOCK_MONOTONIC,&a);
    for (long i=0;i<N;i++) sink+=(unsigned long)getpid();
    clock_gettime(CLOCK_MONOTONIC,&b);
    printf("getpid loop: %.6f seconds\n",elapsed(a,b));
    clock_gettime(CLOCK_MONOTONIC,&a);
    for (unsigned long i=0;i<N;i++) sink+=ordinary(i);
    clock_gettime(CLOCK_MONOTONIC,&b);
    printf("ordinary function loop: %.6f seconds\n",elapsed(a,b));
    clock_gettime(CLOCK_MONOTONIC,&a);
    for (int i=0;i<CHILDREN;i++) {
        pid_t p=fork(); if (p<0) { perror("fork"); return 1; }
        if (p==0) _exit(0);
        if (waitpid(p,NULL,0)<0) { perror("waitpid"); return 1; }
    }
    clock_gettime(CLOCK_MONOTONIC,&b);
    printf("1000 fork+wait pairs: %.6f seconds\n",elapsed(a,b));
    return sink==0;
}
