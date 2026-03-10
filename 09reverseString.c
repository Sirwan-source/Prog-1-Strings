// - Strings in einer Liste reversen

#include <string.h>
#include <stdio.h>
#include <stdlib.h>

char *reverseString(char inputString[]){
    if(inputString == NULL) return NULL;
    char *res = malloc(strlen(inputString)+1);

    int count = 0;
    for(int i = strlen(inputString)-1; 0 <= i; i--){
        res[count] = inputString[i];
        count++;
    }
    res[strlen(inputString)] = '\0';
    return res;
}
int main()
{
    char testString[] = "Hello";
    printf("%s\n", reverseString(testString));
    return 0;
}