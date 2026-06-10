/*
** EXERCICE 03 — ft_any
**
** Retourne 1 si au moins un élément de tab satisfait f (f retourne != 0).
** Retourne 0 sinon.
**
** Prototype: int ft_any(int *tab, int length, int (*f)(int));
**
** Résultat attendu:
** int tab[] = {1, 3, 5, 8, 9};
** ft_any(tab, 5, is_even) → 1  (8 est pair)
**
** int tab2[] = {1, 3, 5, 7, 9};
** ft_any(tab2, 5, is_even) → 0  (aucun pair)
*/

int    ft_any(int *tab, int length, int (*f)(int))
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
int is_negative(int n) { return (n < 0); }

int main(void)
{
    int tab1[] = {1, 3, 5, 8, 9};
    int tab2[] = {1, 3, 5, 7, 9};
    printf("%d\n", ft_any(tab1, 5, is_even));     // 1
    printf("%d\n", ft_any(tab2, 5, is_even));     // 0
    printf("%d\n", ft_any(tab1, 5, is_negative)); // 0
    return (0);
}
*/
