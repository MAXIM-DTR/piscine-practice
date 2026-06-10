/*
** EXERCICE 05 — ft_strstr
**
** Cherche la première occurrence de la sous-chaîne 'to_find' dans 'str'.
**
** Prototype: char *ft_strstr(char *str, char *to_find);
** Retourne: pointeur vers le début de to_find dans str
**           NULL si non trouvé
**           str si to_find est vide ""
**
** Résultat attendu:
** ft_strstr("hello world", "world") → pointe vers "world" dans str
** ft_strstr("hello", "xyz")         → NULL
** ft_strstr("hello", "")            → pointe vers "hello"
**
** Algorithme:
** Pour chaque position i dans str:
**   Vérifier si str[i..] commence par to_find
**   Si oui: retourner &str[i]
*/

char    *ft_strstr(char *str, char *to_find)
{
    /* TON CODE ICI */
    (void)to_find;
    return (str);
}

/* TEST:
#include <stdio.h>
int main(void)
{
    char *res;
    res = ft_strstr("hello world", "world");
    printf("%s\n", res ? res : "NULL");  // world
    res = ft_strstr("hello", "xyz");
    printf("%s\n", res ? res : "NULL");  // NULL
    res = ft_strstr("hello", "");
    printf("%s\n", res ? res : "NULL");  // hello
    return (0);
}
*/
