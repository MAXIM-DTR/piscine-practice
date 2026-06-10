/*
** EXERCICE 02 — ft_swap
**
** Échange les valeurs de deux entiers via leurs pointeurs.
**
** Prototype: void ft_swap(int *a, int *b);
**
** Résultat attendu:
** int x = 5, y = 10;
** ft_swap(&x, &y);
** // x = 10, y = 5
**
** Algorithme:
** 1. Sauvegarder *a dans une variable temporaire
** 2. *a = *b
** 3. *b = temporaire
*/

void    ft_swap(int *a, int *b)
{
    /* TON CODE ICI */
    (void)a;
    (void)b;
}

/* TEST:
#include <stdio.h>
int main(void)
{
    int x = 5;
    int y = 10;
    printf("avant: x=%d y=%d\n", x, y);
    ft_swap(&x, &y);
    printf("apres: x=%d y=%d\n", x, y);  // x=10 y=5
    return (0);
}
*/
