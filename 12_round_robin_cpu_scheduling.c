/* Program 12: Round Robin; all arrival times are zero */
#include <stdio.h>

int main(void) {
    int n, bt[10], rem[10], wt[10] = {0}, tat[10];
    int tq, time = 0, done;

    printf("Enter number of processes (1-10): ");
    scanf("%d", &n);
    if (n < 1 || n > 10) {
        printf("Invalid number of processes\n");
        return 1;
    }

    printf("Enter burst times:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &bt[i]);
        if (bt[i] < 0) {
            printf("Burst times cannot be negative\n");
            return 1;
        }
        rem[i] = bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d", &tq);
    if (tq <= 0) {
        printf("Time quantum must be positive\n");
        return 1;
    }

    do {
        done = 1;
        for (int i = 0; i < n; i++) {
            if (rem[i] > 0) {
                done = 0;
                if (rem[i] > tq) {
                    time += tq;
                    rem[i] -= tq;
                } else {
                    time += rem[i];
                    wt[i] = time - bt[i];
                    rem[i] = 0;
                }
            }
        }
    } while (!done);

    float total_wt = 0, total_tat = 0;
    printf("\nProcess\tBT\tWT\tTAT\n");
    for (int i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
        printf("P%d\t%d\t%d\t%d\n", i + 1, bt[i], wt[i], tat[i]);
        total_wt += wt[i];
        total_tat += tat[i];
    }
    printf("Average waiting time = %.2f\n", total_wt / n);
    printf("Average turnaround time = %.2f\n", total_tat / n);
    return 0;
}
