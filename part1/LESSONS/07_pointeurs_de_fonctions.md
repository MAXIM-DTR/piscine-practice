# Leçon 07 — Pointeurs de Fonctions

## Concept

Pointeur vers une fonction = variable qui stocke l'adresse d'une fonction.

## Syntaxe

```c
// Déclarer un pointeur de fonction:
// type_retour (*nom)(type_params)

int (*f)(int, int);    // f pointe vers une fonction (int,int) → int
void (*g)(char);       // g pointe vers une fonction (char) → void
```

## Exemple simple

```c
int    add(int a, int b)
{
    return (a + b);
}

int    mul(int a, int b)
{
    return (a * b);
}

int main(void)
{
    int (*op)(int, int);

    op = &add;
    op(3, 4);    // appelle add(3, 4) = 7

    op = &mul;
    op(3, 4);    // appelle mul(3, 4) = 12
    return (0);
}
```

## Utilité : passer une fonction en paramètre

```c
// Appliquer une fonction à chaque élément d'un tableau
void    ft_foreach(int *tab, int size, void (*f)(int))
{
    int i = 0;
    while (i < size)
    {
        f(tab[i]);
        i++;
    }
}

void    print_int(int n)
{
    // affiche n...
}

// Utilisation:
int tab[] = {1, 2, 3, 4, 5};
ft_foreach(tab, 5, &print_int);
```

## ft_map — transformer un tableau

```c
// Crée nouveau tableau avec f appliqué à chaque élément
int    *ft_map(int *tab, int size, int (*f)(int))
{
    int *result = (int *)malloc(size * sizeof(int));
    int i = 0;
    while (i < size)
    {
        result[i] = f(tab[i]);
        i++;
    }
    return (result);
}
```

## ft_count_if — compter selon critère

```c
int    ft_count_if(int *tab, int size, int (*f)(int))
{
    int count = 0;
    int i = 0;
    while (i < size)
    {
        if (f(tab[i]))
            count++;
        i++;
    }
    return (count);
}

// Exemple d'usage:
int    is_even(int n) { return (n % 2 == 0); }
int count = ft_count_if(tab, 5, &is_even);
```

## Typedef pour simplifier

```c
typedef int (*t_func)(int);

// Au lieu de:
int (*f)(int) = &some_function;
// Tu peux écrire:
t_func f = &some_function;
```

## Piège : vérifier NULL

```c
void    ft_foreach(int *tab, int size, void (*f)(int))
{
    if (!tab || !f)
        return;
    // ...
}
```
