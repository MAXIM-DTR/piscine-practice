# 01 — Le Terminal (obligatoire)

## C'est quoi ?

Le terminal = une fenêtre noire où tu tapes des commandes texte.
Pas de souris. Pas de boutons. Juste du texte.

À 42, TOUT se fait dans le terminal. Apprends-le en premier.

## Ouvrir le terminal

- **Mac**: Cmd+Espace → tape "Terminal" → Entrée
- **Linux**: Ctrl+Alt+T

## Les commandes essentielles

### Se repérer

```bash
pwd
```
Affiche où tu es (ton dossier actuel).
Exemple de réponse: `/Users/maxim76/piscine-practice`

```bash
ls
```
Liste les fichiers et dossiers dans le dossier actuel.

```bash
ls -la
```
Liste TOUT (même les fichiers cachés), avec les détails.

### Se déplacer

```bash
cd nomDuDossier
```
Entrer dans un dossier. CD = "Change Directory".

```bash
cd ..
```
Remonter d'un niveau (aller dans le dossier parent).

```bash
cd ~
```
Aller directement dans ton dossier personnel (home).

### Créer / supprimer

```bash
mkdir mon_dossier
```
Créer un nouveau dossier.

```bash
touch mon_fichier.c
```
Créer un fichier vide.

```bash
rm fichier.c
```
Supprimer un fichier. **ATTENTION: pas de corbeille. Définitif.**

```bash
rm -rf dossier/
```
Supprimer un dossier et tout son contenu. **TRÈS DANGEREUX.**

### Afficher / éditer

```bash
cat fichier.c
```
Afficher le contenu d'un fichier dans le terminal.

```bash
vim fichier.c
```
Ouvrir le fichier dans l'éditeur de texte (voir leçon suivante).

### Effacer l'écran

```bash
clear
```
Ou Ctrl+L.

## Raccourcis clavier utiles

| Raccourci | Action |
|-----------|--------|
| Flèche ↑  | Commande précédente |
| Tab       | Auto-complétion (UTILISE ÇA TOUT LE TEMPS) |
| Ctrl+C    | Arrêter un programme en cours |
| Ctrl+L    | Effacer l'écran |
| Ctrl+D    | Fermer le terminal |

## Exercice pratique (fais-le maintenant)

```bash
# 1. Ouvre un terminal
# 2. Tape ces commandes une par une:

pwd                          # vois où tu es
ls                           # vois ce qu'il y a
mkdir mon_premier_dossier    # crée un dossier
cd mon_premier_dossier       # entre dedans
pwd                          # vérifie que t'es dedans
touch test.c                 # crée un fichier
ls                           # vérifie qu'il est là
cd ..                        # remonte
ls                           # vois ton dossier créé
```

Si tu vois les bons résultats → t'as compris le terminal de base.
