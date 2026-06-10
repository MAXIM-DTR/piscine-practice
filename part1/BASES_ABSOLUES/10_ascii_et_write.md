# 10 — ASCII et la fonction write

## C'est quoi ASCII ?

L'ordinateur stocke tout en nombres. Les lettres aussi.
**ASCII** = tableau qui associe chaque caractère à un nombre.

```
Nombre  Caractère
32      espace
48      '0'
49      '1'
...
57      '9'
65      'A'
66      'B'
...
90      'Z'
97      'a'
98      'b'
...
122     'z'
10      '\n' (newline, retour à la ligne)
```

## Ce que ça signifie en pratique

```c
char c = 'A';    // c contient le nombre 65
char c = 65;     // EXACTEMENT PAREIL

'A' + 1 == 'B'   // 65 + 1 = 66 = 'B'
'a' - 'A' == 32  // 97 - 65 = 32 (différence min/maj)
'5' - '0' == 5   // 53 - 48 = 5 (convertir chiffre ASCII → int)
```

## Tableau ASCII essentiel

```
CHIFFRES:
'0'=48  '1'=49  '2'=50  '3'=51  '4'=52
'5'=53  '6'=54  '7'=55  '8'=56  '9'=57

MAJUSCULES:
'A'=65  'B'=66  ...  'Z'=90

MINUSCULES:
'a'=97  'b'=98  ...  'z'=122

SPÉCIAUX:
'\n'=10  ' '=32  '!'=33  '+'=43  '-'=45
```

**Méthode:** retiens juste '0'=48, 'A'=65, 'a'=97.
Ensuite calcule: 'C' = 65+2 = 67.

## write() — la fonction d'affichage

```c
#include <unistd.h>

ssize_t write(int fd, const void *buf, size_t count);
```

Paramètres:
- `fd` = file descriptor (1 = écran/stdout, 2 = stderr)
- `buf` = pointeur vers ce qu'on veut écrire
- `count` = nombre d'octets à écrire

Retourne: nombre d'octets écrits (-1 si erreur).

## Utiliser write

### Écrire un texte fixe

```c
write(1, "Hello\n", 6);
// 1 = stdout (écran)
// "Hello\n" = le texte (6 caractères: H,e,l,l,o,\n)
// 6 = nombre de bytes à écrire (DOIT correspondre)
```

**PIÈGE:** le troisième argument DOIT être la taille exacte.
```c
write(1, "Hello", 3);   // affiche seulement "Hel"
write(1, "Hi\n", 10);  // DANGER: écrit 10 bytes alors que "Hi\n" = 3
```

### Écrire un seul caractère

```c
char c = 'A';
write(1, &c, 1);    // &c = adresse de c, on écrit 1 byte
```

`&c` = "l'adresse de la variable c".
`write` a besoin d'une adresse, pas d'une valeur directe.

### Erreur classique

```c
write(1, 'A', 1);    // ERREUR: 'A' = 65, pas une adresse !
write(1, &c, 1);     // CORRECT: &c = adresse mémoire du char
```

## Exemples courants

```c
// Afficher un caractère:
void    ft_putchar(char c)
{
    write(1, &c, 1);
}

// Afficher l'alphabet:
void    ft_print_alphabet(void)
{
    char c = 'a';
    while (c <= 'z')
    {
        write(1, &c, 1);
        c++;
    }
    write(1, "\n", 1);
}

// Convertir chiffre → char et afficher:
void    afficher_chiffre(int n)
{
    char c = n + '0';    // 5 + 48 = 53 = '5'
    write(1, &c, 1);
}

// Afficher tous les chiffres:
void    ft_print_numbers(void)
{
    char c = '0';
    while (c <= '9')
    {
        write(1, &c, 1);
        c++;
    }
    write(1, "\n", 1);
}
```

## Conversions ASCII utiles

```c
// Chiffre (char) → entier:
char c = '7';
int n = c - '0';    // 55 - 48 = 7

// Entier → chiffre (char):
int n = 7;
char c = n + '0';   // 7 + 48 = 55 = '7'

// Minuscule → majuscule:
char c = 'a';
char maj = c - 32;  // 97 - 32 = 65 = 'A'
// ou: char maj = c - 'a' + 'A';  // plus clair

// Majuscule → minuscule:
char c = 'A';
char min = c + 32;  // 65 + 32 = 97 = 'a'
```
