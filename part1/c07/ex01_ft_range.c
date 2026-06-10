/*
** EXERCICE 01 — ft_range
**
** Alloue et retourne un tableau d'ints contenant tous les entiers
** entre min (inclus) et max (exclus).
**
** Prototype: int *ft_range(int min, int max);
** Autorisé: malloc
**
** Règles:
** - Si min >= max: retourner NULL
** - Le tableau contient (max - min) éléments
**
** Résultat attendu:
** int *tab = ft_range(1, 5);
** // tab = {1, 2, 3, 4}  (taille 4)
**
** ft_range(-2, 3) → {-2, -1, 0, 1, 2}  (taille 5)
** ft_range(5, 5)  → NULL
*/

#include <stdlib.h>

int    *ft_range(int min, int max)
{
    /* TON CODE ICI */
    (void)min;
    (void)max;
    return (NULL);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    int *tab = ft_range(1, 5);
    if (tab)
    {
        int i = 0;
        while (i < 4)
        {
            printf("%d ", tab[i]);
            i++;
        }
        printf("\n");  // 1 2 3 4
        free(tab);
    }
    printf("%p\n", (void*)ft_range(5, 5));  // (nil)
    return (0);
}
*/
