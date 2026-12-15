#include <stdio.h>

int main(void)
{
    // 1
    int a[5] = {10, 20, 30};
    printf("%d %d %d\n", a[0], a[2], a[4]);
    // 10 30 0 

    // 2
    printf("%zu %zu %zu\n", sizeof a, sizeof a[0], sizeof a / sizeof a[0]);
    // 20 4 5

    // 3
    int sum = 0;
    for (int i = 0; i < 5; i++)
        sum += a[i];
    printf("%d\n", sum);
    // 60

    // 4
    int grid[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    printf("%d %d\n", grid[1][0], grid[0][2]);
    // 4 3

    return 0;
}

/*
 * Notes: arrays 1 (Beej pp. 49-53)
 *
 * - Array = same-type boxes side by side. int a[5] = 5 x 4 bytes = 20 bytes.
 * - Index runs 0 to n-1. a[5] on a 5-element array is past the end.
 * - Unlisted items in {} become 0: a[3] and a[4] were 0.
 * - Length: sizeof a / sizeof a[0] (only works on the real array).
 * - 2D: grid[row][col]. grid[1][0] = 4 (2nd row, 1st column).
 * - Loop over n items: i < n. Using i <= n reads one box past the end.
 * - Out-of-bounds read/write: C doesn't check.
 *   The sanitizer reported "READ of size 4", line 17, and "overflows 'a'".
 *   On the Nano: no report, just a silently wrong value.
 * - Bugs like this only appear when the program RUNS, not when it compiles.
 *   Use: gcc ... -o arrays1 arrays1.c && ./arrays1
 * - My mistake: I compiled and never ran, so I thought there was no error.
 */