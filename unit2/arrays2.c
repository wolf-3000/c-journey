#include <stdio.h>

void print_size(int arr[])
{
    printf("inside: %zu\n", sizeof arr);
}

void double_all(int *arr, int n)
{
    for (int i = 0; i < n; i++)
        arr[i] = arr[i] * 2;
}

int sum_array(int *arr, int n){
    int sum = 0;
    for (int i = 0; i < n;i++){
        sum += arr[i];
    }
    return sum;
}

int main(void)
{
    int a[4] = {1, 2, 3, 4};

    // 1
    printf("outside: %zu\n", sizeof a);
    print_size(a);
    // 16  8

    // 2
    int *p = a;
    printf("%d %d\n", *p, p[2]);
    // 1 3

    // 3
    double_all(a, 4);
    printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);
    // 2 4 6 8 

    printf("%d\n",sum_array(a , 4));
    //20

    return 0;
}


/*
 * Notes: arrays and pointers (Beej pp. 54-57)
 *
 * - An array's name decays to a pointer to its first element: a == &a[0].
 *   int *p = a; needs no &.
 * - Passing an array to a function = passing that pointer.
 *     * The function CAN change the caller's elements (double_all: 2 4 6 8).
 *     * The function CAN'T know the length: sizeof arr inside = 8
 *       (pointer size), outside sizeof a = 16. gcc warns about it.
 *     * So always pass the length: sum_array(a, 4).
 * - p[i] works on a pointer exactly like a[i] on an array (p[2] = 3).
 * - Unit 1 vs now: try_to_change got a COPY of an int and couldn't change a.
 *   double_all got an ADDRESS, so it could. Same rule:
 *   to change something from a function, it needs the address.
 * - My mistake: forgot that sizeof inside the function is the pointer size.
 * 
 */