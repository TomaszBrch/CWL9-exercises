#include <stdio.h>
#include <stdbool.h>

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

bool is_white(char s){

    int white_ascii[] = {9, 10, 11, 12, 13, 32, 160, 8194};

    int n = 8;

    for(int i = 0; i<n; i++){

        if(s == white_ascii[i]){
            return true;
        }

    }
    return false;

}

void my_trim(char *s){

    size_t len = my_strlen(s);
    
    for(int i = 0; i<=(int)len/2; i++){

        if(is_white(s[len-i-1])){
            s[len-i-1] = '\0';
        }

    }
}


int main(){

    printf("The size of string 'Hello' is: %lu\n", my_strlen("Hello"));

    char s[] = "Hello";

    char rev_s[] = "Hello";

    char untrimmed[] = "    Hello   ";

    my_strrev(rev_s);

    printf("This is 'Hello' reversed with my_strrev: %s\n", rev_s);

    my_to_upper(s);

    printf("This is 'Hello' turned to upper with my_upper: %s\n", s);

    my_trim(untrimmed);

    printf("This is '    Hello   ' trimmed with my_trim: %s\n", untrimmed);


    return 0;
}