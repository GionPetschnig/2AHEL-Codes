#include <stdio.h>
#include <stdlib.h>

int (*Alle_Kontakte)[3][100] = NULL;

int menu()
{
    for(int aktiv = 1;aktiv == 1;aktiv++) 
    {   printf("Digitales Adressbuch\n");
        printf("(1) Kontakt anlegen\n");
        printf("(2) Kontakt bearbeiten\n");
        printf("(3) Alle Kontakte anschauen\n");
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
    printf("Name: \n");
    scanf("%s",Alle_Kontakte[free_Space][0]);
    printf("Nachname: \n");
    scanf("%s",Alle_Kontakte[free_Space][1]);
    printf("E-mail: \n");
    scanf("%s",Alle_Kontakte[free_Space][2]);
    return free_Space + 1;
}
void see_all_kontakts(free_Space)
{
    if (free_Space > 0)
    {
        for(int i = 0;free_Space - 1 >= i;i++)
        {
            printf("----------%d----------\0",free_Space);
            printf("%s\n",Alle_Kontakte[i][0]);
            printf("%s\n",Alle_Kontakte[i][1]);
            printf("%s\n\n",Alle_Kontakte[i][1]);
        }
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
        if(answer == 5)
        {
            break;
        }
        if(answer == 1)
        {
            free_Space = create(free_Space);
            

        }
        if(answer == 3)
        {
            see_all_kontakts(free_Space);
        }
    }
    free(Alle_Kontakte);
    
    return 0;
}
