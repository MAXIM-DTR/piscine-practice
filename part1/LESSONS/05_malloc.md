# Leçon 05 — Allocation Dynamique (malloc)

## Stack vs Heap

```
STACK (automatique):          HEAP (manuel):
- Variables locales           - malloc() / free()
- Durée: vie de la fonction   - Durée: jusqu'à free()
- Taille limitée (~8MB)       - Taille: RAM disponible
- Gérée auto                  - TU gères (danger !)
```

## malloc()

```c
#include <stdlib.h>

void *malloc(size_t size);
// Alloue 'size' octets dans le heap
// Retourne un pointeur ou NULL si échec
```

## Utilisation typique

```c
// Allouer un tableau de 10 ints
int *tab = (int *)malloc(10 * sizeof(int));
if (tab == NULL)
    return (NULL);  // TOUJOURS vérifier !

tab[0] = 42;
tab[1] = 100;
// ...

free(tab);  // TOUJOURS libérer !
tab = NULL; // bonne pratique
```

## sizeof()

```c
sizeof(int)    // 4 octets
sizeof(char)   // 1 octet
sizeof(double) // 8 octets
sizeof(int *)  // 8 octets (pointeur 64-bit)
```

## ft_strdup — exemple classique

```c
char    *ft_strdup(char *src)
{
    int     len;
    char    *dst;
    int     i;

    len = 0;
    while (src[len])
        len++;
    dst = (char *)malloc((len + 1) * sizeof(char));
    if (dst == NULL)
        return (NULL);
    i = 0;
    while (i < len)
    {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
    return (dst);
}
```

## ft_range — tableau d'ints

```c
int     *ft_range(int min, int max)
{
    int *tab;
    int i;
    int size;

    if (min >= max)
        return (NULL);
    size = max - min;
    tab = (int *)malloc(size * sizeof(int));
    if (tab == NULL)
        return (NULL);
    i = 0;
    while (i < size)
    {
        tab[i] = min + i;
        i++;
    }
    return (tab);
}
```

## Memory leaks

```c
char *str = malloc(10);
// ... utilisation ...
// OUBLI de free(str) = memory leak
// Valgrind le détecte:
// valgrind --leak-check=full ./programme
```

## Règles d'or

1. Chaque `malloc` → un `free`
2. Vérifier `NULL` après malloc
3. Ne jamais accéder après `free`
4. Ne jamais `free` deux fois (double free = UB)

## Vérifier avec Valgrind

```bash
cc -g programme.c -o prog
valgrind --leak-check=full ./prog
# "no leaks are possible" = parfait
```
