/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_putstr ( char const *str)
{
    int i =0;
    my_putchar(*str);
    while(str[i] != '\0'){
        my_putchar(str[i]);
        i ++;
    }
 }

int main(void)
{
    my_putstr("h\n");
}
