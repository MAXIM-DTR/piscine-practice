/*
** EXERCICE 03 — ft_strcmp
**
** Compare deux chaînes lexicographiquement.
** (Voir c01/ex07 pour la version identique)
**
** Prototype: int ft_strcmp(char *s1, char *s2);
** Retourne: 0 si égales, <0 si s1<s2, >0 si s1>s2
*/

int    ft_strcmp(char *s1, char *s2)
{
    /* TON CODE ICI */
    (void)s1;
    (void)s2;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_strcmp("abc", "abc"));  // 0
    printf("%d\n", ft_strcmp("abc", "abd"));  // <0
    printf("%d\n", ft_strcmp("b", "a"));      // >0
    printf("%d\n", ft_strcmp("abc", "ab"));   // >0
    return (0);
}
*/
