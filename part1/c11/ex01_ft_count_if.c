/*
** EXERCICE 01 — ft_count_if
**
** Compte et retourne le nombre d'éléments du tableau
** pour lesquels f retourne une valeur non-nulle.
**
** Prototype: int ft_count_if(int *tab, int length, int (*f)(int));
**
** Résultat attendu:
** int tab[] = {1, 2, 3, 4, 5};
** ft_count_if(tab, 5, is_even) → 2  (2 et 4)
** ft_count_if(tab, 5, is_positive) → 5
*/

int    ft_count_if(int *tab, int length, int (*f)(int))
{
    /* TON CODE ICI */
    (void)tab;
    (void)length;
    (void)f;
    return (0);
}

/* TEST:
#include <stdio.h>
int is_even(int n)     { return (n % 2 == 0); }
int is_positive(int n) { return (n > 0); }
int is_prime(int n)
{
    int i = 2;
    if (n < 2) return 0;
    while (i * i <= n) { if (n % i == 0) return 0; i++; }
    return 1;
}

int main(void)
{
    int tab[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    printf("%d\n", ft_count_if(tab, 10, is_even));     // 5
    printf("%d\n", ft_count_if(tab, 10, is_prime));    // 4 (2,3,5,7)
    printf("%d\n", ft_count_if(tab, 10, is_positive)); // 10
    return (0);
}
*/
