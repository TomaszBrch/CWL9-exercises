#include <stdio.h>
#include <string.h>
int main(){

    char buf[32] = "tekst";

    const char *lit = "tekst";

    printf("buf -> %zu\n", strlen(buf));

    printf("lit -> %zu\n", strlen(lit));

    //lit[0] = 'T';



    return 0;
}