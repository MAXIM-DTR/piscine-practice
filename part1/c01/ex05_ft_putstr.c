/*
** EXERCICE 05 — ft_putstr
**
** Affiche la chaîne de caractères passée en paramètre.
**
** Prototype: void ft_putstr(char *str);
** Autorisé:  write
**
** Résultat attendu:
** ft_putstr("hello") → affiche: hello
**
** Indice:
** - Parcourir la chaîne jusqu'à '\0'
** - write(1, &str[i], 1) pour chaque caractère
*/

#include <unistd.h>

void    ft_putstr(char *str)
{
    /* TON CODE ICI */
    (void)str;
}

/* TEST:
int main(void)
{
    ft_putstr("hello world");
    write(1, "\n", 1);
    ft_putstr("");
    ft_putstr("42");
    write(1, "\n", 1);
    return (0);
}
*/
