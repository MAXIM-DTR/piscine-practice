# 05 — C'est quoi une Variable ?

## Concept

Une variable = une **boîte en mémoire** avec:
- Un **nom** (pour qu'on puisse l'appeler)
- Un **type** (quelle sorte de valeur elle peut stocker)
- Une **valeur** (ce qu'elle contient)
- Une **adresse** (où elle est en mémoire)

```
    NOM: age
    TYPE: int (entier)
    VALEUR: 25
    ADRESSE: 0x7fff5abc  (quelque part en RAM)

    [  25  ]
    0x7fff5abc
```

## Déclarer une variable

```
type  nom;
int   age;
```

"Déclarer" = dire à l'ordinateur "réserve-moi une boîte de ce type".

```
int age;
          ↓
L'ordinateur réserve 4 octets en mémoire pour stocker un entier.
age contient une valeur INDÉFINIE (poubelle).
```

## Initialiser une variable

```
type  nom  =  valeur;
int   age  =  25;
```

"Initialiser" = donner une valeur initiale.

```
int age = 25;
          ↓
L'ordinateur réserve 4 octets ET y met la valeur 25.
```

## Les types en C

### int — nombre entier

```c
int score = 0;
int temperature = -15;
int population = 8000000000;  // ATTENTION: peut dépasser !
```

- Taille: 4 octets
- Valeurs possibles: -2 147 483 648 à 2 147 483 647

### char — un caractère

```c
char lettre = 'A';
char chiffre = '7';
char newline = '\n';  // retour à la ligne
```

- Taille: 1 octet
- Stocke un caractère OU un petit entier (-128 à 127)
- Les caractères s'écrivent entre **apostrophes** `'A'`

### float / double — nombres décimaux

```c
float prix = 9.99;
double pi = 3.14159265358979;
```

- `float`: 4 octets, moins précis
- `double`: 8 octets, plus précis

## Les noms de variables

**Règles obligatoires:**
- Commence par une lettre ou `_`
- Contient uniquement lettres, chiffres, `_`
- Pas d'espaces, pas d'accents, pas de `-`
- Sensible à la casse (`age` ≠ `Age` ≠ `AGE`)

**Conventions 42:**
- Noms descriptifs: `age` pas `a`
- snake_case pour les variables: `mon_score`, `nb_de_vies`
- Pas de majuscules dans les noms de variables normaux

```c
// BON:
int age = 25;
int nb_de_joueurs = 4;
char premiere_lettre = 'A';

// MAUVAIS (mais ça compile):
int x = 25;           // pas descriptif
int monAge = 25;      // mauvais style à 42

// ERREUR (ne compile pas):
int mon age = 25;     // espace interdit
int 2score = 0;       // commence par un chiffre
int mon-score = 0;    // tiret interdit
```

## Affecter une valeur

```c
int score;      // déclaration
score = 100;    // affectation

// ou en une seule ligne:
int score = 100; // déclaration + initialisation
```

## Changer une valeur

```c
int score = 0;
score = 10;      // score vaut maintenant 10
score = 25;      // score vaut maintenant 25
score = score + 5; // score vaut maintenant 30
```

## Erreur classique: utiliser sans initialiser

```c
int n;
// n contient une valeur aléatoire (poubelle mémoire !)
// Utiliser n ici = comportement indéfini = DANGER
```

**Toujours initialiser tes variables:**
```c
int n = 0;  // OK
```

## Résumé visuel

```
int   age   =   25;
 ↑     ↑         ↑
TYPE  NOM      VALEUR

char  lettre = 'A';
  ↑     ↑        ↑
TYPE   NOM     VALEUR (entre apostrophes pour char)
```
