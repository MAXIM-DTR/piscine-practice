/*
** EXERCICE 02 — ft_iterative_power
**
** Calcule nb^power avec une boucle.
**
** Prototype: int ft_iterative_power(int nb, int power);
**
** Règles:
** - Si power < 0: retourner 0
** - Si power == 0: retourner 1 (x^0 = 1)
**
** Résultat attendu:
** ft_iterative_power(2, 10) → 1024
** ft_iterative_power(3, 3)  → 27
** ft_iterative_power(5, 0)  → 1
** ft_iterative_power(0, 0)  → 1
** ft_iterative_power(2, -1) → 0
*/

int    ft_iterative_power(int nb, int power)
{
    /* TON CODE ICI */
    (void)nb;
    (void)power;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_iterative_power(2, 10));  // 1024
    printf("%d\n", ft_iterative_power(3, 3));   // 27
    printf("%d\n", ft_iterative_power(5, 0));   // 1
    printf("%d\n", ft_iterative_power(2, -1));  // 0
    return (0);
}
*/
