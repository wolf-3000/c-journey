#include <stdio.h>
#include <string.h>

int my_strlen(char *s){
    int count = 0;
    while (*s != '\0'){
        count++;
        s++;
    }
    return count;
}

void my_strcpy(char *dest, char *src){
    while (*src != '\0'){
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';// this doesnt feel right but it should work lol 
}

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


/*
 * Notes: strings (Beej pp. 58-62)
 *
 * - String = char array + '\0' (null terminator) at the end.
 * - sizeof s includes '\0', strlen(s) doesn't: "Hello" -> 6 5.
 * - Writing '\0' in the middle cuts the string: "Hallo" -> s[2]='\0' -> "Ha".
 *   printf and strlen stop at the first '\0'.
 * - a == b on strings compares ADDRESSES (arrays decay) -> 0.
 *   Compare contents with strcmp(a, b) == 0 (strcmp returns 0 if equal).
 * - char s[] = "..." -> my own copy, can change it.
 *   char *t = "..." -> string literal, must NOT change it (UB).
 * - Functions find a string's end by looking for '\0'.
 *   No terminator -> they run off the end of the array.
 *
 * My mistakes:
 *   - Said sizeof "Hello" = 5 (forgot the '\0').
 *   - Predicted "He": forgot section 3 had already changed s to "Hallo".
 *     -> Carry every change forward when predicting.
 *   - Thought == compared the characters.
 *   - Forgot: sizeof on an array parameter = pointer size (8).
 */