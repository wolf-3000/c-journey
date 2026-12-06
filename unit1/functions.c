#include <stdio.h>

int add_ten(int n);   // prototype

void try_to_change(int value)
{
    value = 99;
    printf("inside: %d\n", value);
}

int main(void)
{
    // 1
    int a = 5;
    try_to_change(a);
    printf("outside: %d\n", a);

    // 2
    int b = add_ten(a);
    printf("%d %d\n", a, b);

    // 3
    int c = add_ten(add_ten(1));
    printf("%d\n", c);

    return 0;
}

int add_ten(int n)
{
    n = n + 10;
    return n;
}


/*
 * Notes: functions (Beej pp. 36-40)
 *
 * 1. Pass by value
 *    - A function gets a COPY of each argument, stored in its own
 *      local parameter.
 *    - try_to_change(a): value = 99 only changes the copy.
 *      Inside prints 99, outside a is still 5.
 *    - To change the caller's variable, pass its ADDRESS (a pointer):
 *      f(&a) with parameter int *p, then *p = 99. Covered in Unit 2.
 *      (C has no "references"; that's C++.)
 *
 * 2. Return values
 *    - b = add_ten(a): add_ten changes its own n, returns 15, b stores it.
 *      a is untouched: prints "5 15".
 *
 * 3. Nested calls
 *    - add_ten(add_ten(1)): the inner call runs first and returns 11.
 *      That 11 becomes the outer call's argument -> 21.
 *
 * 4. Prototypes
 *    - The compiler reads the file top to bottom. A function must be
 *      declared before it is called, so it knows the parameter and
 *      return types.
 *    - Prototype = the function's first line + ;   e.g. int add_ten(int n);
 *    - Experiment (deleted the prototype):
 *      compiler said: ...
 *      why: ...
 *
 * 5. int f(void) means "takes no arguments". Prefer it over int f().
 */