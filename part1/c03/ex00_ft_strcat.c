/*
** EXERCICE 00 — ft_strcat
**
** Ajoute src à la fin de dst.
** dst doit être assez grand pour contenir dst + src.
**
** Prototype: char *ft_strcat(char *dst, char *src);
** Retourne: dst
**
** Résultat attendu:
** char dst[20] = "hello";
** ft_strcat(dst, " world") → dst = "hello world"
**
** Algorithme:
** 1. Trouver la fin de dst (parcourir jusqu'au '\0')
** 2. Copier src à partir de cette position
** 3. Terminer par '\0'
*/

char    *ft_strcat(char *dst, char *src)
{
    /* TON CODE ICI */
    (void)src;
    return (dst);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char dst[50] = "hello";
    ft_strcat(dst, " world");
    printf("%s\n", dst);  // hello world
    ft_strcat(dst, "!");
    printf("%s\n", dst);  // hello world!
    return (0);
}
*/
