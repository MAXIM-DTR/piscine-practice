# 11 — Structure d'un Programme C

## Le squelette minimal

```c
#include <unistd.h>

int    main(void)
{
    return (0);
}
```

Chaque ligne expliquée:

### `#include <unistd.h>`

"Inclure" = importer des fonctions déjà écrites par d'autres.
- `unistd.h` = donne accès à `write()`
- `stdlib.h` = donne accès à `malloc()`, `free()`
- Les `#include` vont TOUT EN HAUT du fichier

```c
#include <unistd.h>   // pour write()
#include <stdlib.h>   // pour malloc() et free()
```

### `int main(void)`

- `int` = la fonction main retourne un entier
- `main` = le nom (obligatoire, c'est le point de départ)
- `void` = ne prend aucun paramètre (ou `int argc, char **argv` pour les arguments)

### `{` et `}`

Les accolades délimitent le **bloc** de la fonction.
Tout le code entre `{` et `}` appartient à cette fonction.

### `return (0);`

Terminer main avec 0 = "programme terminé avec succès".

## Structure complète avec plusieurs fonctions

```c
#include <unistd.h>       /* ← includes en premier */

/*
** Description de la fonction:
** Affiche le caractère passé en paramètre.
*/
void    ft_putchar(char c)   /* ← fonctions utilitaires */
{
    write(1, &c, 1);
}

void    ft_print_alphabet(void)
{
    char c = 'a';
    while (c <= 'z')
    {
        ft_putchar(c);
        c++;
    }
    ft_putchar('\n');
}

int    main(void)            /* ← main en dernier */
{
    ft_print_alphabet();
    return (0);
}
```

## La norme 42 (Norminette)

À 42, ton code doit respecter la **Norme** sinon c'est 0 automatique.

### Règles essentielles

**Indentation:**
```c
// CORRECT: tabulations (pas d'espaces)
void    ma_fonction(void)
{
→   int i = 0;         // ← tabulation (touche Tab)
→   while (i < 10)
→   {
→   →   i++;
→   }
}
```

**Longueur des fonctions:**
- Maximum **25 lignes** par fonction
- Si ta fonction est trop longue → découpe en sous-fonctions

**Nombre de variables:**
- Maximum **5 variables** par fonction

**Espacement des types:**
```c
// CORRECT à 42:
int    main(void)           // 4 espaces entre type et nom
void    ft_putchar(char c)  // 4 espaces entre type et nom

// MAUVAIS:
int main(void)
void ft_putchar(char c)
```

**Pas de for, pas de do/while:**
```c
// INTERDIT à 42:
for (int i = 0; i < 10; i++) { ... }

// CORRECT:
int i = 0;
while (i < 10)
{
    i++;
}
```

**Commentaires:**
```c
// STYLE INTERDIT à 42:
// commentaire sur une ligne

/* STYLE AUTORISÉ à 42: */
/*
** Commentaire sur plusieurs lignes
** avec les étoiles
*/
```

## Vérifier la norme

```bash
norminette mon_fichier.c
```

Exemple de sortie correcte:
```
Norme: mon_fichier.c
OK!
```

Exemple d'erreur:
```
Error: DECL_ASSIGN_LINE   (line: 5, col: 2)
```

## Template de fichier pour les exercices 42

```c
/* ************************************************************************** */
/*                                                                            */
/*   nom_du_fichier.c                     :::      ::::::::                  */
/*                                       :+:      :+:    :+:                 */
/*   Par: login <login@student.42.fr>   +#+  +:+       +#+                   */
/*                                   +#+#+#+#+#+   +#+                       */
/*   Créé: 2024/01/01 00:00:00        #+#    #+#                             */
/*   Màj: 2024/01/01 00:00:00        ###   ########.fr                      */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_ma_fonction(char c)
{
    write(1, &c, 1);
}
```

L'en-tête (header) avec le logo 42 est créé automatiquement dans VSCode
avec l'extension "42 Header" (Ctrl+Alt+H sur Mac).

## Ordre conseillé dans un fichier

```
1. L'en-tête 42 (commentaire avec logo)
2. Les #include
3. Les #define (constantes) si besoin
4. Les prototypes si besoin
5. Les fonctions utilitaires
6. La fonction principale (ou main)
```
