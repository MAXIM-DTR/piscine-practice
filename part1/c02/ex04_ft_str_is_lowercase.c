/*
** EXERCICE 04 — ft_str_is_lowercase
**
** Retourne 1 si la chaîne ne contient QUE des minuscules (a-z).
** Retourne 0 sinon.
**
** Prototype: int ft_str_is_lowercase(char *str);
**
** Résultat attendu:
** ft_str_is_lowercase("hello") → 1
** ft_str_is_lowercase("Hello") → 0
** ft_str_is_lowercase("")      → 1
*/

int    ft_str_is_lowercase(char *str)
{
    /* TON CODE ICI */
    (void)str;
    return (1);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_str_is_lowercase("hello"));  // 1
    printf("%d\n", ft_str_is_lowercase("Hello"));  // 0
    printf("%d\n", ft_str_is_lowercase(""));        // 1
    return (0);
}
*/
