/*
** EXERCICE 05 — ft_last_if
**
** Retourne un pointeur vers le DERNIER élément de tab
** pour lequel f retourne une valeur non-nulle.
** Retourne NULL si aucun élément ne satisfait f.
**
** Prototype: int *ft_last_if(int *tab, int length, int (*f)(int));
**
** Résultat attendu:
** int tab[] = {1, 2, 3, 4, 5, 6};
** ft_last_if(tab, 6, is_even) → pointe vers tab[5] (valeur 6)
**
** int tab2[] = {1, 3, 5};
** ft_last_if(tab2, 3, is_even) → NULL
*/

int    *ft_last_if(int *tab, int length, int (*f)(int))
{
    /* TON CODE ICI */
    (void)tab;
    (void)length;
    (void)f;
    return (NULL);
}

/* TEST:
#include <stdio.h>
int is_even(int n) { return (n % 2 == 0); }
int is_prime(int n)
{
    int i = 2;
    if (n < 2) return 0;
    while (i * i <= n) { if (n % i == 0) return 0; i++; }
    return 1;
}

int main(void)
{
    int tab[] = {1, 2, 3, 4, 5, 6};
    int *res;
    res = ft_last_if(tab, 6, is_even);
    printf("%d\n", res ? *res : -1);   // 6

    res = ft_last_if(tab, 6, is_prime);
    printf("%d\n", res ? *res : -1);   // 5

    int tab2[] = {1, 3, 5};
    res = ft_last_if(tab2, 3, is_even);
    printf("%d\n", res ? *res : -1);   // -1 (NULL)
    return (0);
}
*/
