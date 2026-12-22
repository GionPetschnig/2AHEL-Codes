#include <stdio.h>

int (*Alle_Kontakte)[3][100] = NULL;

int menu()
{
    for(int aktiv = 1;aktiv == 1;aktiv++) 
    {   printf("Digitales Adressbuch\n");
        printf("(1) Kontakt anlegen\n");
        printf("(2) Kontakt bearbeiten\n");
        printf("(3) Kontakt bearbeiten\n");
        printf("(5) Beenden\n");
        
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
int create(free_Space)
{
    if(free_Space > 10)
    {
        return -1;
    }
    printf("Name: \0");
    scanf("%s",Alle_Kontakte[free_Space][0]);
    printf("Nachname: \0");
    scanf("%s",Alle_Kontakte[free_Space][1]);
    printf("E-mail: \0");
    scanf("%s",Alle_Kontakte[free_Space][2]);
    return free_Space + 1;
}
void see_all_kontakts(free_Space)
{
    for(int i = 0;free_Space - 1 >= i;i++)
    {
        printf("%c\0",Alle_Kontakte[i][0])
        printf("%c\0",Alle_Kontakte[i][1])
        printf("%c\0",Alle_Kontakte[i][1])
    }
}
int main() 
{   
    Alle_Kontakte = malloc(sizeof(int[10][3][100]));
    int aktiv = 1;
    int free_Space = 0;
    
    while(aktiv == 1)
    {
        int answer = menu();

        if(answer == 1)
        {
            free_Space = create(free_Space);
            

        }
        if(answer == 5)
        {
            aktiv -= 100;
        }
        if(answer == 3)
        {

        }
    }
    free(Alle_Kontakte);
    
    return 0;
}
