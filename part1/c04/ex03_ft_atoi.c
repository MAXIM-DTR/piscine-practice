/*
** EXERCICE 03 — ft_atoi
**
** Convertit une chaîne représentant un entier en int.
** Comportement identique à la fonction C standard atoi().
**
** Prototype: int ft_atoi(char *str);
**
** Règles:
** 1. Ignorer les espaces/tabs/newlines au début
**    (chars 9, 10, 11, 12, 13, 32)
** 2. Gérer un signe optionnel + ou -
** 3. Lire les chiffres consécutifs
** 4. Arrêter au premier non-chiffre
**
** Résultat attendu:
** ft_atoi("42")       → 42
** ft_atoi("  -42")    → -42
** ft_atoi("42abc")    → 42
** ft_atoi("  +42  ")  → 42
** ft_atoi("")          → 0
** ft_atoi("abc")       → 0
**
** ATTENTION: ne pas gérer l'overflow ici (sujet piscine ne le demande pas)
*/

int    ft_atoi(char *str)
{
    /* TON CODE ICI */
    (void)str;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_atoi("42"));        // 42
    printf("%d\n", ft_atoi("  -42"));     // -42
    printf("%d\n", ft_atoi("42abc"));     // 42
    printf("%d\n", ft_atoi("  +42  "));   // 42
    printf("%d\n", ft_atoi(""));           // 0
    printf("%d\n", ft_atoi("2147483647")); // 2147483647
    return (0);
}
*/
