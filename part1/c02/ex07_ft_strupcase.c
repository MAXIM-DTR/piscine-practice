/*
** EXERCICE 07 — ft_strupcase
**
** Met toute la chaîne en majuscules. Modifie la chaîne en place.
**
** Prototype: char *ft_strupcase(char *str);
** Retourne: str
**
** Résultat attendu:
** ft_strupcase("hello World 42") → "HELLO WORLD 42"
**
** Indice: si c >= 'a' && c <= 'z': c -= 32 (ou c = c - 'a' + 'A')
*/

char    *ft_strupcase(char *str)
{
    /* TON CODE ICI */
    return (str);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char s1[] = "hello World 42";
    printf("%s\n", ft_strupcase(s1));  // HELLO WORLD 42
    char s2[] = "";
    printf("[%s]\n", ft_strupcase(s2));  // []
    return (0);
}
*/
