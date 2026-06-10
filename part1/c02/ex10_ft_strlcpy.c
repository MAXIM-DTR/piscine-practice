/*
** EXERCICE 10 — ft_strlcpy
**
** Copie src dans dst avec une limite de taille (version sécurisée de strcpy).
** Copie au plus (size - 1) caractères, puis ajoute '\0'.
**
** Prototype: unsigned int ft_strlcpy(char *dst, char *src, unsigned int size);
** Retourne: la longueur de src (pour détecter la troncature)
**
** Règles:
** - Si size == 0: ne rien copier, retourner strlen(src)
** - Sinon: copier min(size-1, strlen(src)) chars + '\0'
** - Retourner strlen(src) toujours
**
** Résultat attendu:
** char dst[5];
** ft_strlcpy(dst, "hello world", 5) → retourne 11, dst = "hell\0"
*/

unsigned int    ft_strlcpy(char *dst, char *src, unsigned int size)
{
    /* TON CODE ICI */
    (void)dst;
    (void)size;
    (void)src;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char dst[5];
    unsigned int ret;
    ret = ft_strlcpy(dst, "hello world", 5);
    printf("ret=%u dst=%s\n", ret, dst);  // ret=11 dst=hell
    ret = ft_strlcpy(dst, "hi", 5);
    printf("ret=%u dst=%s\n", ret, dst);  // ret=2 dst=hi
    return (0);
}
*/
