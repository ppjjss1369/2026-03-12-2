#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    char n[100];

    gets(n);

    for (int i = 0; n[i] != 0; i++)
    {
        if (n[i] >= 65 && n[i] <= 90)
        {
            printf("%c", n[i] + 32);
        }

        else if (n[i] >= 97 && n[i] <= 122)
        {
            printf("%c", n[i] - 32);
        }
        
        else
        {
            printf("%c", n[i]);
        }
    }
    
    printf("\n");



    return 0;
}