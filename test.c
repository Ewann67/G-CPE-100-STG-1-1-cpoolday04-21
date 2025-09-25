/*
** EPITECH PROJECT, 2025
** day04
** File description:
** day04
*/

#include <stdio.h>

int main(void){
      // Déclare une variable 
  short var=5;
  // Déclare un pointeur vers var
  short* adresse = &var; 

  // Affiche la variable var
  printf ("var      : %hX\n", var);

  // Affiche le contenu pointé (= var)
  printf ("*adresse : %hX\n", *adresse);

  // Affiche l'adresse de var
  printf ("&var     : %p\n", &var);

  // Affiche le contenu du pointeur (adresse de var)
  printf ("adresse  : %p\n", adresse);

  // Affiche l'adresse du pointeur
  printf ("&adresse : %p\n", &adresse);
}
