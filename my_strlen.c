/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

void my_putchar(char c);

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

int my_strlen(char const *str)
{
    int i = 0;
    int w = 0;

    while (str[i] != '\0'){
        w++;
        i++;
    }
    if (w <= 9){
        put_nbr1(w);
    } else {
        put_nbr2(w);
    }
    my_putchar('\n');
    return (0);
}
