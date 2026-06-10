/*
** EXERCICE 01 — ft_print_params
**
** Affiche chaque paramètre du programme sur une ligne séparée.
** (argv[0] = nom du programme = on ne l'affiche PAS)
**
** Autorisé: write
**
** Résultat attendu:
** $ ./ex01 hello 42 world
** hello
** 42
** world
**
** Indice: boucle de i=1 à i<argc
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
