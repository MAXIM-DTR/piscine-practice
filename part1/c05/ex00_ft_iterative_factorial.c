/*
** EXERCICE 00 — ft_iterative_factorial
**
** Calcule la factorielle de n avec une boucle (pas de récursion).
** n! = 1 × 2 × 3 × ... × n
**
** Prototype: int ft_iterative_factorial(int nb);
**
** Règles:
** - Si nb < 0: retourner 0 (indéfini)
** - Si nb == 0: retourner 1 (0! = 1 par convention)
**
** Résultat attendu:
** ft_iterative_factorial(0) → 1
** ft_iterative_factorial(5) → 120
** ft_iterative_factorial(10) → 3628800
** ft_iterative_factorial(-1) → 0
*/

int    ft_iterative_factorial(int nb)
{
    /* TON CODE ICI */
    (void)nb;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_iterative_factorial(0));   // 1
    printf("%d\n", ft_iterative_factorial(1));   // 1
    printf("%d\n", ft_iterative_factorial(5));   // 120
    printf("%d\n", ft_iterative_factorial(10));  // 3628800
    printf("%d\n", ft_iterative_factorial(-1));  // 0
    return (0);
}
*/
