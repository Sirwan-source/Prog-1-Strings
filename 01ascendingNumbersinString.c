// Schreiben Sie eine Funktion, die überprüft, ob in einem String 4 aufeinanderfolgende aufsteigende Zahlen auftreten.
// Beispielsweise "as53679e".

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define maxLength 4

bool isDigit(char inputChar)
{
    bool result = false;
    if (inputChar >= '0' && inputChar <= '9')
    {
        result = true;
    }
    return result;
}

bool checkString(char inputString[]){
    if(inputString == NULL) return false;
    int count = 0;
    for(int i = 0; i < strlen(inputString); i++){
        if(isDigit(inputString[i])){
            if(i > 0 && isDigit(inputString[i-1]) && inputString[i] > inputString[i-1]){
                count++;
            } else {
                count = 1;
            }

            if(count == maxLength){
                return true;
            }
        } else {
            count = 0;
            }
        }
        return false;
    }
    

//     int count = 0;

//     for(int i = 0; i < strlen(inputString); i++){
//         if(isDigit(inputString[i])){
//             if(i > 0 && isDigit(inputString[i-1]) && inputString[i] > inputString[i-1]){
//                 count++;
//             } else{
//                 count = 1;
//             }
//             if(count == maxLength){
//                 return true;
//             }
//         } else {
//             count = 0;
//         }
//     }
//     return false;
// }

int main()
{
    char test01[] = "_12_34_";
    char test02[] = "as53679e";
    printf("--> %d\n", checkString(test02));
    printf("--> %d\n", checkString(test01));
    return 0;
}