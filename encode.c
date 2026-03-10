# include "base.h"

/*
Encode verschlüsselt einen String. Jeder Kleinbuchstabe wird um 5 weiter im Alphabet gesetzt, alle anderen Buchstaben bleiben gleich (also a zu f, z zu e).
Ich schreib ein Beispiel in die Test-Funktion (schreib am Besten noch mehr dazu). Der zurückgegebene String von encode soll dynamisch allokiert sein.
*/
char* encode(char* s) {
    if(s == NULL) return NULL;
    char *res = xmalloc(strlen(s)+1);
    
    for(int i = 0; i < strlen(s); i++){
        if(s[i] >= 'a' && s[i] <= 'z'){
            char count = s[i] + 5;
            if(count > 'z'){
                count = count - 26;
            }
            res[i] = count;
        } else {
            res[i] = s[i];
        }
    }
    res[strlen(s)] = '\0';
    return res;
} 

void test_encode(void) {
    // Originaler Test
    char* s1 = "abc :D xyz!!";
    char* d1 = encode(s1);
    test_equal_s(d1, "fgh :D cde!!");
    
    // Ein paar neue Tests für die Klausur-Vorbereitung:
    char* d2 = encode("a");
    test_equal_s(d2, "f"); // Einfacher Shift
    
    char* d3 = encode("z");
    test_equal_s(d3, "e"); // Wrap-around Test
    
    char* d4 = encode("HALLO welt");
    test_equal_s(d4, "HALLO bjqy"); // Großbuchstaben bleiben gleich
    
    // WICHTIG: Speicher wieder freigeben, um Memory Leaks zu vermeiden!
    free(d1);
    free(d2);
    free(d3);
    free(d4);
}
int main(void) {
    test_encode();
    return 0;
}


