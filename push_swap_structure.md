# Push_swap — Project Structure and Architecture

## 1. Project Structure

```text
push_swap/
│
├── main.c
├── push_swap.h
│
├── parsing/
│   ├── parsing.c
│   ├── parsing_utils.c
│   └── parsing_flags.c
│
├── operations/
│   ├── swap.c
│   ├── push.c
│   ├── rotate.c
│   └── reverse_rotate.c
│
├── algorithms/
│   ├── simple.c
│   ├── medium.c
│   ├── complex.c
│   └── adaptive.c
│
├── disorder/
│   └── disorder.c
│
├── benchmark/
│   └── benchmark.c
│
└── Makefile
```

## 2. Parsing

Le parsing est la première étape du projet. Son rôle est de récupérer les arguments transmis au programme, de vérifier leur validité et de construire la stack A.

### 2.1. parsing.c — Parsing principal

Ce fichier gère le traitement principal des arguments numériques.

Responsabilités :
- Parcourir les arguments reçus depuis `argv`.
- Extraire les nombres, y compris lorsque plusieurs nombres sont regroupés dans une seule chaîne.
- Vérifier la syntaxe des nombres.
- Vérifier que chaque nombre appartient aux limites de `int`.
- Détecter les doublons.
- Construire la stack A à partir des nombres valides.

### 2.2. parsing_utils.c — Fonctions auxiliaires

Ce fichier contient les fonctions utilitaires nécessaires au parsing.

Responsabilités :
- Vérifier si un caractère est un chiffre.
- Vérifier si une chaîne représente un entier valide.
- Convertir une chaîne en entier.
- Vérifier si un nombre existe déjà dans la stack.

### 2.3. parsing_flags.c — Gestion des flags

Ce fichier s'occupe de la reconnaissance et de la gestion des options supplémentaires du programme.

Responsabilités :
- Identifier les flags fournis par l'utilisateur.
- Vérifier si les flags sont reconnus.
- Détecter les conflits entre les flags.
- Enregistrer les options sélectionnées.
- Signaler les flags invalides.

Exemple de conflit :

```bash
./push_swap --simple --complex 5 2 8 1
```

Dans cet exemple, si `--simple` et `--complex` représentent deux stratégies exclusives, leur utilisation simultanée doit être refusée.

## 3. Operations

Le dossier `operations/` contient les instructions autorisées pour manipuler les deux stacks A et B.

Les opérations sont réparties en quatre catégories :

- `swap.c` : échanger les deux premiers éléments d'une stack (`sa`, `sb`, `ss`).
- `push.c` : déplacer un élément d'une stack vers l'autre (`pa`, `pb`).
- `rotate.c` : déplacer le premier élément vers la fin (`ra`, `rb`, `rr`).
- `reverse_rotate.c` : déplacer le dernier élément vers le début (`rra`, `rrb`, `rrr`).

Chaque opération doit respecter exactement le comportement défini dans le sujet.

## 4. Disorder Calculation

Le disorder représente le niveau de désordre d'une stack.

Sa valeur est comprise entre 0 et 1 :

- `0` : la stack est déjà triée.
- `1` : la stack est dans l'ordre inverse.
- Entre `0` et `1` : la stack présente un niveau de désordre intermédiaire.

Exemples :

```text
Stack A : 1 2 3 4
Disorder = 0

Stack A : 4 3 2 1
Disorder = 1

Stack A : 1 3 2 4
Disorder = 1/6 ≈ 0.167
```

Le disorder doit être calculé avant le début du tri, afin de permettre à l'algorithme adaptatif de choisir une stratégie appropriée.

## 5. Algorithms

Le dossier `algorithms/` contient les différentes stratégies de tri.

L'objectif est de concevoir un algorithme adaptatif capable de sélectionner une stratégie en fonction du disorder mesuré.

Les stratégies envisagées sont :

| Disorder | Stratégie | Complexité visée |
|---|---|---|
| Inférieur à 0.2 | Low disorder | O(n²) |
| Entre 0.2 et 0.5 | Medium disorder | O(n√n) |
| Supérieur ou égal à 0.5 | High disorder | O(n log n) |

### 5.1. simple.c — Low disorder

Stratégie destinée aux stacks présentant un faible niveau de désordre.

### 5.2. medium.c — Medium disorder

Stratégie destinée aux stacks présentant un niveau de désordre intermédiaire.

### 5.3. complex.c — High disorder

Stratégie destinée aux stacks présentant un niveau de désordre élevé.

### 5.4. adaptive.c — Sélection de la stratégie

Ce fichier centralise la sélection de la stratégie de tri.

Responsabilités :
- Récupérer le disorder calculé.
- Comparer sa valeur aux seuils définis.
- Sélectionner la stratégie correspondante.
- Lancer l'algorithme de tri choisi.

## 6. Benchmark

Le dossier `benchmark/` contient les fonctionnalités permettant de mesurer et d'analyser les performances du programme.

Responsabilités :
- Afficher les informations de benchmark demandées par le sujet.
- Présenter le disorder calculé.
- Indiquer la stratégie sélectionnée.
- Afficher le nombre d'opérations effectuées.
- Fournir les informations nécessaires pour évaluer les performances du tri.

## 7. Makefile

Le Makefile permet de compiler et de gérer le projet.

Il doit contenir les règles suivantes :

- `all` : compiler le programme.
- `clean` : supprimer les fichiers objets.
- `fclean` : supprimer les fichiers objets et l'exécutable.
- `re` : nettoyer et recompiler le projet.

## 8. README — Algorithm Explanation

Le README doit expliquer les choix algorithmiques effectués.

Il doit notamment présenter :

- La formule utilisée pour calculer le disorder.
- La justification des seuils sélectionnés.
- Les techniques de tri utilisées pour chaque niveau de disorder.
- La complexité temporelle de chaque stratégie.
- La complexité spatiale de chaque stratégie.
- La manière dont l'algorithme adaptatif sélectionne la stratégie appropriée.
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
Ne commence pas directement par les algorithmes
Je te conseille cet ordre de développement :
1. Parsing
   
   Récupérer les nombres, vérifier les erreurs et construire A.
2. Data structures
   
   Définir comment tu vas représenter les stacks A et B.
3. Operations
   
   Implémenter et tester toutes les opérations autorisées.
4. Disorder
   
   Calculer et tester correctement le niveau de désordre.
5. Algorithms
   
   Développer les stratégies de tri et mesurer leurs performances.
6. Adaptive algorithm
   
   Connecter le calcul du disorder à la sélection de stratégie.
7. Benchmark
   
   Ajouter les statistiques et les informations demandées.