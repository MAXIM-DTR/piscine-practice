/*
** EXERCICE 05 — ft_atoi_base
**
** Convertit une chaîne depuis une base donnée vers un entier.
**
** Prototype: int ft_atoi_base(char *str, char *base);
**
** Règles de validité de la base:
** - Longueur >= 2
** - Pas de caractères dupliqués
** - Pas de '+', '-', espaces, tabs dans la base
** → Si base invalide: retourner 0
**
** Gère:
** - Espaces/tabs/newlines au début
** - Signe + ou -
**
** Résultat attendu:
** ft_atoi_base("ff", "0123456789abcdef")   → 255
** ft_atoi_base("1010", "01")               → 10
** ft_atoi_base("-2a", "0123456789abcdef")  → -42
**
** Algorithme:
** - Pour chaque char de str: trouver son index dans la base
** - result = result * base_len + index
*/

int    ft_atoi_base(char *str, char *base)
{
    /* TON CODE ICI */
    (void)str;
    (void)base;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_atoi_base("ff", "0123456789abcdef"));   // 255
    printf("%d\n", ft_atoi_base("1010", "01"));               // 10
    printf("%d\n", ft_atoi_base("-2a", "0123456789abcdef"));  // -42
    printf("%d\n", ft_atoi_base("42", "0123456789"));         // 42
    return (0);
}
*/
