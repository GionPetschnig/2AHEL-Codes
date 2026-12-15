#include <stdio.h>

int menu()
{
    for(int aktiv = 1;aktiv == 1;aktiv++) 
    {   printf("Digitales Adressbuch\n");
        printf("(1) Kontakt anlegen\n");
        printf("(2) Kontakt bearbeiten\n");
        
        int answer;
        scanf("%d",&answer);
        if(answer == 1 || answer == 2 || answer == 3 || answer == 4 || answer == 5)
        {
             return answer;
        }
        else
        {
            aktiv = aktiv - 1;
            printf("Anforderung nicht belegt!\n");
        }  
    }
}
create()
{



    
}
int main() 
{
    int answer = menu();
    printf("%d",answer);
    return 0;
}
