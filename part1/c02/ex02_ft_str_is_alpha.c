/*
** EXERCICE 02 — ft_str_is_alpha
**
** Retourne 1 si la chaîne ne contient QUE des lettres (a-z ou A-Z).
** Retourne 0 sinon.
** Cas spécial: retourne 1 si chaîne vide.
**
** Prototype: int ft_str_is_alpha(char *str);
**
** Résultat attendu:
** ft_str_is_alpha("Hello")   → 1
** ft_str_is_alpha("Hello42") → 0
** ft_str_is_alpha("")         → 1
**
** Indice: vérifier que chaque char est dans 'a'-'z' OU 'A'-'Z'
*/

int    ft_str_is_alpha(char *str)
{
    /* TON CODE ICI */
    (void)str;
    return (1);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_str_is_alpha("Hello"));    // 1
    printf("%d\n", ft_str_is_alpha("Hello42"));  // 0
    printf("%d\n", ft_str_is_alpha(""));          // 1
    printf("%d\n", ft_str_is_alpha("abc XYZ"));  // 0 (espace)
    return (0);
}
*/
