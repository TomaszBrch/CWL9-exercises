#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <limits.h>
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

    int chars=0;
    int words=0;
    int temp_word_len=0;
    int max_word_len = INT_MIN;
    int word_beg;
    int word_end;


    FILE *fptr;

    fptr = fopen("tekst.txt", "r");

    if(!fptr){

        printf("Error opening file");

        return 1;
    }

    char buffer[4096];
    char max_word[4096]="";

while (fgets(buffer, sizeof(buffer), fptr)) {
    chars += my_strlen(buffer);

    int i = 0;
    while (buffer[i] != '\0') {
 
        while (buffer[i] != '\0' && is_white(buffer[i])) {
            i++;
        }

        if (buffer[i] == '\0') {
            break;
        }

        words++;
        word_beg = i;

        while (buffer[i] != '\0' && !is_white(buffer[i])) {
            i++;
        }
        word_end = i;

        int temp_word_len = word_end - word_beg;
        if (temp_word_len > max_word_len) {
            max_word_len = temp_word_len;
            memcpy(max_word, &buffer[word_beg], max_word_len);
            max_word[max_word_len] = '\0';
        }
    }
}
    
    
    
    fclose(fptr);

    printf("Chars: %d\n", chars);

    printf("Words: %d\n", words);

    printf("Longest word: %s\n", max_word);



    return 0;
}