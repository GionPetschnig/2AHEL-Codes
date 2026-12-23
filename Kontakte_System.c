#include <stdio.h>
#include <stdlib.h>

char (*all_contacts)[3][76] = NULL;

void clear_buffer() // Von Ai gemacht für mehr Sicherheit(verstehe es noch nicht wie es genau funktioniert das mit EOF
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}


char make_it_small(char make_it_small)
{
    if(make_it_small <= 'Z' && make_it_small >= 'A')
    {
        return make_it_small + 32;
    }
    else 
    {
        return make_it_small;
    }
}


int Gstrcmp(const char gesuchter_name[],int e,int gesucht)
{
    int i = 0;
    while(make_it_small(gesuchter_name[i]) == make_it_small(all_contacts[e][gesucht][i]) && make_it_small(all_contacts[e][gesucht][i]) != '\0')
    {
        i++;
    }
    return make_it_small((unsigned char)all_contacts[e][gesucht][i]) - make_it_small((unsigned char)gesuchter_name[i]);
}


void config_clean_names(char str[])
{
    if (str[0] >= 'a' && str[0] <= 'z')
    {
        str[0] -= 32;
    }
    for (int i = 1; str[i] != '\0'; i++)
    {
        str[i] = make_it_small(str[i]);
    }
}


void search_for_contact(int free_Space,int gesucht)
{
    char name[76];
    printf("\nSuche: ");
    scanf("%75s",name);
    clear_buffer();
    for(int i = 0;i < free_Space;i++)
    {
        if(Gstrcmp(name,i,gesucht) == 0)
        {
            printf("----------%d----------",i);
            printf("\n%s\n",all_contacts[i][0]);
            printf("%s\n",all_contacts[i][1]);
            printf("%s\n\n",all_contacts[i][2]);
        }
    }
}


int menu()
{
    while(1) 
    {   
        printf("\nDigitales Adressbuch\n");
        printf("(1) Kontakt anlegen\n");
        printf("(2) Kontakt bearbeiten\n");
        printf("(3) Alle Kontakte anschauen\n");
        printf("(4) Kontakt entfernen\n");
        printf("(5) Beenden\n");
        
        int answer;
        printf("\nEingabe: ");
        scanf("%d",&answer);
        clear_buffer();

        if(answer == 1 || answer == 2 || answer == 3 || answer == 4 || answer == 5)
        {
             return answer;
        }
        else
        {
        printf("Anforderung nicht belegt!\n");
        }  
    }
}


int create(int free_Space, int answer)
{
    answer -= 1;
    const char *modus[2] = {"Anlegen", "Bearbeiten"};
    int safer = free_Space;

    if (answer == 0 && free_Space >= 11)
    {
        printf("\nSpeicher voll!\n");
        return safer;
    }

    printf("\n%s", modus[answer]);

    if (answer == 1)
    {
        if (safer == 0)
        {
            printf("\nNoch keine Kontakte vorhanden!\n\n");
            return safer;
        }
        printf("\nGib die Zahl des Kontaktes an, welchen du bearbeiten willst (0 bis %d): ", safer - 1);
        scanf("%d", &free_Space);
        clear_buffer();

        if (free_Space < 0 || free_Space >= safer)
        {
            printf("\nKontakt existiert nicht!\n\n");
            return safer;
        }
    }

    const char *felder[3] = {"Name", "Nachname", "E-mail"};
    printf("\n(0 = Abbrechen)(1 = Skippen)(2 = Return)");
    if(answer == 1)
    {
        printf("(3 = Entfernen)");
    }
        
    char empty[] = "Nicht_belegt";
    
    for (int f = 0; f < 3; f++)
    {
        char eingabe[76];
        printf("\n%s %s: ", felder[f], answer == 1 ? all_contacts[free_Space][f] : "");
        scanf("%75s", eingabe);
        clear_buffer();

        if(f < 2) 
        {
            config_clean_names(eingabe);
        }
        if(eingabe[0] == '0' && !eingabe[1])
        {
            return safer;
        }
        else if (eingabe[0] == '1' && !eingabe[1])
        {
            if (answer == 0)
            {
                int i;
                for (i = 0; empty[i] != '\0'; i++)
                {
                    all_contacts[free_Space][f][i] = empty[i];
                }
                all_contacts[free_Space][f][i] = '\0';
            }
        }
        else if(eingabe[0] == '2' && !eingabe[1])
        {
            f -= 2;
            if(f <= -2)
            {
                return safer;
            }
        }
        else if (answer == 1 && eingabe[0] == '3' && !eingabe[1])
        {
            int i;
            for (i = 0; empty[i] != '\0'; i++)
            {
                all_contacts[free_Space][f][i] = empty[i];
            }
            all_contacts[free_Space][f][i] = '\0';
        }
        else
        {
            int i;
            for (i = 0; eingabe[i] != '\0'; i++)
            {
                all_contacts[free_Space][f][i] = eingabe[i];
            }
            all_contacts[free_Space][f][i] = '\0';
        }
    }
    if (answer == 0)
    {
        return safer + 1;
    }
    return safer;
}


void see_all_contacts(int free_Space)
{
    printf("Du hast %d %s!\n",free_Space,(free_Space == 1) ? "Kontakt" : "Kontakte");
    if (free_Space > 0)
    {
        for(int i = 0;free_Space - 1 >= i;i++)
        {
            printf("----------%d----------\n",i);
            printf("\nName: %s\n",all_contacts[i][0]);
            printf("Nachname: %s:\n",all_contacts[i][1]);
            printf("E-mail: %s\n\n",all_contacts[i][2]);
        }
        
        int input;
        int gesucht;
        printf("\n(1) Suche bei name");
        printf("\n(2) Suche bei nachname");
        printf("\n(3) Suche bei E-mail");
        printf("\n(5) Beenden\n");
        
        for(int aktiv = 0;aktiv == 0;)
        {
            printf("\nEingabe: ");
            scanf("%d",&input);
            clear_buffer();
            
            
            if(input == 5)
            {
                aktiv = 1;
            }
            if(input == 1)
            {
                gesucht = 0;
                search_for_contact(free_Space,gesucht);
            }
            if(input == 2)
            {
                gesucht = 1;
                search_for_contact(free_Space,gesucht);
            }
            if(input == 3)
            {
                gesucht = 2;
                search_for_contact(free_Space,gesucht);
            }
        }
    }
    
}


int main() 
{   
    all_contacts = malloc(sizeof(char[11][3][76]));
    int aktiv = 1;
    int free_Space = 0;
    
    while(aktiv == 1)
    {
        int answer = menu();
        if(answer == 5)
        {
            break;
        }
        if(answer == 1 )
        {
            free_Space = create(free_Space,answer);
        }
        if(answer == 2)
        {
            free_Space = create(free_Space,answer);
        }
        if(answer == 3)
        {
            see_all_contacts(free_Space);
        }
    }
    free(all_contacts);
    
    return 0;
}