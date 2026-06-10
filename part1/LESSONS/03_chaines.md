# Leçon 03 — Chaînes de caractères

## Qu'est-ce qu'une chaîne ?

Tableau de `char` terminé par `'\0'` (null byte).

```
"hello" en mémoire:
['h']['e']['l']['l']['o']['\0']
  0    1    2    3    4    5
```

## Déclarer une chaîne

```c
char str1[] = "hello";        // tableau sur la stack
char *str2 = "hello";         // pointeur (lecture seule !)
char str3[10];                // tableau de 10 chars (non initialisé)
```

## Longueur d'une chaîne (ft_strlen)

```c
int    ft_strlen(char *str)
{
    int i = 0;
    while (str[i] != '\0')
        i++;
    return (i);
}
```

## Afficher une chaîne (ft_putstr)

```c
void    ft_putstr(char *str)
{
    int i = 0;
    while (str[i] != '\0')
    {
        write(1, &str[i], 1);
        i++;
    }
}
```

## Copier une chaîne (ft_strcpy)

```c
char    *ft_strcpy(char *dst, char *src)
{
    int i = 0;
    while (src[i] != '\0')
    {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';   // ne pas oublier le null byte !
    return (dst);
}
```

## Comparer des chaînes (ft_strcmp)

```c
int    ft_strcmp(char *s1, char *s2)
{
    int i = 0;
    while (s1[i] == s2[i] && s1[i] != '\0')
        i++;
    return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
// retourne 0 si égales, <0 si s1<s2, >0 si s1>s2
```

## Concaténer (ft_strcat)

```c
char    *ft_strcat(char *dst, char *src)
{
    int i = 0;
    int j = 0;
    while (dst[i] != '\0')
        i++;
    while (src[j] != '\0')
    {
        dst[i + j] = src[j];
        j++;
    }
    dst[i + j] = '\0';
    return (dst);
}
```

## Manipuler les caractères

```c
// Minuscule ↔ Majuscule
char to_upper(char c)
{
    if (c >= 'a' && c <= 'z')
        return (c - 32);
    return (c);
}

char to_lower(char c)
{
    if (c >= 'A' && c <= 'Z')
        return (c + 32);
    return (c);
}
```

## Pièges classiques

```c
// Buffer overflow (DANGER):
char buf[5];
ft_strcpy(buf, "hello world");  // écrit au-delà du tableau !

// Toujours vérifier la taille ou utiliser ft_strncpy
```

## Fonctions interdites vs autorisées

| Interdit (souvent) | Autorisé |
|-------------------|----------|
| printf            | write    |
| strlen            | ft_strlen (ta version) |
| strcpy            | ft_strcpy (ta version) |
| malloc (c00-c06)  | malloc (dès c07) |
