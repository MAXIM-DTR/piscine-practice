# Leçon 01 — Variables et Types

## Types de base

```c
char    c = 'A';        // 1 octet  (-128 à 127)
int     n = 42;         // 4 octets (-2 milliards à +2 milliards)
float   f = 3.14;       // 4 octets (décimal)
double  d = 3.14159;    // 8 octets (décimal précis)
```

## Déclarer vs Initialiser

```c
int n;          // déclaré (valeur indéfinie = DANGER)
int n = 0;      // déclaré + initialisé (CORRECT)
```

## Opérateurs arithmétiques

```c
int a = 10;
int b = 3;

a + b   // 13
a - b   // 7
a * b   // 30
a / b   // 3  (division entière, pas 3.33)
a % b   // 1  (modulo = reste de la division)
```

## Opérateurs de comparaison

```c
a == b  // égal ?
a != b  // différent ?
a < b   // inférieur ?
a > b   // supérieur ?
a <= b  // inférieur ou égal ?
a >= b  // supérieur ou égal ?
```

## Opérateurs logiques

```c
(a > 0) && (b > 0)  // ET logique
(a > 0) || (b > 0)  // OU logique
!(a > 0)            // NON logique
```

## Conversion de type (cast)

```c
int a = 7;
int b = 2;
float res = (float)a / b;  // 3.5 (sans cast = 3)
```

## Afficher un nombre (sans printf)

```c
void    ft_putnbr(int n)
{
    if (n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }
    if (n >= 10)
        ft_putnbr(n / 10);
    char c = (n % 10) + '0';  // chiffre → ASCII
    write(1, &c, 1);
}
```

## Limites importantes

```c
#include <limits.h>
INT_MAX  // 2147483647
INT_MIN  // -2147483648
```

## Piège : débordement (overflow)

```c
int n = 2147483647;
n++;  // = -2147483648 (overflow !)
```
