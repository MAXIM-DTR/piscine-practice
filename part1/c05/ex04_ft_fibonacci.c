/*
** EXERCICE 04 — ft_fibonacci
**
** Retourne le nième élément de la suite de Fibonacci.
**
** Prototype: int ft_fibonacci(int index);
**
** Suite: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...
** index:  0  1  2  3  4  5  6   7   8   9
**
** Règles:
** - Si index < 0: retourner -1
** - fib(0) = 0
** - fib(1) = 1
** - fib(n) = fib(n-1) + fib(n-2)
**
** Résultat attendu:
** ft_fibonacci(0)  → 0
** ft_fibonacci(1)  → 1
** ft_fibonacci(10) → 55
** ft_fibonacci(-1) → -1
*/

int    ft_fibonacci(int index)
{
    /* TON CODE ICI */
    (void)index;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    int i = 0;
    while (i <= 10)
    {
        printf("fib(%d) = %d\n", i, ft_fibonacci(i));
        i++;
    }
    printf("fib(-1) = %d\n", ft_fibonacci(-1));  // -1
    return (0);
}
*/
