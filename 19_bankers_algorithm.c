/* Program 19: Banker's algorithm for deadlock avoidance */
#include <stdio.h>

int main(void) {
    int n, m, alloc[10][10], max[10][10], need[10][10];
    int avail[10], work[10], finish[10] = {0}, safe[10], count = 0;

    printf("Enter number of processes (1-10): ");
    scanf("%d", &n);
    printf("Enter number of resources (1-10): ");
    scanf("%d", &m);
    if (n < 1 || n > 10 || m < 1 || m > 10) {
        printf("Invalid dimensions\n");
        return 1;
    }

    printf("Enter allocation matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &alloc[i][j]);

    printf("Enter max matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &max[i][j]);

    printf("Enter available resources:\n");
    for (int j = 0; j < m; j++) {
        scanf("%d", &avail[j]);
        work[j] = avail[j];
    }

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) {
            if (alloc[i][j] > max[i][j] || alloc[i][j] < 0) {
                printf("Invalid allocation/max values\n");
                return 1;
            }
            need[i][j] = max[i][j] - alloc[i][j];
        }

    while (count < n) {
        int found = 0;
        for (int i = 0; i < n; i++) {
            if (!finish[i]) {
                int possible = 1;
                for (int j = 0; j < m; j++)
                    if (need[i][j] > work[j])
                        possible = 0;

                if (possible) {
                    for (int j = 0; j < m; j++)
                        work[j] += alloc[i][j];
                    safe[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }
        if (!found) {
            printf("System is NOT in a safe state\n");
            return 0;
        }
    }

    printf("System is in a SAFE state\nSafe sequence: ");
    for (int i = 0; i < n; i++)
        printf("P%d ", safe[i]);
    printf("\n");
    return 0;
}
