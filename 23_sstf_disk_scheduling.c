/* Program 23: SSTF disk scheduling */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int req[20], done[20] = {0}, n, head, movement = 0;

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
    for (int count = 0; count < n; count++) {
        int pos = -1, min = 2147483647;
        for (int i = 0; i < n; i++) {
            int distance = abs(head - req[i]);
            if (!done[i] && distance < min) {
                min = distance;
                pos = i;
            }
        }
        done[pos] = 1;
        movement += min;
        head = req[pos];
        printf(" -> %d", head);
    }
    printf("\nTotal head movement = %d\n", movement);
    return 0;
}
