/*
** EXERCICE 01 — ft_strncat
**
** Ajoute au plus n caractères de src à la fin de dst.
** Toujours ajoute un '\0' final.
**
** Prototype: char *ft_strncat(char *dst, char *src, unsigned int nb);
** Retourne: dst
**
** Résultat attendu:
** char dst[20] = "hello";
** ft_strncat(dst, " world!!!", 6) → "hello  world"
** (ajoute " world", pas les "!!!")
*/

char    *ft_strncat(char *dst, char *src, unsigned int nb)
{
    /* TON CODE ICI */
    (void)src;
    (void)nb;
    return (dst);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char dst[50] = "hello";
    ft_strncat(dst, " world!!!", 6);
    printf("%s\n", dst);  // hello world
    return (0);
}
*/
