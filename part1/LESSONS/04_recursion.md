# Leçon 04 — Récursion

## Principe

Fonction qui s'appelle elle-même. Doit avoir:
1. **Cas de base** (condition d'arrêt) → sinon boucle infinie
2. **Appel récursif** avec problème PLUS PETIT

## Exemple : factorielle

```
5! = 5 × 4 × 3 × 2 × 1
   = 5 × 4!
   = 5 × (4 × 3!)
   ...
   = 5 × 4 × 3 × 2 × 1! = 120
```

```c
int    ft_recursive_factorial(int n)
{
    if (n <= 1)         // CAS DE BASE
        return (1);
    return (n * ft_recursive_factorial(n - 1));  // APPEL RÉCURSIF
}
```

## Tracer l'exécution

```
ft_recursive_factorial(4)
  → 4 * ft_recursive_factorial(3)
       → 3 * ft_recursive_factorial(2)
            → 2 * ft_recursive_factorial(1)
                 → return 1
            → return 2 * 1 = 2
       → return 3 * 2 = 6
  → return 4 * 6 = 24
```

## Récursion vs Itération

```c
// Itératif
int    ft_iterative_factorial(int n)
{
    int result = 1;
    int i = 1;
    while (i <= n)
    {
        result *= i;
        i++;
    }
    return (result);
}

// Récursif
int    ft_recursive_factorial(int n)
{
    if (n <= 1)
        return (1);
    return (n * ft_recursive_factorial(n - 1));
}
```

## Fibonacci

```
fib(0) = 0
fib(1) = 1
fib(n) = fib(n-1) + fib(n-2)
```

```c
int    ft_fibonacci(int index)
{
    if (index < 0)
        return (-1);
    if (index == 0)
        return (0);
    if (index == 1)
        return (1);
    return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}
```

## Puissance

```c
int    ft_recursive_power(int nb, int power)
{
    if (power < 0)
        return (0);
    if (power == 0)
        return (1);
    return (nb * ft_recursive_power(nb, power - 1));
}
```

## Piège : stack overflow

```c
// Infini (pas de cas de base):
int bad(int n)
{
    return (bad(n - 1));  // SEGFAULT après ~8000 appels
}
```

## Quand utiliser la récursion ?

- Problèmes naturellement récursifs : arbres, fractales, parsing
- Fibonacci, factorielle, exponentielle
- Attention : récursion plus lente que itération (overhead d'appel)
