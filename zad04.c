#include <stdio.h>
#include <string.h>
int main(){

    char buf[32] = "tekst";

    const char *lit = "tekst";

    printf("buf -> %zu\n", strlen(buf));

    printf("lit -> %zu\n", strlen(lit));

    buf[0] = 'T';
    printf("Zmodyfikowany buf: %s\n", buf);



    return 0;
}