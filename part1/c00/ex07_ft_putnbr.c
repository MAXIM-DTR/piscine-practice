/*
** EXERCICE 07 — ft_putnbr
**
** Affiche le nombre entier passé en paramètre.
** Doit gérer tous les int, y compris les négatifs et INT_MIN.
**
** Prototype: void ft_putnbr(int nb);
** Autorisé:  write
**
** Résultat attendu:
** ft_putnbr(42)          → 42
** ft_putnbr(-2147483648) → -2147483648
** ft_putnbr(0)           → 0
**
** Algorithme:
** 1. Si négatif: afficher '-', travailler avec positif
**    ATTENTION: -2147483648 ne peut pas devenir positif en int !
**    → Utiliser long ou gérer spécialement
** 2. Si nb >= 10: appel récursif avec nb/10
** 3. Afficher (nb % 10) + '0'
*/

#include <unistd.h>

void    ft_putnbr(int nb)
{
    /* TON CODE ICI */
    (void)nb;
}

/* TEST:
int main(void)
{
    ft_putnbr(42);
    write(1, "\n", 1);
    ft_putnbr(-2147483648);
    write(1, "\n", 1);
    ft_putnbr(0);
    write(1, "\n", 1);
    ft_putnbr(-1);
    write(1, "\n", 1);
    return (0);
}
*/
