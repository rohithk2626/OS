/* Program 10: FCFS CPU scheduling; all arrival times are zero */
#include <stdio.h>

int main(void) {
    int n, bt[10], wt[10], tat[10];
    float total_wt = 0, total_tat = 0;

    printf("Enter number of processes (1-10): ");
    scanf("%d", &n);
    if (n < 1 || n > 10) {
        printf("Invalid number of processes\n");
        return 1;
    }

    printf("Enter burst times:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &bt[i]);

    wt[0] = 0;
    for (int i = 1; i < n; i++)
        wt[i] = wt[i - 1] + bt[i - 1];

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
