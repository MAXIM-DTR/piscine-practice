# 12 — Erreurs Communes des Débutants

## Les bugs les plus fréquents

### 1. Oublier le point-virgule

```c
int n = 5         // ERREUR: ; manquant
int n = 5;        // CORRECT
```

Erreur du compilateur:
```
error: expected ';' after expression
```

### 2. Confondre = et ==

```c
if (n = 5)     // BUG: affecte 5 à n, puis teste (toujours vrai)
if (n == 5)    // CORRECT: compare n avec 5
```

### 3. Boucle infinie (oublier l'incrément)

```c
int i = 0;
while (i < 10)
{
    write(1, "oups\n", 5);
    // OUBLI: i++;
    // i ne change jamais → boucle infinie !
}
```

Symptôme: le programme ne s'arrête jamais.
Solution: Ctrl+C pour le tuer.

### 4. Point-virgule après le while

```c
while (i < 10);   // ← le ; = boucle vide infinie !
{
    i++;           // ← ce code n'est jamais dans la boucle
}
```

### 5. Utiliser une variable non initialisée

```c
int n;
write(1, &n, 4);  // n contient de la poubelle mémoire !

int n = 0;        // CORRECT: initialiser
```

### 6. Dépasser les bornes d'un tableau

```c
char tab[5] = "abcd";    // tab[0] à tab[4]
tab[5] = 'e';            // DANGER: hors des bornes !
// Peut crasher ou corrompre la mémoire
```

### 7. Oublier le \0 dans les chaînes

```c
char tab[5];
tab[0] = 'h';
tab[1] = 'i';
// OUBLI: tab[2] = '\0';
// La chaîne n'est pas terminée → comportement indéfini
```

### 8. Mauvaise taille dans write

```c
write(1, "Hello", 10);   // BUG: "Hello" = 5 chars, pas 10
write(1, "Hello", 5);    // CORRECT
write(1, "Hello\n", 6);  // CORRECT (avec le \n)
```

## Messages d'erreur courants

### "undeclared identifier"

```
error: use of undeclared identifier 'n'
```
→ Tu utilises une variable qui n'a pas été déclarée.

```c
// MAUVAIS:
n = 42;       // n pas déclaré !

// CORRECT:
int n = 42;   // déclaration + initialisation
```

### "expected ';'"

```
error: expected ';' after expression
```
→ Tu as oublié un point-virgule.

### "implicit declaration of function"

```
warning: implicit declaration of function 'write'
```
→ Tu utilises une fonction sans inclure son header.

```c
#include <unistd.h>   // ← ajouter ceci pour write()
```

### "control reaches end of non-void function"

```
warning: control reaches end of non-void function
```
→ Ta fonction doit retourner quelque chose mais tu as oublié le `return`.

```c
int ma_fonction(void)
{
    int n = 5;
    // OUBLI: return (n);
}

// CORRECT:
int ma_fonction(void)
{
    int n = 5;
    return (n);
}
```

## Méthode de débogage

Quand ton programme ne marche pas:

1. **Lis l'erreur du compilateur** (ligne par ligne, la première surtout)
2. **Trace mentalement** l'exécution (prends un papier et un crayon)
3. **Ajoute des write()** pour voir où tu en es:
   ```c
   write(1, "J'arrive ici\n", 13);  // debug temporaire
   ```
4. **Vérifie les conditions** de ta boucle
5. **Vérifie que tu incrémentes** dans la boucle

## Checklist avant de soumettre

```
□ Le programme compile: cc -Wall -Wextra -Werror fichier.c -o test
□ Aucun warning
□ Le programme s'exécute sans crasher
□ Le résultat est correct
□ La norminette passe: norminette fichier.c
□ Le fichier s'appelle exactement comme demandé
□ Le prototype de la fonction est exactement comme demandé
```
