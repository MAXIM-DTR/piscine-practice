/*
** EXERCICE 04 — ft_convert_base
**
** Convertit un nombre depuis une base vers une autre.
** Retourne une chaîne allouée dynamiquement.
**
** Prototype: char *ft_convert_base(char *nbr, char *base_from, char *base_to);
** Autorisé: malloc, free
**
** Gère les signes + et - et les espaces au début de nbr.
**
** Résultat attendu:
** ft_convert_base("ff", "0123456789abcdef", "01")
** → "11111111"  (255 en binaire)
**
** ft_convert_base("1010", "01", "0123456789")
** → "10"  (1010 binaire = 10 décimal)
**
** Algorithme:
** 1. Convertir nbr de base_from en int (comme atoi_base)
** 2. Convertir cet int en base_to (comme putnbr_base mais retourne une chaîne)
*/

#include <stdlib.h>

char    *ft_convert_base(char *nbr, char *base_from, char *base_to)
{
    /* TON CODE ICI */
    (void)nbr;
    (void)base_from;
    (void)base_to;
    return (NULL);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char *res;
    res = ft_convert_base("ff", "0123456789abcdef", "01");
    printf("%s\n", res);  // 11111111
    free(res);
    res = ft_convert_base("1010", "01", "0123456789");
    printf("%s\n", res);  // 10
    free(res);
    return (0);
}
*/
