#include <stdio.h>

void swap(int *a,int *b){
    int t = *a;
    *a = *b;
    *b = t;
}

void set_to_zero(int *p)
{
    *p = 0;
}

void move_pointer(int *p)
{
    int local = 99;
    p = &local;
}

int main(void)
{
    int x = 1, y = 2;
    swap(&x, &y);
    printf("%d %d\n", x, y);
    //we get 2 1 

        // 1
    int a = 5;
    set_to_zero(&a);
    printf("%d\n", a);
    // we get 0

    // 2
    int b = 5;
    int *pb = &b;
    move_pointer(pb);
    printf("%d\n", *pb);
    //we get 99

    // 3
    int *m, n;
    printf("%zu %zu\n", sizeof m, sizeof n);
    //int is 32bits - 4 bytes on pc for both on microcontrollers its 16bits - 2 bytes

    return 0;
}

/*
 * Notes: pointers 2 (Beej pp. 45-48)
 *
 * THE RULE: to let a function change a variable, pass that variable's ADDRESS.
 *
 * swap(&x, &y)
 *   - Gets the addresses, so *a = *b writes into main's x and y. Works.
 *   - Return type is void: it returns nothing.
 *
 * set_to_zero(&a)   -> *p = 0 writes into a's box. a = 0.
 * move_pointer(pb)  -> p gets a COPY of pb's value (b's address).
 *                      p = &local only changes the copy -> pb unchanged, *pb = 5.
 *                      gcc warned "p set but not used": the assignment was useless.
 *   - Pointers are passed by value too.
 *   - *p = ...  changes what p points at (the caller sees it)
 *     p  = ...  changes only the local copy (the caller never sees it)
 *   - To change pb itself: pass &pb (an int **, Unit 7).
 *
 * int *m, n;  -> m is a pointer, n is a plain int.
 *   - sizeof m = 8 (64-bit PC), sizeof n = 4.
 *   - That's why I write int *m, not int* m.
 *
 * My mistakes: predicted 99 for section 2, and thought n was a pointer.
 * Habits: compile with the flags every time; check -o matches the name I run.
 */