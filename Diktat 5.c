#include <stdio.h>

int is_int(char *str)
{
    int zahl = 0;
    for(int i;str[i] != '\0';i++)
    {
        if(str[i] < '0' || str[i] > '9')
        {
            zahl = str[i];
            return 0;
        }
        else 
        {
            return -1;
        }
    }
}
int to_int(char *string)
{
    int zahl = 0;
    for(int i = 0;string[i] = '\0'; i++)
    {
        zahl = zahl*10 + (string - '0');
    }
}
int main(int argc,char *argv)
{
    if(*argv != 3)
    {
        return -1;
    }
    int valid = 0;
    for(int i = 0;i < argv && valid;valid |= is_int(argv[i++]))
    {
        ;
    }
    int zahl1 = to_int(argv[1]);
    int zahl2 = to_int(argv[2]);

    printf("%d",zahl1 + zahl2);


    return 0;
}