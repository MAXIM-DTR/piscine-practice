/*
** EXERCICE 04 — ft_putnbr_base
**
** Affiche un nombre dans la base fournie en paramètre.
**
** Prototype: void ft_putnbr_base(int nbr, char *base);
** Autorisé: write
**
** La base est une chaîne dont chaque caractère est un "chiffre".
** Exemples de bases:
** - "0123456789"         → base 10 (décimale)
** - "01"                 → base 2 (binaire)
** - "0123456789abcdef"   → base 16 (hexadécimale)
** - "0123456789ABCDEF"   → base 16 majuscules
**
** Règles de validité de la base:
** - Longueur >= 2
** - Pas de caractères dupliqués
** - Pas de '+' ni '-' dans la base
**
** Résultat attendu:
** ft_putnbr_base(255, "0123456789abcdef") → "ff"
** ft_putnbr_base(10, "01")                → "1010"
** ft_putnbr_base(-42, "0123456789")       → "-42"
**
** Algorithme (comme putnbr mais diviseur = len(base)):
** - Vérifier base valide
** - Gérer négatif
** - Récursion: afficher nbr/base_len, puis afficher base[nbr%base_len]
*/

#include <unistd.h>

void    ft_putnbr_base(int nbr, char *base)
{
    /* TON CODE ICI */
    (void)nbr;
    (void)base;
}

/* TEST:
int main(void)
{
    ft_putnbr_base(255, "0123456789abcdef");
    write(1, "\n", 1);  // ff
    ft_putnbr_base(10, "01");
    write(1, "\n", 1);  // 1010
    ft_putnbr_base(42, "0123456789");
    write(1, "\n", 1);  // 42
    ft_putnbr_base(-42, "0123456789");
    write(1, "\n", 1);  // -42
    return (0);
}
*/
