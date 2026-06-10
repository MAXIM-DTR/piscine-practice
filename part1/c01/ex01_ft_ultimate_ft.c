/*
** EXERCICE 01 — ft_ultimate_ft
**
** Assigne la valeur 42 à l'entier pointé en bout de chaîne.
** Le paramètre est un pointeur vers un pointeur vers un ...
** vers un int (9 niveaux d'indirection).
**
** Prototype: void ft_ultimate_ft(int *********nbr);
**
** Indice: *********nbr = 42;
**         Chaque * = un niveau d'indirection
*/

void    ft_ultimate_ft(int *********nbr)
{
    /* TON CODE ICI */
    (void)nbr;
}

/* TEST:
#include <stdio.h>
int main(void)
{
    int n = 0;
    int *p1 = &n;
    int **p2 = &p1;
    int ***p3 = &p2;
    int ****p4 = &p3;
    int *****p5 = &p4;
    int ******p6 = &p5;
    int *******p7 = &p6;
    int ********p8 = &p7;
    int *********p9 = &p8;
    ft_ultimate_ft(p9);
    printf("n = %d\n", n);  // n = 42
    return (0);
}
*/
