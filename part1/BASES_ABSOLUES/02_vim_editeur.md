# 02 — Vim (l'éditeur de texte à 42)

## Pourquoi Vim ?

À 42, l'éditeur standard est **Vim** (ou **VSCode** aussi).
Vim est bizarre au début mais devient puissant.

## La règle numéro 1 de Vim

Vim a deux MODES:
- **Mode Normal** → pour naviguer et donner des commandes
- **Mode Insertion** → pour écrire du texte

Quand tu ouvres Vim → t'es en Mode Normal.
**Tu ne peux pas écrire directement.**

## Ouvrir un fichier

```bash
vim mon_fichier.c
```

## Commandes essentielles

### Passer en mode insertion (pour écrire)

| Touche | Ce que ça fait |
|--------|----------------|
| `i`    | Insérer avant le curseur |
| `o`    | Nouvelle ligne EN DESSOUS et insérer |
| `O`    | Nouvelle ligne AU DESSUS et insérer |

### Revenir en mode normal

```
Esc
```
TOUJOURS Esc pour quitter le mode insertion.

### Sauvegarder et quitter (mode normal)

| Commande | Ce que ça fait |
|----------|----------------|
| `:w`     | Sauvegarder (write) |
| `:q`     | Quitter |
| `:wq`    | Sauvegarder ET quitter |
| `:q!`    | Quitter SANS sauvegarder (force) |

Pour taper `:wq` → d'abord appuie sur Esc, puis tape `:wq` + Entrée.

### Naviguer (mode normal)

| Touche | Mouvement |
|--------|-----------|
| `h`    | Gauche |
| `l`    | Droite |
| `j`    | Bas |
| `k`    | Haut |
| `0`    | Début de ligne |
| `$`    | Fin de ligne |
| `gg`   | Début du fichier |
| `G`    | Fin du fichier |

(Tu peux aussi utiliser les flèches directionnelles — plus simple au début)

### Supprimer (mode normal)

| Touche | Ce que ça fait |
|--------|----------------|
| `x`    | Supprimer le caractère sous le curseur |
| `dd`   | Supprimer la ligne entière |
| `u`    | Annuler (undo) |
| `Ctrl+R` | Rétablir (redo) |

## Workflow typique

```
1. vim mon_fichier.c          # ouvre le fichier
2. i                           # passe en insertion
3. [tape ton code]
4. Esc                         # retour en normal
5. :wq                         # sauvegarde et quitte
6. cc mon_fichier.c -o test   # compile
7. ./test                      # exécute
```

## Si tu es bloqué dans Vim

```
Esc Esc Esc    (appuie plusieurs fois sur Esc)
:q!            (quitte sans sauvegarder)
```

## Alternative: VSCode

Si Vim est trop dur au début:
```bash
code mon_fichier.c
```
VSCode s'ouvre, tu codes normalement.
**Mais apprends Vim quand même** — à 42 c'est souvent requis.
