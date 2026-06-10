/*
** EXERCICE 07 — ft_find_next_prime
**
** Retourne le premier nombre premier >= nb.
**
** Prototype: int ft_find_next_prime(int nb);
**
** Résultat attendu:
** ft_find_next_prime(2)  → 2  (2 est déjà premier)
** ft_find_next_prime(3)  → 3
** ft_find_next_prime(4)  → 5  (5 est le premier >= 4)
** ft_find_next_prime(10) → 11
** ft_find_next_prime(1)  → 2
**
** Algorithme:
** - Utiliser ft_is_prime() (écrit juste avant)
** - Boucle: tant que !ft_is_prime(nb): nb++
** - Retourner nb
*/

int    ft_is_prime(int nb);  /* utilise ta fonction de ex06 */

int    ft_find_next_prime(int nb)
{
    /* TON CODE ICI */
    (void)nb;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_find_next_prime(2));   // 2
    printf("%d\n", ft_find_next_prime(4));   // 5
    printf("%d\n", ft_find_next_prime(10));  // 11
    printf("%d\n", ft_find_next_prime(1));   // 2
    return (0);
}
*/
