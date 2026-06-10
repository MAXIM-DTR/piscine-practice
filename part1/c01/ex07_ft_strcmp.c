/*
** EXERCICE 07 — ft_strcmp
**
** Compare deux chaînes lexicographiquement.
**
** Prototype: int ft_strcmp(char *s1, char *s2);
**
** Retourne:
** - 0     si s1 == s2
** - < 0   si s1 < s2 (s1 vient avant s2 alphabétiquement)
** - > 0   si s1 > s2
**
** Résultat attendu:
** ft_strcmp("abc", "abc") → 0
** ft_strcmp("abc", "abd") → négatif
** ft_strcmp("b", "a")     → positif
**
** Algorithme:
** - Avancer i tant que s1[i] == s2[i] && s1[i] != '\0'
** - Retourner (unsigned char)s1[i] - (unsigned char)s2[i]
*/

int    ft_strcmp(char *s1, char *s2)
{
    /* TON CODE ICI */
    (void)s1;
    (void)s2;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_strcmp("abc", "abc"));  // 0
    printf("%d\n", ft_strcmp("abc", "abd"));  // négatif (-1)
    printf("%d\n", ft_strcmp("b", "a"));      // positif (1)
    printf("%d\n", ft_strcmp("", ""));        // 0
    return (0);
}
*/
