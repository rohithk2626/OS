/* Program 21: LRU page replacement */
#include <stdio.h>

int main(void) {
    int frame[10], last[10], ref[30], n, nf, faults = 0;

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
    for (int i = 0; i < nf; i++) {
        frame[i] = -1;
        last[i] = -1;
    }

    for (int i = 0; i < n; i++) {
        int pos = -1;
        for (int j = 0; j < nf; j++)
            if (frame[j] == ref[i])
                pos = j;

        if (pos != -1) {
            last[pos] = i;
        } else {
            int oldest = 0;
            for (int j = 0; j < nf; j++) {
                if (frame[j] == -1) {
                    oldest = j;
                    break;
                }
                if (last[j] < last[oldest])
                    oldest = j;
            }
            frame[oldest] = ref[i];
            last[oldest] = i;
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
