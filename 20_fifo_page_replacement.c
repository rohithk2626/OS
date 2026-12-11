/* Program 20: FIFO page replacement */
#include <stdio.h>

int main(void) {
    int frame[10], ref[30], n, nf, next = 0, faults = 0;

    printf("Enter number of frames (1-10): ");
    scanf("%d", &nf);
    printf("Enter number of pages (1-30): ");
    scanf("%d", &n);
    if (nf < 1 || nf > 10 || n < 1 || n > 30) {
        printf("Invalid input size\n");
        return 1;
    }

    printf("Enter reference string:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &ref[i]);
    for (int i = 0; i < nf; i++)
        frame[i] = -1;

    for (int i = 0; i < n; i++) {
        int hit = 0;
        for (int j = 0; j < nf; j++)
            if (frame[j] == ref[i])
                hit = 1;

        if (!hit) {
            frame[next] = ref[i];
            next = (next + 1) % nf;
            faults++;
        }

        printf("Page %d -> ", ref[i]);
        for (int j = 0; j < nf; j++)
            if (frame[j] != -1)
                printf("%d ", frame[j]);
        printf("\n");
    }
    printf("Total page faults = %d\n", faults);
    return 0;
}
