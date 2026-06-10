/*
** EXERCICE 02 — ft_rev_params
**
** Affiche les paramètres en ORDRE INVERSE, un par ligne.
** (sans argv[0])
**
** Autorisé: write
**
** Résultat attendu:
** $ ./ex02 hello 42 world
** world
** 42
** hello
**
** Indice: boucle de i=argc-1 jusqu'à i>=1 (décroissant)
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

int    main(int argc, char **argv)
{
    /* TON CODE ICI */
    (void)argc;
    (void)argv;
    return (0);
}
