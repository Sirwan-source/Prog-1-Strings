// Leerzeichen am Anfang/Ende eines Strings entfernen. Es darf nur s_length/xmalloc/strlen verwendet

#include <string.h>
#include <stdlib.h>
#include <stdio.h>
char *trimString(char *inputString){
    if(inputString == NULL) return NULL;
    char *res = (char*)malloc(strlen(inputString)+1);

    int count = 0;
    for(int i = 0; i < strlen(inputString); i++){
        if(inputString[i] != ' '){
            res[count] = inputString[i];
            count++;
        }
    }
    res[strlen(inputString)] = '\0';
    return res;
}
int main()
{
    char *testString = " Hallo ";
    printf("%s\n", trimString(testString));
}