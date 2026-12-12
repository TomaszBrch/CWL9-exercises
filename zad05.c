#include <stdio.h>
#include <string.h>

int main(){

    char text[10] = "Text";

    char ctext[10];

    char cctext[10];

    printf("Original text: %s\n", text);
    
    strcpy(ctext, text);

    printf("Copied(strcpy) text: %s\n", ctext);

    sprintf(cctext,"%s", text);

    printf("Copied text(sprintf): %s\n", cctext);

    printf("Text after strcat: %s\n", strcat(text, "s"));

    printf("Text compared with Text: %d\n", strcmp("Text", "Text"));

    printf("Text compared with texts: %d\n", strcmp("Text", "Texts"));

    printf("Searching for char a in string Text: %s\n", strchr("Text", *"a"));
    
    printf("Searching for char x in string Text: %s\n", strchr("Text", *"xt"));

    char str1[] = "Text";
    char str2[] = "ex";

    char * res = strstr(str1, str2);

    printf("Searching for substring ex in text: %s\n", res);

    char words[] = "apple,banana;citreon";

    char *token = strtok(words, ",;");
    while(token != NULL){
        printf("%s\n", token);
        token = strtok(NULL, ",;");
    }

    return 0;
}