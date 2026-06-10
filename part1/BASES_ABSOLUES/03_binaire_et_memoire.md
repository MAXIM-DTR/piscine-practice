# 03 — Binaire, Bits, Octets et Mémoire

## Le binaire

L'ordinateur ne connaît que 0 et 1.
Un seul 0 ou 1 s'appelle un **bit** (binary digit).

```
Décimal:  0  1  2  3  4  5  6  7  8  9  10
Binaire:  0  1 10 11 100 101 110 111 1000 1001 1010
```

## L'octet (byte)

Un **octet** = 8 bits mis ensemble.

```
Un octet: 0 0 0 0 0 0 0 0
          ↑               ↑
        bit de            bit de
        poids fort        poids faible
```

Avec 8 bits on peut représenter 256 valeurs différentes (0 à 255).

```
00000000 = 0
00000001 = 1
00000010 = 2
00001010 = 10
11111111 = 255
```

## La mémoire RAM

La RAM = un immense tableau de milliards d'octets.
Chaque octet a une **adresse** (un numéro).

```
Adresse  Contenu
0x0000   [42]
0x0001   [17]
0x0002   [0]
0x0003   [255]
...
```

Quand tu crées une variable dans ton programme,
l'ordinateur réserve des cases dans ce tableau.

## Les unités

| Unité | Taille |
|-------|--------|
| 1 bit | 0 ou 1 |
| 1 octet (byte) | 8 bits |
| 1 Ko (kilooctet) | 1024 octets |
| 1 Mo (mégaoctet) | 1024 Ko |
| 1 Go (gigaoctet) | 1024 Mo |

Un `int` en C = **4 octets** = 32 bits.
Un `char` en C = **1 octet** = 8 bits.

## L'hexadécimal

Les adresses mémoire s'écrivent souvent en **hexadécimal** (base 16).
Digits: 0 1 2 3 4 5 6 7 8 9 A B C D E F

```
0xFF   = 255 en décimal  (15×16 + 15)
0x10   = 16 en décimal
0x1A   = 26 en décimal   (1×16 + 10)
```

En C, les adresses ressemblent à: `0x7fff5fbff8a0`

## Pourquoi tu dois savoir ça ?

En C, tu **gères la mémoire toi-même**.
Tu dois comprendre:
- Ce qu'est une adresse mémoire (pour les pointeurs)
- Combien d'octets occupe chaque type
- Pourquoi dépasser la taille d'un tableau = catastrophe

Un `int` → 4 cases consécutives en mémoire:
```
Adresse  Contenu
0x1000   [partie 1 de 42]
0x1001   [partie 2 de 42]
0x1002   [partie 3 de 42]
0x1003   [partie 4 de 42]
```

## Ce qu'il faut retenir

- 1 bit = 0 ou 1
- 1 octet = 8 bits
- `char` = 1 octet, `int` = 4 octets, `long` = 8 octets
- Chaque variable a une adresse en mémoire
- Les adresses s'écrivent en hexadécimal (0x...)
