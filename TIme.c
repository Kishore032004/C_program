#include <stdio.h>
#include <time.h>   // for clock(), CLOCKS_PER_SEC

int main() {
    clock_t start, end;   // variables to store clock ticks
    double cpu_time_used;

    start = clock();   // start time

    // ----- your code to measure -----
    long long sum = 0;
    for (long long i = 0; i < 100000000; i++) {
        sum += i;
    }
    printf("Sum = %lld\n", sum);
    // --------------------------------

    end = clock();   // end time

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Execution time = %f seconds\n", cpu_time_used);

    return 0;
}
