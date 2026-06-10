/*
** EXERCICE 04 — ft_all
**
** Retourne 1 si TOUS les éléments de tab satisfont f.
** Retourne 0 dès qu'un élément ne satisfait pas f.
**
** Prototype: int ft_all(int *tab, int length, int (*f)(int));
**
** Résultat attendu:
** int tab1[] = {2, 4, 6, 8};
** ft_all(tab1, 4, is_even) → 1  (tous pairs)
**
** int tab2[] = {2, 4, 5, 8};
** ft_all(tab2, 4, is_even) → 0  (5 n'est pas pair)
*/

int    ft_all(int *tab, int length, int (*f)(int))
{
    /* TON CODE ICI */
    (void)tab;
    (void)length;
    (void)f;
    return (0);
}

/* TEST:
#include <stdio.h>
int is_even(int n) { return (n % 2 == 0); }
int is_positive(int n) { return (n > 0); }

int main(void)
{
    int tab1[] = {2, 4, 6, 8};
    int tab2[] = {2, 4, 5, 8};
    printf("%d\n", ft_all(tab1, 4, is_even));    // 1
    printf("%d\n", ft_all(tab2, 4, is_even));    // 0
    printf("%d\n", ft_all(tab1, 4, is_positive)); // 1
    return (0);
}
*/
