/*
** EXERCICE 00 — ft_foreach
**
** Applique la fonction f à chaque élément du tableau.
**
** Prototype: void ft_foreach(int *tab, int length, void (*f)(int));
**
** Résultat attendu:
** int tab[] = {1, 2, 3};
** ft_foreach(tab, 3, print_int);
** // affiche chaque entier
**
** La fonction f prend un int et ne retourne rien.
*/

void    ft_foreach(int *tab, int length, void (*f)(int))
{
    /* TON CODE ICI */
    (void)tab;
    (void)length;
    (void)f;
}

/* TEST:
#include <stdio.h>
void    print_int(int n) { printf("%d\n", n); }
void    print_double(int n) { printf("%d\n", n * 2); }

int main(void)
{
    int tab[] = {1, 2, 3, 4, 5};
    ft_foreach(tab, 5, print_int);     // 1 2 3 4 5
    ft_foreach(tab, 5, print_double);  // 2 4 6 8 10
    return (0);
}
*/
