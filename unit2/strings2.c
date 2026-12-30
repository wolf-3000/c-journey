#include <stdio.h>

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
    *dest = '\0';
}

int main(void)
{
    printf("%d\n", my_strlen("Hello"));      // expect 5
    printf("%d\n", my_strlen(""));           // expect 0

    char buf[20];
    my_strcpy(buf, "embedded");
    printf("%s %d\n", buf, my_strlen(buf));  // expect embedded 8

   /*

   char small[3];
    my_strcpy(small, "Hello");
    printf("%s\n", small);// expect Hel 

   */ 

    return 0;
}




/*
 * Notes: my_strlen and my_strcpy
 *
 * my_strlen: walk s until *s == '\0', counting. s++ is safe:
 *   s is my own copy of the address (pass by value).
 * my_strcpy: copy until src's '\0', then write '\0' into dest.
 *   After the loop, dest already points one past the last char:
 *   write '\0' THERE, with no extra dest++.
 *
 * My mistakes:
 *   - Extra dest++ before the terminator: left a garbage gap.
 *   - Expected "Hel" from copying "Hello" into small[3]:
 *       * the copy stops at src's end, not dest's, because it can't know
 *         dest's size -> it writes 6 bytes into 3 -> overflow (WRITE).
 *       * "Hel" needs 4 bytes anyway (3 + '\0').
 *   - sizeof "cat" = 4, not 3 (count the '\0').
 *
 * Rule: a function writing into a buffer needs the buffer's size.
 */
