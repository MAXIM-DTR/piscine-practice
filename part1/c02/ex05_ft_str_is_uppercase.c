/*
** EXERCICE 05 — ft_str_is_uppercase
**
** Retourne 1 si la chaîne ne contient QUE des majuscules (A-Z).
** Retourne 0 sinon.
**
** Prototype: int ft_str_is_uppercase(char *str);
**
** Résultat attendu:
** ft_str_is_uppercase("HELLO") → 1
** ft_str_is_uppercase("Hello") → 0
** ft_str_is_uppercase("")      → 1
*/

int    ft_str_is_uppercase(char *str)
{
    /* TON CODE ICI */
    (void)str;
    return (1);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_str_is_uppercase("HELLO"));  // 1
    printf("%d\n", ft_str_is_uppercase("Hello"));  // 0
    printf("%d\n", ft_str_is_uppercase(""));        // 1
    return (0);
}
*/
