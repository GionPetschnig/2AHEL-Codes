#include <stdio.h> 

int countHits(const char secret[],const char guess)
{
    int hits = 0;
    for (int i = 0; i < sizeof(secret) - 1;i++)
    {
        if ((secret[i]) == guess)
        {
            hits++;
        }
        return hits;
    }

}

int main()
{
    const char secret[] = "HALLO";
    const int len = sizeof(secret) - 1;
    char guessed[len]:
    const char guess;

    for(int = 0;i < len,i++)
    {
        guessed[i] = '_';
    }

    
    printf("Rate den Buchstaben:")
    if(scanf(" %c",&guess) != 1)
    {
        printf("Falsch");
        return 1;
    }
    int hits = 0;
    for (int i = 0;i < sizeof(secret) - 1;i++)
    {
     
        if ((secret[i]) == guess)
        {
            hits ++;
        }
    }
    printf("Teffer: %d",hits);
}