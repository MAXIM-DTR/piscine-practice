# Leçon 00 — Bases du C

## Compilation

```bash
cc -Wall -Wextra -Werror fichier.c -o programme
./programme
```

- `cc` = compilateur C
- `-Wall -Wextra -Werror` = TOUTES les warnings = erreurs (obligatoire à 42)

## Structure d'un programme C

```c
#include <unistd.h>   // bibliothèque pour write()

int main(void)
{
    // ton code ici
    return (0);       // 0 = succès
}
```

## La seule fonction autorisée à la piscine (au début) : write()

```c
// write(file_descriptor, buffer, size)
// fd: 1 = stdout, 2 = stderr
write(1, "A", 1);     // affiche: A
write(1, "\n", 1);    // affiche: newline
```

> À 42, `printf` est souvent INTERDITE. Utilise write().

## Afficher un caractère

```c
void    ft_putchar(char c)
{
    write(1, &c, 1);
}
```

- `&c` = adresse du caractère c en mémoire
- `1` = taille d'1 octet

## Valeurs ASCII importantes

| Char | ASCII |
|------|-------|
| '0'  | 48    |
| '9'  | 57    |
| 'A'  | 65    |
| 'Z'  | 90    |
| 'a'  | 97    |
| 'z'  | 122   |
| '\n' | 10    |
| ' '  | 32    |

## Boucles

```c
// for
int i = 0;
while (i < 26)
{
    write(1, &"ABCDEFGHIJKLMNOPQRSTUVWXYZ"[i], 1);
    i++;
}

// equivalant avec char arithmétique
char c = 'a';
while (c <= 'z')
{
    write(1, &c, 1);
    c++;
}
```

## Conditions

```c
if (n < 0)
    write(1, "N", 1);
else
    write(1, "P", 1);
```

## Exercice de test

Compile et exécute:
```bash
cc -Wall -Wextra -Werror test.c -o test && ./test
```
