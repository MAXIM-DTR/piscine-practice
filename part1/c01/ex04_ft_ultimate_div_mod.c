/*
** EXERCICE 04 — ft_ultimate_div_mod
**
** Même chose que ft_div_mod, mais avec des POINTEURS vers des pointeurs.
** Utilise les valeurs pointées par a et b.
** Stocke résultats dans **div et **mod.
**
** Prototype: void ft_ultimate_div_mod(int *a, int *b, int **div, int **mod);
**
** Indice: **div = *a / *b;
**         **mod = *a % *b;
*/

void    ft_ultimate_div_mod(int *a, int *b, int **div, int **mod)
{
    /* TON CODE ICI */
    (void)a;
    (void)b;
    (void)div;
    (void)mod;
}

/* TEST:
#include <stdio.h>
int main(void)
{
    int a = 10, b = 3;
    int d, m;
    int *pd = &d, *pm = &m;
    ft_ultimate_div_mod(&a, &b, &pd, &pm);
    printf("div=%d mod=%d\n", d, m);  // div=3 mod=1
    return (0);
}
*/
