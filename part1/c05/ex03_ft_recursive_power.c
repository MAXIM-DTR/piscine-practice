/*
** EXERCICE 03 — ft_recursive_power
**
** Calcule nb^power avec la RÉCURSION.
**
** Prototype: int ft_recursive_power(int nb, int power);
**
** Relation de récurrence:
** - power < 0: retourner 0
** - power == 0: retourner 1
** - power > 0: nb * ft_recursive_power(nb, power - 1)
*/

int    ft_recursive_power(int nb, int power)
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
    printf("%d\n", ft_recursive_power(2, 10));  // 1024
    printf("%d\n", ft_recursive_power(3, 3));   // 27
    printf("%d\n", ft_recursive_power(2, -1));  // 0
    return (0);
}
*/
