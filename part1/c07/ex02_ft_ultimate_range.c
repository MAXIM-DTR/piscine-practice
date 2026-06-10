/*
** EXERCICE 02 — ft_ultimate_range
**
** Même chose que ft_range, mais au lieu de retourner le tableau,
** il est assigné via un double pointeur.
** Retourne le nombre d'éléments dans le tableau.
**
** Prototype: int ft_ultimate_range(int **range, int min, int max);
** Autorisé: malloc
**
** Retourne:
** - -1 si min >= max (et *range = NULL)
** - (max - min) sinon (et *range = tableau alloué)
**
** Résultat attendu:
** int *tab;
** int size = ft_ultimate_range(&tab, 1, 5);
** // size = 4, tab = {1, 2, 3, 4}
*/

#include <stdlib.h>

int    ft_ultimate_range(int **range, int min, int max)
{
    /* TON CODE ICI */
    (void)range;
    (void)min;
    (void)max;
    return (-1);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    int *tab;
    int size;
    size = ft_ultimate_range(&tab, 1, 5);
    printf("size=%d\n", size);  // 4
    if (tab)
    {
        int i = 0;
        while (i < size)
            printf("%d ", tab[i++]);
        printf("\n");  // 1 2 3 4
        free(tab);
    }
    return (0);
}
*/
