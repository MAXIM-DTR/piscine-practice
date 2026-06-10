/*
** EXERCICE 00 — ft_strdup
**
** Alloue de la mémoire et y copie la chaîne src.
** Retourne un pointeur vers la copie.
**
** Prototype: char *ft_strdup(char *src);
** Autorisé: malloc
**
** La chaîne retournée doit être libérée par l'appelant (free).
**
** Résultat attendu:
** char *dup = ft_strdup("hello");
** // dup pointe vers une NOUVELLE chaîne "hello"
** // dup != "hello" (adresses différentes)
** // strcmp(dup, "hello") == 0
**
** Algorithme:
** 1. Calculer la longueur de src
** 2. malloc(len + 1) octets (pour le '\0')
** 3. Copier src dans la mémoire allouée
** 4. Retourner le pointeur
*/

#include <stdlib.h>

char    *ft_strdup(char *src)
{
    /* TON CODE ICI */
    (void)src;
    return (NULL);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char *dup = ft_strdup("hello world");
    if (dup)
    {
        printf("%s\n", dup);       // hello world
        printf("%p\n", (void*)dup); // adresse différente de "hello world"
        free(dup);
    }
    return (0);
}
*/
