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

void my_to_upper(char *s){

    int i = 0;

    while(s[i]){

        if(s[i]>='a' && s[i]<='z'){
            s[i] += 'A' - 'a';
        }
        i+=1;

    }

}

int main(){

    printf("The size of string 'Hello' is: %lu\n", my_strlen("Hello"));

    char s[] = "Hello";

    char rev_s[] = "Hello";

    my_strrev(rev_s);

    printf("This is 'Hello' reversed with my_strrev: %s\n", rev_s);

    my_to_upper(s);

    printf("This is 'Hello' turned to upper with my_upper: %s\n", s);


    return 0;
}