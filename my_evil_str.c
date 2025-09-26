/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

int my__strlen(char const *str2)
{
    int i = 0;

    while (str2[i] != '\0'){
        i++;
    }
    return (i);
}

char * my_evil_str(char *str)
{
    int len = my__strlen(str);
    char temp;
    int i = 0;

    len--;
    for (int w = len; w > i; w--){
        temp = str[i];
        str[i] = str[w];
        str[w] = temp;
        i++;
    }
    return str;
}
