#include <stdio.h>

size_t my_strlen(const char *s){

    int i = 0;

    size_t len = 0;

    while(s[i]){

        len += 1;
        i += 1;

    }

    return len;

}
void my_strrev(char *s){


    char temp;

    size_t len = my_strlen(s);

    for(int i = 0; i<=(int)len/2; i++){

        temp = s[i];

        s[i] = s[len-i-1];
        s[len-i-1] = temp;

    }
}

int main(){

    printf("The size of string 'Hello' is: %lu\n", my_strlen("Hello"));

    char s[] = "Hello";

    my_strrev(s);

    printf("This is 'Hello' reversed with my_strrev: %s\n", s);


    return 0;
}