/*
** EXERCICE 09 — ft_strcapitalize
**
** Met en majuscule la première lettre de chaque mot,
** le reste en minuscules.
**
** Un "mot" est une suite de caractères alphanumériques.
** Les séparateurs sont tout ce qui n'est PAS alphanumérique.
**
** Prototype: char *ft_strcapitalize(char *str);
**
** Résultat attendu:
** ft_strcapitalize("hello world") → "Hello World"
** ft_strcapitalize("salut, ami!")  → "Salut, Ami!"
** ft_strcapitalize("42abc DEF")   → "42Abc Def"
**
** Algorithme:
** - Garder un flag "début de mot" (1 au départ)
** - Si flag=1 et char alphanum: mettre en majuscule, flag=0
** - Si char alphanum et flag=0: mettre en minuscule
** - Si char non-alphanum: flag=1
*/

char    *ft_strcapitalize(char *str)
{
    /* TON CODE ICI */
    return (str);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char s1[] = "hello world";
    printf("%s\n", ft_strcapitalize(s1));  // Hello World
    char s2[] = "salut, ami!";
    printf("%s\n", ft_strcapitalize(s2));  // Salut, Ami!
    char s3[] = "42abc DEF";
    printf("%s\n", ft_strcapitalize(s3));  // 42Abc Def
    return (0);
}
*/
