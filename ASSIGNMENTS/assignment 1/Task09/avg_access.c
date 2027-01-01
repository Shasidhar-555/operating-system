#include <stdio.h>
static double avg(double h1, double t1, double h2, double t2, double t3) {
    return h1*t1 + (1.0-h1)*(h2*t2 + (1.0-h2)*t3);
}
int main(void) {
    printf("case A: %.3f ns\n", avg(0.90, 1.0, 0.99, 100.0, 1000.0));
    printf("case B: %.3f ns\n", avg(0.98, 1.0, 0.999, 100.0, 1000.0));
    printf("case C: %.3f ns\n", avg(0.99, 1.0, 0.9999, 100.0, 1000.0));
    return 0;
}
