# Leçon 06 — Arguments du programme (argc/argv)

## Prototype de main avec arguments

```c
int main(int argc, char **argv)
{
    // argc = nombre d'arguments (incluant le nom du programme)
    // argv = tableau de chaînes
    return (0);
}
```

## Exemple

```bash
./programme hello 42 world
```

```
argc = 4
argv[0] = "./programme"
argv[1] = "hello"
argv[2] = "42"
argv[3] = "world"
argv[4] = NULL  (toujours NULL après le dernier)
```

## Afficher tous les arguments

```c
int main(int argc, char **argv)
{
    int i = 1;   // commence à 1 pour ignorer argv[0]
    while (i < argc)
    {
        ft_putstr(argv[i]);
        write(1, "\n", 1);
        i++;
    }
    return (0);
}
```

## Convertir argv en nombre (ft_atoi)

```c
int    ft_atoi(char *str)
{
    int result = 0;
    int sign = 1;
    int i = 0;

    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
        i++;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return (result * sign);
}
```

## Trier les arguments (ft_sort_params)

```c
// Comparer deux chaînes
int    ft_strcmp(char *s1, char *s2)
{
    int i = 0;
    while (s1[i] && s1[i] == s2[i])
        i++;
    return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

// Tri à bulles sur argv
void    ft_sort_params(int argc, char **argv)
{
    int    i;
    int    j;
    char   *tmp;

    i = 1;
    while (i < argc - 1)
    {
        j = 1;
        while (j < argc - i)
        {
            if (ft_strcmp(argv[j], argv[j + 1]) > 0)
            {
                tmp = argv[j];
                argv[j] = argv[j + 1];
                argv[j + 1] = tmp;
            }
            j++;
        }
        i++;
    }
}
```

## Piège : argc == 1

```c
// argv[1] existe seulement si argc >= 2 !
if (argc < 2)
{
    write(1, "Usage: ./prog arg\n", 18);
    return (1);
}
```
