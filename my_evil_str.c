/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

void my_putchar(char c)
{
    write(1, &c, 1);
}

void put_nbr1(int nb)
{
    my_putchar(nb + '0');
}

void put_nbr2(int n)
{
    char c;

    if (n >= 10){
        put_nbr2(n / 10);
    }
    c = (n % 10) + '0';
    write(1, &c, 1);
}

int my_strlen(char const *str2)
{
    int i = 0;
    int w = 0;

    while (str2[i] != '\0'){
        w++;
        i++;
    }
    return (w);
}

char* my_evil_str(char *str)
{
   int  len =  my_strlen(str);
   char temp;
   int i = 0;
   len--;
   for(int w = len; w > i; w--)
       {
           temp = str[i];
           str[i] = str[w];
           str[w] = temp;
           i++;
       }
   return str;
}

int main(void)
{
    printf("%s", my_evil_str(strdup("hello")));
}
