# 08 — Boucles (while)

## Concept

Une boucle = répéter des instructions tant qu'une condition est vraie.

En français:
```
TANT QUE (le compteur < 10)
    afficher le compteur
    incrémenter le compteur
```

## À 42: utilise WHILE, pas FOR

À 42 School, la norme interdit le `for`. Utilise `while`.

## Syntaxe

```c
while (condition)
{
    // code répété tant que condition est vraie
}
```

## Exemple: compter de 0 à 9

```c
int i = 0;            // initialiser le compteur

while (i < 10)        // condition: continuer si i < 10
{
    // afficher i ici
    i++;              // incrémenter i (OBLIGATOIRE sinon boucle infinie)
}
```

Trace d'exécution:
```
i = 0: 0 < 10 → vrai → exécute → i devient 1
i = 1: 1 < 10 → vrai → exécute → i devient 2
...
i = 9: 9 < 10 → vrai → exécute → i devient 10
i = 10: 10 < 10 → FAUX → sortie de boucle
```

## La boucle infinie (DANGER)

```c
int i = 0;
while (i < 10)
{
    // OUBLI: i++;
    // i ne change jamais → toujours < 10 → boucle infinie !
}
// Programme bloqué pour toujours
// Ctrl+C pour arrêter
```

**Toujours vérifier que ta condition finira par devenir fausse.**

## Exemples pratiques

### Afficher l'alphabet

```c
char c = 'a';
while (c <= 'z')
{
    write(1, &c, 1);  // affiche le caractère
    c++;              // passe au suivant
}
write(1, "\n", 1);
// Affiche: abcdefghijklmnopqrstuvwxyz
```

### Calculer la somme de 1 à 10

```c
int somme = 0;
int i = 1;

while (i <= 10)
{
    somme = somme + i;  // ou somme += i;
    i++;
}
// somme = 55 (1+2+3+4+5+6+7+8+9+10)
```

### Boucle avec décrément

```c
int i = 10;
while (i >= 1)
{
    // compter à rebours
    i--;
}
// Compte: 10, 9, 8, ..., 1
```

## Boucles imbriquées

Une boucle dans une boucle. Utile pour les tableaux 2D.

```c
int i = 0;
while (i < 3)
{
    int j = 0;
    while (j < 3)
    {
        // exécuté 9 fois (3 × 3)
        j++;
    }
    i++;
}
```

Trace:
```
i=0: j=0, j=1, j=2
i=1: j=0, j=1, j=2
i=2: j=0, j=1, j=2
```

## Combinaisons de chiffres (exercice c00)

```c
// Afficher toutes les paires (i, j) où i < j
char i = '0';
while (i <= '8')          // premier chiffre: 0 à 8
{
    char j = i + 1;
    while (j <= '9')      // deuxième: toujours > i
    {
        write(1, &i, 1);
        write(1, &j, 1);
        // si c'est pas la dernière paire: ", "
        j++;
    }
    i++;
}
```

## break et continue

```c
// break: sortir immédiatement de la boucle
int i = 0;
while (i < 100)
{
    if (i == 5)
        break;     // sortir quand i == 5
    i++;
}
// i vaut 5 ici

// continue: passer à l'itération suivante
int i = 0;
while (i < 10)
{
    i++;
    if (i % 2 == 0)
        continue;  // sauter les pairs
    // ce code ne s'exécute que pour les impairs
}
```

## Schéma mental

```
AVANT la boucle:
    initialiser les variables

while (condition):
    exécuter le corps
    MODIFIER la variable de la condition ← ne pas oublier !

APRÈS la boucle:
    continuer le programme
```
