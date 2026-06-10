# 09 — Fonctions

## Concept

Une fonction = un bloc de code réutilisable avec un nom.

Au lieu d'écrire le même code 10 fois → tu l'écris UNE FOIS dans une
fonction et tu l'**appelles** 10 fois.

En français:
```
DÉFINIR la fonction "afficher_bonjour":
    afficher "Bonjour!"

APPELER afficher_bonjour()
APPELER afficher_bonjour()
APPELER afficher_bonjour()
→ affiche "Bonjour!" trois fois
```

## Syntaxe

```
type_retour  nom_fonction(type param1, type param2)
{
    // corps de la fonction
    return (valeur);  // si type_retour != void
}
```

## Les 4 types de fonctions

### 1. Aucun paramètre, aucun retour

```c
void    dire_bonjour(void)
{
    write(1, "Bonjour!\n", 9);
}

// Appel:
dire_bonjour();
```

### 2. Avec paramètres, sans retour

```c
void    afficher_nombre(int n)
{
    // ... affiche n ...
}

// Appel:
afficher_nombre(42);
afficher_nombre(-7);
```

### 3. Sans paramètres, avec retour

```c
int    donner_la_reponse(void)
{
    return (42);
}

// Appel:
int reponse = donner_la_reponse();
// reponse == 42
```

### 4. Avec paramètres ET retour

```c
int    additionner(int a, int b)
{
    return (a + b);
}

// Appel:
int resultat = additionner(3, 4);
// resultat == 7
```

## Le type void

`void` = "rien" / "vide"

- `void` comme type de retour → la fonction ne retourne rien
- `void` comme paramètre → la fonction ne prend rien en entrée

```c
void    ma_fonction(void)  // rien en entrée, rien en sortie
{
    // ...
}
```

## return

`return` = "retourner cette valeur et sortir de la fonction"

```c
int    maximum(int a, int b)
{
    if (a > b)
        return (a);   // sortie immédiate avec valeur a
    return (b);       // sortie avec valeur b
}
```

Dès que `return` est exécuté → la fonction s'arrête.
Le code après le `return` n'est pas exécuté.

## main() est une fonction

Le programme commence toujours par `main()`.

```c
int    main(void)
{
    // code principal
    return (0);   // 0 = programme terminé avec succès
}
```

`return (0)` dans main → dit au système "tout s'est bien passé".
`return (1)` (ou autre) → dit "il y a eu une erreur".

## Ordre de déclaration

En C, tu dois DÉCLARER une fonction AVANT de l'utiliser.

```c
// ERREUR: utiliser avant de déclarer
int main(void)
{
    afficher();   // ERREUR: afficher pas encore connu !
    return (0);
}

void afficher(void)
{
    write(1, "coucou\n", 7);
}
```

**Solution 1: définir la fonction AVANT main()**
```c
void afficher(void)
{
    write(1, "coucou\n", 7);
}

int main(void)
{
    afficher();   // OK: afficher est connu
    return (0);
}
```

**Solution 2: prototype (déclaration anticipée)**
```c
void afficher(void);  // ← prototype (juste la signature)

int main(void)
{
    afficher();   // OK
    return (0);
}

void afficher(void)  // ← définition complète
{
    write(1, "coucou\n", 7);
}
```

## Portée des variables (scope)

Les variables déclarées dans une fonction n'existent QUE dans cette fonction.

```c
void ma_fonction(void)
{
    int x = 5;   // x existe seulement ici
}

int main(void)
{
    ma_fonction();
    // x n'existe PAS ici !
    return (0);
}
```

C'est pourquoi on utilise des paramètres et des valeurs de retour
pour communiquer entre fonctions.

## Exemple complet

```c
#include <unistd.h>

void    ft_putchar(char c)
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

int    main(void)
{
    ft_print_alphabet();
    return (0);
}
```
