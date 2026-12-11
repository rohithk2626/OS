/* Program 22: FCFS disk scheduling */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int req[20], n, head, movement = 0;

    printf("Enter number of requests (1-20): ");
    scanf("%d", &n);
    if (n < 1 || n > 20) {
        printf("Invalid number of requests\n");
        return 1;
    }

    printf("Enter request queue:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &req[i]);
    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("Sequence: %d", head);
    for (int i = 0; i < n; i++) {
        movement += abs(head - req[i]);
        head = req[i];
        printf(" -> %d", head);
    }
    printf("\nTotal head movement = %d\n", movement);
    return 0;
}
