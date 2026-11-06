#include <stdio.h>
#include <string.h> 

int main() 
{
    int versuche = 5;
    char wort[] = "REDBULL4EVER";
    char guess[100];
    int a = strlen(wort);
    char gespeichert[a];
    
    for(int e = 0;versuche > e;e++)
    {   
        printf("Wort eingeben: ");
        scanf("%s", guess);
        for(int i = 0; i < a && wort[i] != '\0'; i++)
        {
        
            if(guess[i] == wort[i] || guess[i] - wort[i] == 32 || wort[i] - guess[i] == 32)
            {
                printf("%c",wort[i]); 
                gespeichert[i] = guess[i];
            }
            else
            {
                printf("_");
            }
        }
        printf("\n");
    }
    
    return 0;
}
