# 06 — Opérateurs

## Opérateurs arithmétiques

```c
int a = 10;
int b = 3;

a + b   // addition       = 13
a - b   // soustraction   = 7
a * b   // multiplication = 30
a / b   // division       = 3  ← ATTENTION: 10/3 = 3, PAS 3.33 !
a % b   // modulo         = 1  ← reste de la division entière
```

### Division entière

En C, diviser deux **entiers** donne toujours un entier (la partie entière).

```
10 / 3 = 3    (pas 3.33...)
7  / 2 = 3    (pas 3.5)
1  / 2 = 0    (pas 0.5)
```

### Modulo (%)

Le modulo = le reste après la division.

```
10 % 3 = 1     (10 = 3×3 + 1, le reste est 1)
8  % 2 = 0     (8 = 4×2 + 0, reste nul → 8 est pair)
7  % 2 = 1     (7 = 3×2 + 1, reste 1 → 7 est impair)
15 % 10 = 5
```

**Utilité:** tester si un nombre est pair/impair:
```c
if (n % 2 == 0) → n est pair
if (n % 2 == 1) → n est impair
```

## Opérateur d'affectation

```c
=    // affecter (donner une valeur)
```

**ATTENTION:** `=` en C n'est PAS l'égalité mathématique !
- `=` → "assigne la valeur de droite à gauche"
- `==` → "est-ce égal ?" (pour comparer)

```c
int n = 5;      // assigne 5 à n
n = n + 1;      // lis n, ajoute 1, stocke dans n → n vaut 6
n = 10;         // n vaut maintenant 10
```

## Raccourcis d'affectation

```c
n = n + 5;     ← même chose que →   n += 5;
n = n - 3;     ← même chose que →   n -= 3;
n = n * 2;     ← même chose que →   n *= 2;
n = n / 4;     ← même chose que →   n /= 4;
n = n % 3;     ← même chose que →   n %= 3;
```

## Incrément et décrément

```c
n++;    // ajoute 1 à n  (équivaut à n = n + 1)
n--;    // enlève 1 à n  (équivaut à n = n - 1)
```

C'est très utilisé dans les boucles.

## Opérateurs de comparaison

Retournent **1 (vrai)** ou **0 (faux)**.

```c
a == b   // est-ce que a est ÉGAL à b ?       (double égal !)
a != b   // est-ce que a est DIFFÉRENT de b ?
a < b    // est-ce que a est INFÉRIEUR à b ?
a > b    // est-ce que a est SUPÉRIEUR à b ?
a <= b   // est-ce que a est INFÉRIEUR OU ÉGAL à b ?
a >= b   // est-ce que a est SUPÉRIEUR OU ÉGAL à b ?
```

```c
int a = 5;
int b = 3;

a == b   → 0 (faux, 5 ≠ 3)
a != b   → 1 (vrai, 5 ≠ 3)
a > b    → 1 (vrai, 5 > 3)
a < b    → 0 (faux, 5 n'est pas < 3)
a >= 5   → 1 (vrai, 5 >= 5)
```

## Opérateurs logiques

Combiner plusieurs conditions:

```c
&&   // ET logique  (les deux conditions doivent être vraies)
||   // OU logique  (au moins une condition doit être vraie)
!    // NON logique (inverse vrai/faux)
```

```c
int age = 20;
int est_majeur = (age >= 18);           // 1 (vrai)
int a_billet = 1;                       // vrai

(age >= 18) && (a_billet == 1)  → 1   (les deux vrais)
(age >= 18) || (age < 5)        → 1   (au moins un vrai)
!(age >= 18)                    → 0   (inverse de vrai = faux)
```

## Priorité des opérateurs

Comme en maths, certains opérateurs sont évalués en premier.

```
1. ()      parenthèses (priorité maximale)
2. !       NON logique
3. * / %   multiplication, division, modulo
4. + -     addition, soustraction
5. < > <= >= comparaisons
6. == !=   égalité/inégalité
7. &&      ET logique
8. ||      OU logique
9. =       affectation (priorité minimale)
```

**En cas de doute → mets des parenthèses:**
```c
(a + b) * c   // plus clair que a + b * c
(a > 0) && (b > 0)  // plus clair que a > 0 && b > 0
```

## Erreur classique: = au lieu de ==

```c
// MAUVAIS (bug fréquent des débutants):
if (n = 5)   // AFFECTER 5 à n (toujours vrai !)

// BON:
if (n == 5)  // COMPARER n avec 5
```
