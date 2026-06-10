/*
** EXERCICE 03 — ft_strjoin
**
** Alloue et retourne une nouvelle chaîne résultant de la jonction
** de toutes les chaînes dans le tableau strs[],
** séparées par le séparateur sep.
**
** Prototype: char *ft_strjoin(int size, char **strs, char *sep);
** Autorisé: malloc
**
** Résultat attendu:
** char *strs[] = {"hello", "world", "42"};
** ft_strjoin(3, strs, ", ") → "hello, world, 42"
** ft_strjoin(3, strs, "")   → "helloworld42"
** ft_strjoin(0, strs, ", ") → ""
**
** Algorithme:
** 1. Calculer la taille totale nécessaire
**    = somme des longueurs + (size-1) * longueur(sep) + 1 ('\0')
** 2. malloc
** 3. Concaténer chaque chaîne avec le séparateur
*/

#include <stdlib.h>

char    *ft_strjoin(int size, char **strs, char *sep)
{
    /* TON CODE ICI */
    (void)size;
    (void)strs;
    (void)sep;
    return (NULL);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char *strs[] = {"hello", "world", "42"};
    char *res;
    res = ft_strjoin(3, strs, ", ");
    printf("%s\n", res);  // hello, world, 42
    free(res);
    res = ft_strjoin(3, strs, "");
    printf("%s\n", res);  // helloworld42
    free(res);
    res = ft_strjoin(0, strs, ", ");
    printf("[%s]\n", res);  // []
    free(res);
    return (0);
}
*/
