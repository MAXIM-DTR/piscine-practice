/*
** EXERCICE 06 — ft_strnstr
**
** Cherche 'to_find' dans les 'n' premiers caractères de 'str'.
**
** Prototype: char *ft_strnstr(char *str, char *to_find, unsigned int n);
** Retourne: pointeur si trouvé dans les n premiers chars
**           NULL sinon (ou si la correspondance dépasserait n)
**           str si to_find est ""
**
** Attention: la correspondance ENTIÈRE de to_find doit être dans les n chars.
** Si to_find commence avant n mais dépasse: NULL.
*/

char    *ft_strnstr(char *str, char *to_find, unsigned int n)
{
    /* TON CODE ICI */
    (void)n;
    (void)to_find;
    return (str);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char *res;
    res = ft_strnstr("hello world", "world", 11);
    printf("%s\n", res ? res : "NULL");  // world
    res = ft_strnstr("hello world", "world", 9);
    printf("%s\n", res ? res : "NULL");  // NULL (world commence en pos 6 mais n=9 ne suffit pas)
    res = ft_strnstr("hello", "", 5);
    printf("%s\n", res ? res : "NULL");  // hello
    return (0);
}
*/
