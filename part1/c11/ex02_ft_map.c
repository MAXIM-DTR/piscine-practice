/*
** EXERCICE 02 — ft_map
**
** Applique f à chaque élément de tab et retourne un NOUVEAU tableau.
** Le tableau original reste inchangé.
**
** Prototype: int *ft_map(int *tab, int length, int (*f)(int));
** Autorisé: malloc
** Retourne: nouveau tableau (ou NULL si malloc échoue ou length <= 0)
**
** Résultat attendu:
** int tab[] = {1, 2, 3, 4, 5};
** int *doubled = ft_map(tab, 5, double_it);
** // doubled = {2, 4, 6, 8, 10}, tab inchangé
*/

#include <stdlib.h>

int    *ft_map(int *tab, int length, int (*f)(int))
{
    /* TON CODE ICI */
    (void)tab;
    (void)length;
    (void)f;
    return (NULL);
}

/* TEST:
#include <stdio.h>
int double_it(int n) { return (n * 2); }
int square(int n)    { return (n * n); }

int main(void)
{
    int tab[] = {1, 2, 3, 4, 5};
    int *res;
    int i;

    res = ft_map(tab, 5, double_it);
    i = 0;
    while (i < 5) printf("%d ", res[i++]);
    printf("\n");  // 2 4 6 8 10
    free(res);

    res = ft_map(tab, 5, square);
    i = 0;
    while (i < 5) printf("%d ", res[i++]);
    printf("\n");  // 1 4 9 16 25
    free(res);
    return (0);
}
*/
