/*
** EXERCICE 06 — ft_print_comb2
**
** Affiche toutes les combinaisons de paires de deux nombres
** entre 00 et 99, séparées par ", ".
**
** Prototype: void ft_print_comb2(void);
** Autorisé:  write
**
** Résultat attendu:
** 00 01, 00 02, ..., 00 99, 01 02, ..., 98 99
**
** Règles:
** - Les nombres sont sur 2 chiffres (00, 01, ..., 99)
** - Premier nombre toujours < deuxième nombre
** - Séparés par " " (espace), les paires par ", "
**
** Indice: 4 boucles (ou 2 doubles):
**   nb1 de 0 à 98 (2 chiffres: nb1/10 et nb1%10)
**   nb2 de nb1+1 à 99
**   Afficher chaque nb sur 2 digits
*/

#include <unistd.h>

void    ft_print_comb2(void)
{
    /* TON CODE ICI */
}

/* TEST:
int main(void)
{
    ft_print_comb2();
    write(1, "\n", 1);
    return (0);
}
*/
