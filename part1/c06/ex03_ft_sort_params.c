/*
** EXERCICE 03 — ft_sort_params
**
** Affiche les paramètres triés par ordre ASCII croissant, un par ligne.
** (sans argv[0], en place ou copie — au choix)
**
** Autorisé: write
**
** Résultat attendu:
** $ ./ex03 hello world abc 42
** 42
** abc
** hello
** world
**
** Algorithme:
** 1. Trier argv[1..argc-1] (tri à bulles recommandé pour la simplicité)
** 2. Afficher chaque élément trié
**
** Tri à bulles:
** - Deux boucles imbriquées
** - Si argv[j] > argv[j+1]: échanger les pointeurs
** - Répéter jusqu'à ce que plus rien ne change
*/

#include <unistd.h>

void    ft_putstr(char *str)
{
    int i = 0;
    while (str[i])
    {
        write(1, &str[i], 1);
        i++;
    }
}

int    ft_strcmp(char *s1, char *s2)
{
    int i = 0;
    while (s1[i] && s1[i] == s2[i])
        i++;
    return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int    main(int argc, char **argv)
{
    /* TON CODE ICI */
    (void)argc;
    (void)argv;
    return (0);
}
