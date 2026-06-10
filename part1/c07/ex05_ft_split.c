/*
** EXERCICE 05 — ft_split
**
** Divise la chaîne str en mots séparés par le charset.
** Retourne un tableau de chaînes alloué dynamiquement,
** terminé par un pointeur NULL.
**
** Prototype: char **ft_split(char *str, char *charset);
** Autorisé: malloc, free
**
** Le charset est une chaîne de séparateurs (chaque char est un séparateur).
**
** Résultat attendu:
** ft_split("hello world  42", " ") → {"hello", "world", "42", NULL}
** ft_split("one:two::three", ":") → {"one", "two", "three", NULL}
** ft_split("", ":") → {NULL}
**
** Algorithme:
** 1. Compter le nombre de mots
** 2. Allouer le tableau de char* (mots + 1 pour NULL)
** 3. Pour chaque mot: allouer et copier
** 4. Terminer par NULL
**
** DIFFICILE: gère la libération si malloc échoue en cours de route.
*/

#include <stdlib.h>

char    **ft_split(char *str, char *charset)
{
    /* TON CODE ICI */
    (void)str;
    (void)charset;
    return (NULL);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char **tab = ft_split("hello world  42", " ");
    int i = 0;
    while (tab && tab[i])
    {
        printf("[%s]\n", tab[i]);
        free(tab[i]);
        i++;
    }
    free(tab);
    // [hello]
    // [world]
    // [42]
    return (0);
}
*/
