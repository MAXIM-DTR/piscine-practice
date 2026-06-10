/*
** EXERCICE 02 — ft_strlcat
**
** Concatène src à dst de manière sécurisée.
** Ne dépasse jamais la taille totale (size).
**
** Prototype: unsigned int ft_strlcat(char *dst, char *src, unsigned int size);
** Retourne: strlen(dst) + strlen(src) (taille totale souhaitée)
**           ou size + strlen(src) si size <= strlen(dst)
**
** Comportement:
** - Si size <= strlen(dst): retourner size + strlen(src) sans rien copier
** - Sinon: copier min(size - strlen(dst) - 1, strlen(src)) chars de src
**          puis '\0', retourner strlen(dst) + strlen(src)
**
** Cas: dst="hello"(5), src=" world"(6), size=10
** → copie " wor" (4 chars = 10-5-1), dst="hello wor\0"
** → retourne 5 + 6 = 11
*/

unsigned int    ft_strlcat(char *dst, char *src, unsigned int size)
{
    /* TON CODE ICI */
    (void)src;
    (void)size;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char dst[10] = "hello";
    unsigned int ret = ft_strlcat(dst, " world", 10);
    printf("ret=%u dst=%s\n", ret, dst);  // ret=11 dst=hello wor
    return (0);
}
*/
