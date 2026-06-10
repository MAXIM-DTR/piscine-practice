/*
** EXERCICE 06 — ft_is_prime
**
** Retourne 1 si nb est un nombre premier, 0 sinon.
**
** Prototype: int ft_is_prime(int nb);
**
** Un nombre premier est divisible uniquement par 1 et lui-même.
** Par convention: 0 et 1 ne sont PAS premiers.
**
** Résultat attendu:
** ft_is_prime(2)  → 1  (premier)
** ft_is_prime(3)  → 1
** ft_is_prime(4)  → 0  (4 = 2*2)
** ft_is_prime(1)  → 0
** ft_is_prime(0)  → 0
** ft_is_prime(97) → 1
**
** Algorithme optimisé:
** - Si nb < 2: retourner 0
** - Tester les diviseurs de 2 jusqu'à sqrt(nb)
** - Si un diviseur trouvé: retourner 0
** - Sinon: retourner 1
*/

int    ft_is_prime(int nb)
{
    /* TON CODE ICI */
    (void)nb;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_is_prime(2));   // 1
    printf("%d\n", ft_is_prime(3));   // 1
    printf("%d\n", ft_is_prime(4));   // 0
    printf("%d\n", ft_is_prime(97));  // 1
    printf("%d\n", ft_is_prime(100)); // 0
    printf("%d\n", ft_is_prime(1));   // 0
    return (0);
}
*/
