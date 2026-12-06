#include <stdio.h>

int main(void)
{
    int a = 10;
    int *p = &a;

    // 1
    printf("%d\n", a);
    printf("%d\n", *p);

    // 2
    *p = 25;
    printf("%d\n", a);

    // 3
    a = 40;
    printf("%d\n", *p);

    // 4
    int b = 7;
    p = &b;
    *p = *p + 1;
    printf("%d %d\n", a, b);

    // 5
    printf("%p\n", (void *)&a);
    printf("%p\n", (void *)p);

    return 0;
}


/*
 * Notes: pointers 1 (Beej pp. 41-44)
 *
 * &a = address of a           (make an arrow to a)
 * p  = the address stored     (the arrow)
 * *p = value at that address  (what the arrow points at)
 *
 * - *p is never an address; p is.
 * - After p = &a, *p and a are the SAME box: change one, the other changes.
 * - *p + 1 = (value at p) + 1.  p + 1 = next address (Unit 4).
 * - * in a declaration (int *p) = "p is a pointer".
 *   * in an expression (*p = 5) = "go to the box".
 */