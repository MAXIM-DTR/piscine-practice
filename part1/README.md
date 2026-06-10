# Piscine 42 — Entraînement C

## Structure

```
part1/
├── LESSONS/                   ← Apprends ici (lis avant chaque chapitre)
│   ├── 00_bases_du_C.md       ← write, boucles, ASCII
│   ├── 01_variables_et_types.md
│   ├── 02_pointeurs.md        ← IMPORTANT: lis bien celui-ci
│   ├── 03_chaines.md          ← strlen, strcpy, strcmp
│   ├── 04_recursion.md        ← factorielle, fibonacci
│   ├── 05_malloc.md           ← malloc, free, valgrind
│   ├── 06_argc_argv.md
│   └── 07_pointeurs_de_fonctions.md
│
├── c00/   ← Affichage (write, boucles)
├── c01/   ← Pointeurs de base
├── c02/   ← Manipuler les chaînes
├── c03/   ← Fonctions str avancées
├── c04/   ← Nombres, bases, atoi
├── c05/   ← Récursion et maths
├── c06/   ← argc / argv
├── c07/   ← malloc / free
└── c11/   ← Pointeurs de fonctions
```

## Workflow recommandé

```bash
# 1. Lire la leçon
cat LESSONS/00_bases_du_C.md

# 2. Ouvrir l'exercice
vim c00/ex00_ft_putchar.c

# 3. Coder, puis compiler
cc -Wall -Wextra -Werror c00/ex00_ft_putchar.c -o test

# 4. Tester
./test

# 5. Avec valgrind (pour c07)
valgrind --leak-check=full ./test
```

## Règles 42

- Pas de `printf` (utilise `write`)
- Pas de variables globales
- Pas de `for` (utilise `while`)
- Toujours: `cc -Wall -Wextra -Werror`
- Norme 42: fonctions max 25 lignes, 5 variables par fonction

## Ordre d'apprentissage

1. **c00** → maîtrise `write` et les boucles
2. **c01** → comprends les pointeurs (CRITIQUE)
3. **c02/c03** → manipulation de chaînes
4. **c04** → nombres et conversions de bases
5. **c05** → récursion
6. **c06** → arguments
7. **c07** → malloc (niveau +++)
8. **c11** → pointeurs de fonctions (niveau +++)
