// Chars aus einem String entfernen
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
char *removeChar(char *inputString, char charToRemove){
    char *res = (char *)malloc(strlen(inputString +1));
    if(inputString == NULL) return NULL;
    if(res == NULL) return NULL;
    int count = 0;
    for(int i = 0; i < strlen(inputString); i++){
        if(inputString[i] != charToRemove){
        res[count] = inputString[i];
        count++;
        }
    }
    res[strlen(inputString)] = '\0';
    return res;
}

int main()
{
    char *testString = "ReeeA";
    char toRemove = 'R';
    printf("%s\n", removeChar(testString, toRemove));
}