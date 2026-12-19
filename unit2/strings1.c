#include <stdio.h>
#include <string.h>

int main(void)
{
    // 1
    char s[] = "Hello";
    printf("%zu %zu\n", sizeof s, strlen(s));
    // 5 5 

    // 2
    char name[10] = "Bob";
    printf("%zu %zu\n", sizeof name, strlen(name));
    // 10 3

    // 3
    s[1] = 'a';
    printf("%s\n", s);
    // Hallo

    // 4
    s[2] = '\0';
    printf("%s %zu\n", s, strlen(s));
    // He 2

    // 5
    char a[] = "cat";
    char b[] = "cat";
    printf("%d %d\n", a == b, strcmp(a, b) == 0);
    // ok it compares numbers foe == but since charaters are same both numbers will same luckily true true 

    return 0;
}