// Für _buchstabe neuen String allokieren und "_" entfernen und den ersten Buchstaben nach "\_" groß Schreiben.
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
char *removeSlash(char *inputString){
    if(inputString == NULL) return NULL;
    char *res = (char*)malloc(strlen(inputString)+1);
    int count = 0;
    for(int i = 0; i < strlen(inputString); i++){
        if(inputString[i] != '_'){
            res[count] = inputString[i];
            count++; 
        }
        
    }
    res[strlen(inputString)] = '\0';
    return res;
}

int main()
{
    char *testString = "_hallo";
    printf("%s\n", removeSlash(testString));
    char *testString1 = "hallo_";
    printf("%s\n", removeSlash(testString1));
    char *testString2 = "hal_lo_";
    printf("%s\n", removeSlash(testString2));
}