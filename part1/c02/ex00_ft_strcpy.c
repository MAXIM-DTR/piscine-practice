/*
** EXERCICE 00 — ft_strcpy
**
** Copie la chaîne src dans dst (incluant le '\0' final).
** Suppose que dst est assez grand.
**
** Prototype: char *ft_strcpy(char *dst, char *src);
** Retourne: dst
**
** Résultat attendu:
** char dst[20];
** ft_strcpy(dst, "hello");
** // dst contient "hello"
*/

char    *ft_strcpy(char *dst, char *src)
{
    /* TON CODE ICI */
    (void)src;
    return (dst);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char dst[50];
    ft_strcpy(dst, "hello world");
    printf("%s\n", dst);  // hello world
    ft_strcpy(dst, "");
    printf("[%s]\n", dst);  // []
    return (0);
}
*/
