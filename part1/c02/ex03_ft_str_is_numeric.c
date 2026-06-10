/*
** EXERCICE 03 — ft_str_is_numeric
**
** Retourne 1 si la chaîne ne contient QUE des chiffres (0-9).
** Retourne 0 sinon.
** Cas spécial: retourne 1 si chaîne vide.
**
** Prototype: int ft_str_is_numeric(char *str);
**
** Résultat attendu:
** ft_str_is_numeric("12345") → 1
** ft_str_is_numeric("123a5") → 0
** ft_str_is_numeric("")      → 1
** ft_str_is_numeric("-42")   → 0 (le - n'est pas un chiffre)
*/

int    ft_str_is_numeric(char *str)
{
    /* TON CODE ICI */
    (void)str;
    return (1);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_str_is_numeric("12345"));  // 1
    printf("%d\n", ft_str_is_numeric("123a5"));  // 0
    printf("%d\n", ft_str_is_numeric(""));        // 1
    printf("%d\n", ft_str_is_numeric("-42"));     // 0
    return (0);
}
*/
