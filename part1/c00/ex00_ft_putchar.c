/*
** EXERCICE 00 — ft_putchar
**
** Écris une fonction qui affiche le caractère passé en paramètre.
**
** Prototype: void ft_putchar(char c);
** Autorisé:  write
**
** Résultat attendu:
** ft_putchar('A') → affiche: A
** ft_putchar('\n') → affiche: newline
*/

#include <unistd.h>

void    ft_putchar(char c)
{
    /* TON CODE ICI */
    (void)c;
}

/* TEST — décommente pour tester:
int main(void)
{
    ft_putchar('A');
    ft_putchar('\n');
    ft_putchar('z');
    ft_putchar('\n');
    return (0);
}
*/
