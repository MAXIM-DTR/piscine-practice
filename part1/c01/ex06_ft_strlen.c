/*
** EXERCICE 06 — ft_strlen
**
** Compte et retourne le nombre de caractères d'une chaîne
** (sans compter le '\0' final).
**
** Prototype: int ft_strlen(char *str);
**
** Résultat attendu:
** ft_strlen("hello") → 5
** ft_strlen("")      → 0
** ft_strlen("42")    → 2
**
** Algorithme:
** - Compteur i = 0
** - Boucle tant que str[i] != '\0': i++
** - Retourner i
*/

int    ft_strlen(char *str)
{
    /* TON CODE ICI */
    (void)str;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_strlen("hello"));  // 5
    printf("%d\n", ft_strlen(""));       // 0
    printf("%d\n", ft_strlen("42 !"));   // 4
    return (0);
}
*/
