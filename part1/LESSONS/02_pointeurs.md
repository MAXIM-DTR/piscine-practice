# Leçon 02 — Pointeurs

## Concept fondamental

Un pointeur = variable qui stocke une ADRESSE mémoire.

```
Mémoire:
Adresse  Valeur
0x1000   42      ← int n = 42;
0x1004   0x1000  ← int *p = &n;  (p pointe vers n)
```

## Syntaxe

```c
int  n = 42;
int *p;          // déclare pointeur vers int
p = &n;          // & = "adresse de" n
*p = 100;        // * = "valeur à l'adresse" (déréférencement)
// maintenant n == 100
```

## Règle mnémotechnique

- `&variable` → donne l'**adresse** de la variable
- `*pointeur` → donne la **valeur** à cette adresse

## Pourquoi les pointeurs ?

Modifier une variable depuis une autre fonction:

```c
// SANS pointeur (ne marche PAS)
void swap_broken(int a, int b)
{
    int tmp = a;
    a = b;
    b = tmp;
    // a et b sont des COPIES, l'original ne change pas
}

// AVEC pointeurs (marche)
void ft_swap(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

// Appel:
int x = 5, y = 10;
ft_swap(&x, &y);
// x = 10, y = 5 ✓
```

## Pointeurs et tableaux

```c
int tab[3] = {10, 20, 30};
int *p = tab;       // tab = adresse du premier élément

*p       // 10  (tab[0])
*(p + 1) // 20  (tab[1])
*(p + 2) // 30  (tab[2])
```

## Pointeurs et chaînes

```c
char *str = "hello";
// str pointe vers 'h', puis 'e', 'l', 'l', 'o', '\0'

// Parcourir:
int i = 0;
while (str[i] != '\0')
{
    write(1, &str[i], 1);
    i++;
}
```

## Pointeur NULL

```c
int *p = NULL;  // pointeur qui ne pointe NULLE PART

// TOUJOURS vérifier avant déréférencement:
if (p != NULL)
    *p = 42;  // sécurisé
```

## Double pointeur

```c
int  n = 42;
int *p = &n;
int **pp = &p;   // pointeur vers un pointeur

**pp = 100;      // modifie n via pp→p→n
```

## Erreurs classiques

```c
int *p;
*p = 42;  // SEGFAULT: p non initialisé !

int *p = NULL;
*p = 42;  // SEGFAULT: déréférencement de NULL !
```
