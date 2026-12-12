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
    
    size_t start = 0;

    while(start<len && is_white(s[start])){
        start++;
    }

    if(start == len){
        s[0] = '\0';
        return;
    }

    size_t end = len - 1;

    while(end>0 && is_white(s[end])){
        end--;
    }

    size_t new_len = end - start + 1;

    if(start>0){
        memmove(s, s+start, new_len);
    }
    s[new_len] = '\0';
}

int main(){

    FILE *fptr;

    fptr = fopen("tekst.txt", "r");

    if(!fptr){
        printf("Error opening file");

        return 1;
    }

    char buffer[4096];

    while(fgets(buffer, sizeof(buffer), fptr)){
        printf("%s", buffer);
    }


    return 0;
}