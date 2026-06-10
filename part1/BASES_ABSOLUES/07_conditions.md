# 07 — Conditions (if / else)

## Concept

Une condition = "si X est vrai, fais ça, sinon fais autre chose".

En français:
```
SI (le score >= 100)
    afficher "Gagné!"
SINON
    afficher "Perdu..."
```

## Syntaxe en C

```c
if (condition)
{
    // code exécuté si condition est VRAIE (non-nulle)
}
else
{
    // code exécuté si condition est FAUSSE (nulle)
}
```

## Exemple simple

```c
int age = 20;

if (age >= 18)
{
    write(1, "Majeur\n", 7);
}
else
{
    write(1, "Mineur\n", 7);
}
// Affiche: Majeur
```

## if sans else

```c
int score = 100;

if (score == 100)
{
    write(1, "Score parfait!\n", 15);
}
// Si score != 100: rien ne s'affiche, on continue
```

## if / else if / else

```c
int note = 75;

if (note >= 90)
{
    write(1, "A\n", 2);
}
else if (note >= 80)
{
    write(1, "B\n", 2);
}
else if (note >= 70)
{
    write(1, "C\n", 2);
}
else
{
    write(1, "Echec\n", 6);
}
// Affiche: C
```

## Conditions avec opérateurs logiques

```c
int age = 25;
int has_id = 1;

if (age >= 18 && has_id == 1)
{
    write(1, "Entree autorisee\n", 17);
}

int est_weekend = 0;
int est_conge = 1;

if (est_weekend == 1 || est_conge == 1)
{
    write(1, "Repos!\n", 7);
}
```

## Vrai et Faux en C

**En C, il n'y a pas de type booléen (true/false).**
- **0** = FAUX
- **Tout ce qui n'est pas 0** = VRAI

```c
if (1)          // toujours vrai
if (0)          // toujours faux
if (-42)        // vrai (non-nul)
if (n)          // vrai si n != 0
if (!n)         // vrai si n == 0
```

## Accolades ou pas ?

Si une seule instruction → les accolades sont optionnelles:

```c
// Avec accolades (recommandé):
if (n > 0)
{
    write(1, "positif\n", 8);
}

// Sans accolades (court mais risqué):
if (n > 0)
    write(1, "positif\n", 8);
```

**À 42, mets TOUJOURS les accolades.** C'est la norme.

## Conditions imbriquées

```c
int a = 5;
int b = 3;
int c = 7;

if (a > b)
{
    if (a > c)
    {
        write(1, "a est le plus grand\n", 20);
    }
    else
    {
        write(1, "c est le plus grand\n", 20);
    }
}
else
{
    write(1, "b est le plus grand ou egal a a\n", 32);
}
```

## Erreurs classiques

```c
// ERREUR: point-virgule après le if
if (n > 0);               // ← ce ; ferme le if !
    write(1, "...", 3);   // ← s'exécute TOUJOURS

// CORRECT:
if (n > 0)
    write(1, "...", 3);

// ERREUR: = au lieu de ==
if (n = 0)    // affecte 0 à n, puis teste (toujours faux)
if (n == 0)   // compare n avec 0 ← CORRECT
```
