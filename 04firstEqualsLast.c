// Gibt true zurück, wenn das erste und letzte Zeichen im String gleich sind
#include <string.h>
#include <stdio.h>
#include <stdbool.h>

bool firstEqualsLast(char inputString[]){
    if(inputString == NULL) return false;
    if(inputString[0] == inputString[strlen(inputString)-1]){
        return true;
    }
    return false;
}

int main()
{
    char testString1[] = "anna";
    printf("%d\n", firstEqualsLast(testString1));
    char testString2[] = "";
    printf("%d\n", firstEqualsLast(testString2));
    char testString3[] = "hallo";
    printf("%d\n", firstEqualsLast(testString3));
    return 0;
}