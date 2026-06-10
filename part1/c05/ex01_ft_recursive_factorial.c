/*
** EXERCICE 01 — ft_recursive_factorial
**
** Calcule la factorielle de n avec la RÉCURSION (pas de boucle).
**
** Prototype: int ft_recursive_factorial(int nb);
**
** Relation de récurrence:
** - factorial(0) = 1            (cas de base)
** - factorial(n) = n * factorial(n-1)  (appel récursif)
**
** Résultat attendu: identique à l'itératif.
*/

int    ft_recursive_factorial(int nb)
{
    /* TON CODE ICI */
    (void)nb;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_recursive_factorial(0));   // 1
    printf("%d\n", ft_recursive_factorial(5));   // 120
    printf("%d\n", ft_recursive_factorial(-1));  // 0
    return (0);
}
*/
