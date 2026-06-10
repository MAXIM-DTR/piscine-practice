/*
** EXERCICE 06 — ft_str_is_printable
**
** Retourne 1 si la chaîne ne contient QUE des caractères imprimables.
** Un caractère imprimable a une valeur ASCII entre 32 et 126 inclus.
** Retourne 0 sinon.
**
** Prototype: int ft_str_is_printable(char *str);
**
** Résultat attendu:
** ft_str_is_printable("Hello!")  → 1
** ft_str_is_printable("Hello\n") → 0  (\n = 10, non imprimable)
** ft_str_is_printable("")         → 1
*/

int    ft_str_is_printable(char *str)
{
    /* TON CODE ICI */
    (void)str;
    return (1);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    printf("%d\n", ft_str_is_printable("Hello!"));   // 1
    printf("%d\n", ft_str_is_printable("Hello\n"));  // 0
    printf("%d\n", ft_str_is_printable(""));           // 1
    printf("%d\n", ft_str_is_printable(" ~"));         // 1 (32 et 126)
    return (0);
}
*/
