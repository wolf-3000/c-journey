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

