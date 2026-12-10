# 7b) Implementation of Go-Back-N Protocol - Selective Repeat

## 🎯 Aim
To write and execute a program for the Go-Back-N protocol using the Selective Repeat technique.

## 🛠️ Equipments Required
- Personal Computer
- C Compiler (`gcc` / Code::Blocks)

## 📋 Procedure
1. Open a new C file in Code::Blocks (or any C IDE) and type the program.
2. Save the file as [`selective_repeat.c`](./selective_repeat.c).
3. Compile and run the program.
4. Enter the number of frames, content for each frame, and the frame number with no ACK.
5. Verify that only the unacknowledged frame is selectively retransmitted and acknowledged.

## 💻 Program
> Source File: [`selective_repeat.c`](./selective_repeat.c)

```c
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
```

## 🖥️ Output
![Selective Repeat Output](./exp7b_output.png)

## ✅ Result
Thus, the Selective Repeat technique was successfully implemented, compiled, and verified.
