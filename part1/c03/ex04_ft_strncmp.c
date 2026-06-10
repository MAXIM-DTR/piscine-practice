/*
** EXERCICE 04 — ft_strncmp
**
** Compare les n premiers caractères de s1 et s2.
**
** Prototype: int ft_strncmp(char *s1, char *s2, unsigned int n);
** Retourne: 0 si les n premiers chars sont égaux
**           <0 ou >0 sinon (comme ft_strcmp)
**
** Cas particulier: si n == 0, retourner 0 sans rien comparer.
**
** Résultat attendu:
** ft_strncmp("abcdef", "abcXXX", 3) → 0   (les 3 premiers sont "abc")
** ft_strncmp("abcdef", "abcXXX", 4) → <0  ('d' < 'X')
*/

int    ft_strncmp(char *s1, char *s2, unsigned int n)
{
    /* TON CODE ICI */
    (void)s1;
    (void)s2;
    (void)n;
    return (0);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_strncmp("abcdef", "abcXXX", 3));  // 0
    printf("%d\n", ft_strncmp("abcdef", "abcXXX", 4));  // >0 ('d'>'X')
    printf("%d\n", ft_strncmp("abc", "abc", 0));         // 0
    return (0);
}
*/
