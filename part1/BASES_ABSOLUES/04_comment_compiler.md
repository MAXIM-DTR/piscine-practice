# 04 — Compiler et Exécuter un Programme

## C'est quoi la compilation ?

Tu écris du C (texte lisible). L'ordinateur ne comprend pas ça.
Il faut **traduire** ton code en langage machine (binaire).
Cette traduction = la **compilation**.

```
fichier.c (texte)  →  [compilateur cc]  →  fichier binaire  →  exécutable
```

## La commande de compilation

```bash
cc -Wall -Wextra -Werror fichier.c -o nom_du_programme
```

Décortiquons chaque partie:
- `cc` → le compilateur (C Compiler)
- `-Wall` → active TOUS les avertissements ("Warnings All")
- `-Wextra` → active encore plus d'avertissements
- `-Werror` → transforme les avertissements en ERREURS (obligatoire à 42)
- `fichier.c` → ton fichier source
- `-o nom` → nomme le fichier de sortie ("output")

## Exemple complet

```bash
# Compiler:
cc -Wall -Wextra -Werror mon_programme.c -o mon_programme

# Exécuter:
./mon_programme

# Le ./ signifie "dans le dossier actuel"
```

## Ce que tu vois quand il y a une erreur

```
mon_programme.c:5:3: error: use of undeclared identifier 'n'
    n = 42;
    ^
1 error generated.
```

Lire une erreur de compilation:
- `mon_programme.c` → le fichier
- `:5` → la ligne 5
- `:3` → la colonne 3
- `error:` → type d'erreur
- `use of undeclared identifier 'n'` → message de l'erreur

**Lis toujours la PREMIÈRE erreur.** Corriger la première résout souvent les suivantes.

## Erreur vs Warning

**Erreur** (`error:`) → le programme ne compile pas du tout.
**Warning** (`warning:`) → le programme compile mais il y a un problème potentiel.

Avec `-Werror`, les warnings deviennent des erreurs → résous-les TOUS.

## Le cycle de développement

```
1. Écrire du code (vim ou vscode)
2. Sauvegarder
3. Compiler: cc -Wall -Wextra -Werror fichier.c -o test
4. Si erreur → relire l'erreur → retour à l'étape 1
5. Si ça compile → exécuter: ./test
6. Si résultat mauvais → retour à l'étape 1
7. Si résultat correct → exercice terminé ✓
```

## Compiler plusieurs fichiers

```bash
# Un seul fichier:
cc -Wall -Wextra -Werror main.c -o programme

# Plusieurs fichiers:
cc -Wall -Wextra -Werror main.c utils.c -o programme
```

## Astuces

```bash
# Flèche ↑ dans le terminal = commande précédente
# Au lieu de retaper: cc -Wall -Wextra -Werror ...
# Appuie juste sur ↑ puis Entrée

# Voir si l'exécutable a été créé:
ls -la
# Le fichier avec * ou couleur verte = exécutable
```

## Test: "Hello World"

Le programme le plus simple qui existe. **Ne tape pas encore de code.**
Lis juste, comprends la structure:

```c
#include <unistd.h>

int main(void)
{
    write(1, "Hello World\n", 12);
    return (0);
}
```

Traduction en français:
```
[inclure les outils système]

[démarrer le programme]
{
    [écrire "Hello World" + retour à la ligne sur l'écran]
    [terminer le programme avec succès]
}
```

Compilation et exécution:
```bash
cc -Wall -Wextra -Werror hello.c -o hello
./hello
# Affiche: Hello World
```
