#include <stdio.h>
int main() {
    char ch;

    if (scanf(" %c", &ch) == 1) {
    switch ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) 
{
            
            case 1:
                switch (ch)
                  {
                    case 'A': case 'a':
                    case 'E': case 'e':
                    case 'I': case 'i':
                    case 'O': case 'o':
                    case 'U': case 'u':
                    printf("VOWEL\n");
                    break;
                    default:
            
                    printf("CONSONANT\n");
                    break;
                }
                break; 
            case 0: 
                switch (ch >= '0' && ch <= '9') 
                {
                    case 1:
                    printf("DIGIT\n");
                    break;
                    case 0:
                    printf("SYMBOL\n");
                    break;
                }
                break;
        }
    }
    return 0;
}
