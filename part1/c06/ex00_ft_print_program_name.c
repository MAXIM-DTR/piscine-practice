/*
** EXERCICE 00 — ft_print_program_name
**
** Affiche le nom du programme suivi d'un newline.
**
** Autorisé: write
**
** Résultat attendu:
** $ ./ex00 hello
** ./ex00
**
** Indice: argv[0] est toujours le nom du programme.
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
