/*
** EXERCICE 01 — ft_strncpy
**
** Copie au plus n caractères de src dans dst.
** Si src a moins de n chars, complète dst avec des '\0'.
**
** Prototype: char *ft_strncpy(char *dst, char *src, unsigned int n);
** Retourne: dst
**
** Règles:
** - Copier min(strlen(src), n) caractères
** - Si strlen(src) < n: remplir le reste de dst avec '\0'
** - dst N'EST PAS forcément null-terminé si strlen(src) >= n !
**
** Résultat attendu:
** ft_strncpy(dst, "hello", 3) → dst = "hel" (pas de '\0')
** ft_strncpy(dst, "hi", 5)   → dst = "hi\0\0\0"
*/

char    *ft_strncpy(char *dst, char *src, unsigned int n)
{
    /* TON CODE ICI */
    (void)src;
    (void)n;
    return (dst);
}

/* TEST:
#include <stdio.h>
#include <string.h>
int main(void)
{
    char dst[20];
    memset(dst, 'X', 20);
    ft_strncpy(dst, "hello", 3);
    printf("%.3s\n", dst);  // hel (pas de \0)

    memset(dst, 'X', 20);
    ft_strncpy(dst, "hi", 5);
    printf("%s\n", dst);    // hi (suivi de \0)
    return (0);
}
*/
