#include <stdio.h>

int main(void) {
    int i, j, n;

    printf("GO BACK N ARQ - SELECTIVE REPEAT\n");
    printf("Enter number of frames: ");
    fflush(stdout);
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of frames.\n");
        return 1;
    }

    char frame[n + 1][50];
    for (i = 1; i <= n; i++) {
        printf("Content for frame %d: ", i);
        fflush(stdout);
        scanf("%49s", frame[i]);
    }

    printf("Enter frame number with no ACK: ");
    fflush(stdout);
    if (scanf("%d", &j) != 1) {
        return 1;
    }

    for (i = 1; i <= n; i++) {
        if (i != j) {
            printf("\nSending frame %d\nFRAME ACKNOWLEDGED....\n", i);
        }
    }

    if (j >= 1 && j <= n) {
        printf("\nNo Acknowledgement for frame %d...\n", j);
        printf("Resending... Content from frame %d: %s\n", j, frame[j]);
        printf("\nSending frame %d\nFRAME ACKNOWLEDGED....\n", j);
    }

    printf("\nALL FRAMES RECEIVED SUCCESSFULLY\n");
    return 0;
}
