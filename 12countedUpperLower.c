// String war gegeben.Sollte abwechselnd zu Upper und Lowercase gemacht werden mit bestimmter Anzahl
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

char *countedLowerUpperCase(char *inputString, int amount){
    if(inputString == NULL) return NULL;
    if(amount <= 0) return NULL;
    char *res = (char*)malloc(strlen(inputString)+1);
    
    if(res == NULL) return NULL;
    for(int i = 0; i < strlen(inputString); i++){
        int count = i / amount;
        if(count % 2 == 0){
            res[i] = toupper(inputString[i]);
        } else {
            res[i] = tolower(inputString[i]);
        }
    }
    res[strlen(inputString)] = '\0';
    return res;
}

int main()
{
    char *testString = "hello";
    char *testString1 = "mcdonalds";
    int amount = 3;
    printf("%s\n", countedLowerUpperCase(testString, amount));
    printf("%s\n", countedLowerUpperCase(testString1, amount));
    return 0;
}