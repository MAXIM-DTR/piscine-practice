/*
** EXERCICE 05 — ft_sqrt
**
** Retourne la racine carrée entière de nb.
** Si la racine n'est pas entière: retourner 0.
**
** Prototype: int ft_sqrt(int nb);
**
** Résultat attendu:
** ft_sqrt(4)   → 2  (2*2 = 4, exact)
** ft_sqrt(9)   → 3  (3*3 = 9, exact)
** ft_sqrt(3)   → 0  (pas de racine entière)
** ft_sqrt(0)   → 0
** ft_sqrt(1)   → 1
** ft_sqrt(100) → 10
**
** Algorithme:
** - Tester i = 0, 1, 2, ... tant que i*i <= nb
** - Si i*i == nb: retourner i
** - Si i*i > nb: retourner 0
*/

int    ft_sqrt(int nb)
{
    /* TON CODE ICI */
    (void)nb;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_sqrt(4));    // 2
    printf("%d\n", ft_sqrt(9));    // 3
    printf("%d\n", ft_sqrt(3));    // 0
    printf("%d\n", ft_sqrt(100));  // 10
    printf("%d\n", ft_sqrt(0));    // 0
    printf("%d\n", ft_sqrt(1));    // 1
    return (0);
}
*/
