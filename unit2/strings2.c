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

    char small[3];
    my_strcpy(small, "Hello");
    printf("%s\n", small);// expect Hel 

    return 0;
}

