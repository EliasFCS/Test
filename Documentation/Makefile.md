# GNU MAKE — GUIDE COMPLET ET APPROFONDI

### Maîtriser les Makefiles : syntaxe, variables, dépendances, règles, fonctions et automatisation

> **Référence technique :** GNU Make 4.4.1\
> **Public :** Débutants, développeurs intermédiaires et avancés\
> **Langages concernés :** C, C++, Assembleur et tout projet nécessitant une automatisation\
> **Objectif :** Comprendre, écrire, organiser, optimiser et déboguer des Makefiles professionnels.

---

# SOMMAIRE

1. Introduction à GNU Make
2. Installation et utilisation
3. Comprendre le fonctionnement de Make
4. Structure et syntaxe d'un Makefile
5. Les différents types de règles
6. Les prérequis et les dépendances
7. Les cibles spéciales
8. Les variables
9. Les variables automatiques
10. Les fonctions intégrées
11. Les structures conditionnelles
12. Les fonctions de contrôle et de diagnostic
13. Les recettes et l'exécution du Shell
14. La compilation d'un projet C/C++
15. La gestion automatique des dépendances
16. Les fonctionnalités avancées de GNU Make
17. La compilation parallèle
18. L'organisation d'un projet complexe
19. Les options de la ligne de commande
20. Débogage et diagnostic
21. Bonnes pratiques et pièges à éviter
22. Exemple complet : Makefile professionnel
23. Fiche récapitulative
24. Exercices pratiques
25. Ressources officielles

---

## 1. INTRODUCTION À GNU MAKE

### 1.1. Qu'est-ce que Make ?

GNU Make est un outil d'automatisation permettant de construire des fichiers et d'exécuter des tâches en fonction d'un ensemble de dépendances.

Il est particulièrement utilisé pour :

- Compiler des programmes en C et C++.
- Générer des bibliothèques et des exécutables.
- Automatiser les tests.
- Générer de la documentation.
- Organiser des tâches de développement.
- Construire des projets complexes.
- Exécuter des opérations de nettoyage et de maintenance.

Make utilise un fichier de configuration appelé **Makefile**.

Ce fichier décrit :

- Les fichiers à produire.
- Les fichiers nécessaires à leur production.
- Les commandes à exécuter.
- Les relations entre les différentes étapes.

Make détermine ensuite quelles opérations doivent être exécutées.

### 1.2. Make n'est pas un compilateur

Il est important de distinguer Make du compilateur.

| Outil   | Rôle                                                   |
| ------- | ------------------------------------------------------ |
| `make`  | Organise et automatise les opérations de construction. |
| `gcc`   | Compile du code C.                                     |
| `g++`   | Compile du code C++.                                   |
| `clang` | Compile du code C ou C++.                              |
| `ld`    | Effectue l'édition de liens.                           |
| `ar`    | Crée et manipule des bibliothèques statiques.          |

Make ne sait pas compiler du C par lui-même.

Il sait simplement déterminer quand et comment appeler un compilateur.

### 1.3. Pourquoi utiliser Make ?

Imagine un projet contenant 100 fichiers source.

Sans Make, il faudrait potentiellement recompiler manuellement tous les fichiers après chaque modification.

Avec Make, seules les parties concernées sont reconstruites.

Exemple :

```text
main.c       ──┐
utils.c      ──┼──> Programme final
network.c    ──┤
database.c   ──┘
```

Si seul `network.c` est modifié, Make peut :

1. Recompiler `network.c`.
2. Régénérer `network.o`.
3. Rééditer les liens du programme.
4. Laisser les autres fichiers objets inchangés.

C'est le principe de la **construction incrémentale**.

### 1.4. Comment Make détermine-t-il si un fichier doit être reconstruit ?

Make utilise principalement les dates de modification des fichiers.

Une cible est considérée comme nécessitant une reconstruction lorsque :

- Elle n'existe pas.
- Un de ses prérequis normaux est plus récent qu'elle.
- Une dépendance doit elle-même être reconstruite.

Exemple :

```makefile
main.c      Modifié à 14:30
main.o      Modifié à 14:10
app         Modifié à 14:15
```

Puisque `main.c` est plus récent que `main.o`, ce dernier doit être recompilé.

Le programme final devra ensuite être reconstruit si `main.o` est devenu plus récent que lui.

**Attention :** Make se base principalement sur les horodatages et les relations de dépendance. Il ne compare pas automatiquement le contenu des fichiers.

---

## 2. INSTALLATION ET UTILISATION

### 2.1. Vérifier l'installation

```bash
make --version
```

Exemple de sortie :

```text
GNU Make 4.4.1
Built for x86_64-pc-linux-gnu
```

### 2.2. Installer Make

Debian / Ubuntu :

```bash
sudo apt update
sudo apt install make
```

Arch Linux :

```bash
sudo pacman -S make
```

Fedora :

```bash
sudo dnf install make
```

macOS avec Homebrew :

```bash
brew install make
```

### 2.3. Créer un Makefile

Dans un projet :

```text
mon_projet/
├── Makefile
├── main.c
└── utils.c
```

Le fichier doit généralement s'appeler :

```text
Makefile
```

ou :

```text
makefile
```

GNU Make reconnaît également `GNUmakefile`, qui possède une priorité de recherche supérieure.

### 2.4. Exécuter Make

```bash
make
```

Cette commande recherche le fichier Makefile et exécute sa cible par défaut.

Exécuter une cible précise :

```bash
make clean
make all
make test
```

Spécifier un autre fichier :

```bash
make -f Makefile.debug
```

---

## 3. COMPRENDRE LE FONCTIONNEMENT DE MAKE

### 3.1. Le principe fondamental : le graphe de dépendances

Un Makefile décrit un graphe orienté de dépendances.

Chaque cible représente un élément à construire ou une opération à réaliser.

Chaque prérequis représente un élément nécessaire à la réalisation de cette cible.

Exemple :

```makefile
app: main.o utils.o
	gcc main.o utils.o -o app

main.o: main.c
	gcc -c main.c -o main.o

utils.o: utils.c
	gcc -c utils.c -o utils.o
```

Représentation :

```makefile
                 app
                /   \
               /     \
          main.o     utils.o
             |          |
           main.c     utils.c
```

Pour construire `app`, Make doit :

1. Vérifier `main.o`.
2. Vérifier `utils.o`.
3. Construire les fichiers objets si nécessaire.
4. Construire `app`.

### 3.2. Make travaille à partir des objectifs demandés

Lorsque tu exécutes :

```bash
make app
```

Make construit uniquement les dépendances nécessaires à `app`.

Il ne construit pas automatiquement toutes les cibles présentes dans le fichier.

### 3.3. L'ordre des dépendances

Exemple :

```makefile
app: main.o utils.o network.o
```

Make sait que les trois fichiers objets sont nécessaires.

Cependant, leur ordre de construction n'est pas une garantie générale, particulièrement en mode parallèle.

Il faut donc déclarer toutes les dépendances nécessaires et ne jamais compter sur un ordre implicite non déclaré.

### 3.4. La première cible

Par défaut, Make choisit la première cible principale du Makefile comme objectif par défaut.

```makefile
all:
	echo "Construction du projet"

clean:
	rm -rf build
```

Ici :

```bash
make
```

équivaut à :

```bash
make all
```

Il est possible de définir explicitement la cible par défaut :

```makefile
.DEFAULT_GOAL := all
```

Cette méthode est recommandée pour rendre le comportement prévisible.

---

## 4. STRUCTURE ET SYNTAXE D'UN MAKEFILE

### 4.1. Syntaxe générale

Une règle Make possède généralement la structure suivante :

```makefile
cible: prérequis
	commande
```

Avec plusieurs prérequis et commandes :

```makefile
cible: fichier1 fichier2 fichier3
	commande1
	commande2
	commande3
```

Exemple :

```makefile
programme: main.c utils.c
	gcc main.c utils.c -o programme
```

### 4.2. Les trois éléments principaux

| Élément   | Description                                   |
| --------- | --------------------------------------------- |
| Cible     | Fichier ou opération à réaliser.              |
| Prérequis | Éléments nécessaires à la cible.              |
| Recette   | Commandes exécutées pour construire la cible. |

### 4.3. La règle fondamentale de la tabulation

Les lignes de recette doivent commencer par un véritable caractère TAB.

Correct :

```makefile
hello:
	echo "Bonjour"
```

Incorrect :

```makefile
hello:
    echo "Bonjour"
```

Dans le deuxième exemple, les espaces ne remplacent pas automatiquement la tabulation.

GNU Make peut être configuré avec `.RECIPEPREFIX` pour modifier ce comportement, mais la tabulation reste la convention standard.

### 4.4. Les commentaires

Un commentaire commence par `#`.

```makefile
# Ceci est un commentaire

CC := gcc

# Compilation du programme
app:
	gcc main.c -o app
```

Les commentaires sont utiles pour documenter les choix techniques et organiser les sections.

### 4.5. Plusieurs cibles

Une même règle peut déclarer plusieurs cibles :

```makefile
clean test install:
	echo "Exécution d'une tâche"
```

Attention : dans une règle ordinaire à plusieurs cibles, la recette peut être exécutée pour chaque cible considérée séparément.

Si une même recette produit réellement plusieurs fichiers simultanément, il est préférable d'utiliser une règle groupée :

```text
fichier.c fichier.h &: schema.idl
	generateur schema.idl
```

L'opérateur `&:` indique que les deux cibles sont produites par une seule recette commune.

Cette fonctionnalité nécessite GNU Make 4.3 ou une version ultérieure.

---

## 5. LES DIFFÉRENTS TYPES DE RÈGLES

### 5.1. Les règles explicites

Elles définissent directement la manière de construire une cible.

```makefile
app: main.o utils.o
	gcc main.o utils.o -o app
```

C'est le type de règle le plus simple.

### 5.2. Les règles implicites

Les règles implicites permettent à Make de déduire certaines opérations à partir de motifs connus.

GNU Make possède notamment des règles intégrées.

Par exemple, il connaît des règles permettant de transformer certains fichiers `.c` en fichiers `.o`.

On peut néanmoins définir ses propres règles.

### 5.3. Les règles à motifs (%)

Le symbole `%` représente une partie variable du nom de fichier.

Exemple :

```makefile
%.o: %.c
	gcc -c $< -o $@
```

Cette règle signifie :

Pour chaque fichier `.o`, si le fichier `.c` correspondant est nécessaire, utiliser la commande indiquée.

Exemples :

```makefile
main.c   -> main.o
utils.c  -> utils.o
network.c -> network.o
```

La règle fonctionne pour tous les fichiers correspondants.

#### Exemple avec des répertoires

```makefile
build/%.o: src/%.c
	gcc -c $< -o $@
```

Correspondances :

```makefile
src/main.c   -> build/main.o
src/utils.c  -> build/utils.o
```

Attention : cette règle ne crée pas automatiquement le répertoire `build`.

Il faut prévoir sa création.

### 5.4. Les règles statiques à motifs

Une règle statique à motifs permet d'appliquer une règle à un ensemble précis de cibles.

Syntaxe :

```makefile
cibles: motif: prérequis
	commande
```

Exemple :

```makefile
OBJECTS := build/main.o build/utils.o

$(OBJECTS): build/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@
```

Cette règle est utile lorsque l'on souhaite contrôler précisément les fichiers concernés.

### 5.5. Les règles à double deux-points (::)

Une règle à double deux-points permet de déclarer plusieurs règles indépendantes pour une même cible.

Exemple :

```makefile
rapport::
	echo "Génération du rapport"

rapport::
	echo "Ajout des statistiques"
```

Les deux recettes peuvent être exécutées indépendamment lorsque la cible doit être reconstruite.

Une même cible ne doit pas mélanger arbitrairement les règles `:` et `::`.

Ce mécanisme est particulier et moins courant que les règles ordinaires.

### 5.6. Les règles sans recette

Une règle peut uniquement déclarer des dépendances.

```makefile
app: main.o utils.o
```

Cela permet d'ajouter des relations au graphe sans définir de commande.

Les recettes peuvent être définies dans une autre règle applicable à la cible.

### 5.7. Les règles sans prérequis

```makefile
clean:
	rm -rf build
```

La cible ne dépend d'aucun fichier.

C'est généralement le cas des tâches comme `clean`, `help`, `install` ou `test`.

---

## 6. LES PRÉREQUIS ET LES DÉPENDANCES

### 6.1. Prérequis normaux

Les prérequis placés avant `|` sont des dépendances normales.

```makefile
app: main.o utils.o
```

Ils possèdent deux fonctions :

1. Ils doivent être traités avant la cible.
2. Leur date de modification peut provoquer la reconstruction de la cible.

### 6.2. Prérequis d'ordre uniquement

Le symbole `|` permet de déclarer des prérequis qui doivent exister avant la construction, sans déclencher à eux seuls la reconstruction de la cible.

Exemple :

```makefile
build/main.o: main.c | build
	gcc -c main.c -o build/main.o

build:
	mkdir -p build
```

Ici :

- `main.c` est un prérequis normal.
- `build` est un prérequis d'ordre uniquement.

Si le répertoire `build` est créé ou modifié, cela ne doit pas provoquer inutilement la recompilation de `main.o`.

Cette fonctionnalité est particulièrement importante pour la gestion des répertoires de compilation.

### 6.3. Dépendances multiples

```makefile
app: main.o utils.o network.o
```

Tous les fichiers sont nécessaires.

### 6.4. Dépendances indirectes

```makefile
app: main.o

main.o: main.c config.h

config.h: config.template
	generate-config config.template
```

Si `config.template` change, Make peut reconstruire `config.h`, puis `main.o`, puis `app`.

### 6.5. La variable .EXTRA_PREREQS

GNU Make propose `.EXTRA_PREREQS` pour ajouter des prérequis supplémentaires sans les inclure dans les variables automatiques comme `$^` et `$?`.

Exemple :

```makefile
app: .EXTRA_PREREQS = config.mk
app: main.o utils.o
	gcc $^ -o $@
```

`config.mk` participe à la logique de dépendance, mais ne sera pas ajouté à la commande par `$^`.

Cela évite de transmettre accidentellement un fichier de configuration au compilateur ou à l'éditeur de liens.

---

## 7. LES CIBLES SPÉCIALES

Les cibles spéciales modifient le comportement de GNU Make.

Elles commencent généralement par un point.

### 7.1. .PHONY

Déclare des cibles qui ne correspondent pas à de véritables fichiers.

```makefile
.PHONY: all clean test run

all: app

clean:
	rm -rf build

test:
	echo "Lancement des tests"
```

Pourquoi l'utiliser ?

Imagine qu'un fichier nommé `clean` existe dans le projet.

Sans `.PHONY`, Make pourrait considérer que la cible est déjà à jour et ne pas exécuter sa recette.

Avec `.PHONY`, la commande sera exécutée normalement.

**Bonne pratique :** déclarer systématiquement les cibles de tâches comme `all`, `clean`, `test`, `run`, `install` et `help` comme factices.

### 7.2. .DEFAULT_GOAL

Définit la cible exécutée lorsqu'aucun objectif n'est précisé.

```makefile
.DEFAULT_GOAL := all
```

### 7.3. .DELETE_ON_ERROR

Supprime une cible partiellement créée lorsque sa recette échoue.

```makefile
.DELETE_ON_ERROR:
```

Cela permet d'éviter de conserver un fichier incomplet qui pourrait être considéré à tort comme valide lors d'une exécution suivante.

### 7.4. .ONESHELL

Permet d'exécuter toutes les lignes d'une recette dans une seule instance du Shell.

Sans `.ONESHELL` :

```makefile
test:
	cd build
	pwd
```

Les commandes sont normalement exécutées dans des processus Shell distincts.

Le changement de répertoire de la première ligne ne persiste donc pas.

Avec :

```makefile
.ONESHELL:

test:
	cd build
	pwd
```

Les deux commandes partagent le même environnement Shell.

Attention : `.ONESHELL` modifie également la gestion des erreurs intermédiaires. Il faut configurer correctement le Shell et ne pas supposer que toutes les erreurs seront automatiquement détectées.

### 7.5. .NOTPARALLEL

Désactive l'exécution parallèle.

```makefile
.NOTPARALLEL:
```

On peut également sérialiser certains prérequis :

```makefile
.NOTPARALLEL: deploy
```

Cette fonctionnalité est utile pour les tâches qui ne peuvent pas être exécutées simultanément.

### 7.6. .WAIT

Introduit une barrière d'exécution dans la liste des prérequis.

```makefile
deploy: prepare .WAIT publish
```

Make doit terminer les prérequis placés avant `.WAIT` avant de lancer ceux qui suivent.

Cela permet de structurer certains traitements parallèles sans imposer une sérialisation globale.

### 7.7. .PRECIOUS

Empêche Make de supprimer certaines cibles dans certains cas d'interruption ou d'échec.

```makefile
.PRECIOUS: %.o
```

Cette fonctionnalité doit être utilisée avec discernement : elle peut conserver des fichiers partiellement construits.

### 7.8. .INTERMEDIATE

Déclare des fichiers intermédiaires.

```makefile
.INTERMEDIATE: temporary.o
```

Make peut supprimer ces fichiers lorsqu'ils ne sont plus nécessaires.

### 7.9. .SECONDARY

Déclare des fichiers intermédiaires qui ne doivent pas être supprimés automatiquement.

```makefile
.SECONDARY: temporary.o
```

### 7.10. .SUFFIXES

Gère les suffixes utilisés par les anciennes règles de suffixe.

```makefile
.SUFFIXES:
```

Cette déclaration vide désactive les suffixes intégrés.

### 7.11. .DEFAULT

Définit une recette par défaut lorsqu'aucune règle plus spécifique ne permet de construire une cible.

```makefile
.DEFAULT:
	@echo "Aucune règle disponible pour $@"
```

### 7.12. .EXPORT_ALL_VARIABLES

Exporte automatiquement les variables vers les processus enfants.

```makefile
.EXPORT_ALL_VARIABLES:
```

À utiliser avec prudence, car exporter toutes les variables peut polluer l'environnement des commandes.

---

## 8. LES VARIABLES

Les variables permettent de centraliser les valeurs et de rendre les Makefiles plus lisibles.

### 8.1. Déclarer une variable

```makefile
CC := gcc
CFLAGS := -Wall -Wextra
TARGET := app
```

Utilisation :

```makefile
$(CC) $(CFLAGS) main.c -o $(TARGET)
```

Résultat :

```bash
gcc -Wall -Wextra main.c -o app
```

### 8.2. Les opérateurs d'affectation

GNU Make possède plusieurs opérateurs.

| Opérateur | Nom                        | Comportement                                              |
| --------- | -------------------------- | --------------------------------------------------------- |
| `=`       | Affectation récursive      | Évaluation lors de l'utilisation.                         |
| `:=`      | Affectation immédiate      | Évaluation au moment de l'affectation.                    |
| `::=`     | Affectation immédiate      | Équivalent moderne de `:=`.                               |
| `?=`      | Affectation conditionnelle | Affecte uniquement si la variable n'est pas déjà définie. |
| `+=`      | Ajout                      | Ajoute du contenu à une variable.                         |
| `!=`      | Affectation par Shell      | Exécute une commande et récupère sa sortie.               |

#### A. Affectation récursive (=)

```makefile
A = Bonjour
B = $(A) le monde
A = Salut
```

Lorsque `B` est utilisé, le résultat est :

```makefile
Salut le monde
```

Pourquoi ?

Parce que `B` n'est évaluée qu'au moment de son utilisation.

#### B. Affectation immédiate (:=)

```makefile
A := Bonjour
B := $(A) le monde
A := Salut
```

Résultat :

```text
Bonjour le monde
```

La valeur de `B` a été calculée immédiatement.

#### C. Affectation conditionnelle (?=)

```makefile
CC ?= gcc
```

Si `CC` est déjà définie, sa valeur est conservée.

Sinon, elle reçoit `gcc`.

Exemple :

```bash
make CC=clang
```

Le compilateur utilisé sera `clang`.

Attention : une variable définie dans l'environnement est considérée comme définie pour `?=`, même si sa valeur est vide.

#### D. Ajout (+=)

```makefile
CFLAGS := -Wall
CFLAGS += -Wextra
CFLAGS += -Wpedantic
```

Résultat :

```text
-Wall -Wextra -Wpedantic
```

Le comportement d'évaluation de `+=` dépend du mode d'affectation initial de la variable.

#### E. Affectation par Shell (!=)

```makefile
GIT_VERSION != git describe --always --dirty
```

GNU Make exécute la commande et récupère sa sortie standard.

Équivalent fréquent :

```makefile
GIT_VERSION := $(shell git describe --always --dirty)
```

La différence principale concerne le traitement des caractères spéciaux dans la sortie.

### 8.3. Variables prédéfinies importantes

GNU Make et les conventions de compilation utilisent plusieurs variables courantes.

| Variable   | Signification                                     |
| ---------- | ------------------------------------------------- |
| `CC`       | Compilateur C.                                    |
| `CXX`      | Compilateur C++.                                  |
| `CPP`      | Préprocesseur C.                                  |
| `CFLAGS`   | Options du compilateur C.                         |
| `CXXFLAGS` | Options du compilateur C++.                       |
| `CPPFLAGS` | Options du préprocesseur.                         |
| `LDFLAGS`  | Options de l'éditeur de liens.                    |
| `LDLIBS`   | Bibliothèques à lier.                             |
| `AR`       | Outil de création de bibliothèques statiques.     |
| `ARFLAGS`  | Options de `ar`.                                  |
| `RM`       | Commande de suppression.                          |
| `MAKE`     | Commande Make utilisée pour les appels récursifs. |

Exemple :

```makefile
CC := gcc
CFLAGS := -Wall -Wextra -O2
CPPFLAGS := -Iinclude
LDFLAGS :=
LDLIBS := -lm
```

### 8.4. Variables d'environnement

Make peut récupérer des variables depuis l'environnement.

Exemple :

```makefile
export CC=clang
make
```

Dans le Makefile :

```makefile
CC ?= gcc
```

La valeur `clang` sera normalement conservée.

Attention : les variables définies directement dans le Makefile peuvent prendre le dessus sur les variables d'environnement ordinaires.

L'option `-e` modifie cette priorité, mais son utilisation est généralement déconseillée.

### 8.5. Variables de la ligne de commande

Il est possible de surcharger une variable sans modifier le Makefile.

```bash
make CC=clang
make CFLAGS="-O0 -g -Wall"
make BUILD_DIR=debug
```

Cela permet de personnaliser facilement la construction.

### 8.6. Variables exportées

Pour transmettre une variable aux commandes exécutées :

```makefile
export APP_ENV := development
```

Dans une recette :

```makefile
run:
	./app
```

Le programme peut récupérer `APP_ENV` depuis son environnement.

Pour exporter une seule variable :

```makefile
export APP_ENV
```

### 8.7. Définir une variable vide

```makefile
CFLAGS :=
```

Cela affecte une chaîne vide à la variable.

### 8.8. Variables à plusieurs lignes

```makefile
MESSAGE = \
	Ceci est un message \
	sur plusieurs lignes
```

Les antislashs permettent de continuer une définition sur la ligne suivante.

---

## 9. LES VARIABLES AUTOMATIQUES

Les variables automatiques sont des variables spéciales définies par Make pendant l'exécution d'une recette.

Elles évitent de répéter manuellement les noms de fichiers.

### 9.1. Tableau récapitulatif

| Variable | Signification                                   |
| -------- | ----------------------------------------------- |
| `$@`     | Nom de la cible.                                |
| `$<`     | Premier prérequis.                              |
| `$^`     | Tous les prérequis normaux, sans doublons.      |
| `$+`     | Tous les prérequis normaux, doublons conservés. |
| `$?`     | Prérequis normaux plus récents que la cible.    |
| `$*`     | Partie variable du motif correspondant.         |
| `$(@D)`  | Répertoire de la cible.                         |
| `$(@F)`  | Nom de fichier de la cible.                     |
| `$(<D)`  | Répertoire du premier prérequis.                |
| `$(<F)`  | Nom de fichier du premier prérequis.            |

### 9.2. $@ : la cible

```makefile
app: main.o
	gcc main.o -o $@
```

Résultat :

```bash
gcc main.o -o app
```

### 9.3. $< : le premier prérequis

```makefile
%.o: %.c
	gcc -c $< -o $@
```

Pour `main.o`, `$<` correspond à `main.c`.

### 9.4. $^ : tous les prérequis

```makefile
app: main.o utils.o
	gcc $^ -o $@
```

Résultat :

```bash
gcc main.o utils.o -o app
```

Les doublons sont supprimés.

### 9.5. $+ : tous les prérequis avec doublons

```makefile
app: main.o libutils.a libnetwork.a libutils.a
	gcc $+ -o $@
```

Le doublon de `libutils.a` est conservé.

Cela peut être utile lors de l'édition de liens lorsque l'ordre et la répétition de certaines bibliothèques sont importants.

### 9.6. $? : les prérequis modifiés

```makefile
archive:
	tar -czf archive.tar.gz $?
```

Cette variable contient les prérequis plus récents que la cible.

Elle est particulièrement utile pour les opérations incrémentales.

### 9.7. $\* : la partie variable d'un motif

```makefile
%.o: %.c
	@echo "Compilation de $*"
	gcc -c $< -o $@
```

Pour `main.o`, `$*` correspond à `main`.

Attention : `$*` dépend du contexte de la règle et n'est pas toujours pertinent dans une règle explicite ordinaire.

### 9.8. $(@D) et $(@F)

```makefile
build/main.o: main.c
	@echo "Répertoire : $(@D)"
	@echo "Fichier : $(@F)"
```

Résultat :

```makefile
Répertoire : build
Fichier : main.o
```

---

## 10. LES FONCTIONS INTÉGRÉES

GNU Make propose de nombreuses fonctions pour manipuler des chaînes, des listes, des chemins et des commandes.

Syntaxe générale :

```makefile
$(nom_fonction argument1,argument2,...)
```

### 10.1. Manipulation de chaînes

#### $(subst ancien,nouveau,texte)

Remplace toutes les occurrences d'une chaîne.

```makefile
TEXT := bonjour monde
RESULT := $(subst monde,Make,$(TEXT))
```

Résultat :

```text
bonjour Make
```

#### $(patsubst motif,remplacement,texte)

Effectue un remplacement à partir d'un motif.

```makefile
FILES := main.c utils.c network.c
OBJECTS := $(patsubst %.c,%.o,$(FILES))
```

Résultat :

```makefile
main.o utils.o network.o
```

#### $(strip texte)

Supprime les espaces inutiles au début et à la fin et réduit les séquences d'espaces.

```makefile
TEXT :=    bonjour     monde
RESULT := $(strip $(TEXT))
```

Résultat :

```text
bonjour monde
```

#### $(findstring recherche,texte)

Recherche une chaîne dans une autre.

```makefile
RESULT := $(findstring linux,linux-system)
```

Résultat :

```makefile
linux
```

Si la chaîne n'est pas trouvée, le résultat est vide.

#### $(filter motifs,texte)

Conserve uniquement les éléments correspondant aux motifs.

```makefile
FILES := main.c utils.cpp test.c network.cpp
CFILES := $(filter %.c,$(FILES))
```

Résultat :

```makefile
main.c test.c
```

#### $(filter-out motifs,texte)

Supprime les éléments correspondant aux motifs.

```makefile
FILES := main.c utils.c README.md
SOURCES := $(filter-out %.md,$(FILES))
```

Résultat :

```makefile
main.c utils.c
```

#### $(sort liste)

Trie une liste et supprime les doublons.

```makefile
FILES := b.c a.c b.c c.c
RESULT := $(sort $(FILES))
```

Résultat :

```makefile
a.c b.c c.c
```

#### $(word numéro,liste)

Récupère un élément selon sa position, en commençant à 1.

```makefile
FILES := main.c utils.c network.c
RESULT := $(word 2,$(FILES))
```

Résultat :

```text
utils.c
```

#### $(wordlist début,fin,liste)

Récupère une portion de liste.

```makefile
FILES := a.c b.c c.c d.c
RESULT := $(wordlist 2,3,$(FILES))
```

Résultat :

```makefile
b.c c.c
```

#### $(words liste)

Compte le nombre d'éléments.

```makefile
FILES := main.c utils.c network.c
COUNT := $(words $(FILES))
```

Résultat :

```makefile
3
```

#### $(firstword liste)

Récupère le premier élément.

```makefile
FILES := main.c utils.c network.c
FIRST := $(firstword $(FILES))
```

Résultat :

```text
main.c
```

#### $(lastword liste)

Récupère le dernier élément.

```makefile
FILES := main.c utils.c network.c
LAST := $(lastword $(FILES))
```

Résultat :

```text
network.c
```

### 10.2. Manipulation des chemins

#### $(dir fichiers)

Récupère les répertoires.

```makefile
FILES := src/main.c src/utils.c
RESULT := $(dir $(FILES))
```

Résultat :

```makefile
src/ src/
```

#### $(notdir fichiers)

Supprime les répertoires.

```makefile
FILES := src/main.c src/utils.c
RESULT := $(notdir $(FILES))
```

Résultat :

```makefile
main.c utils.c
```

#### $(suffix fichiers)

Récupère les extensions.

```makefile
FILES := main.c utils.cpp app.py
RESULT := $(suffix $(FILES))
```

Résultat :

```makefile
.c .cpp .py
```

#### $(basename fichiers)

Supprime les suffixes.

```makefile
FILES := main.c utils.cpp app.py
RESULT := $(basename $(FILES))
```

Résultat :

```makefile
main utils app
```

#### $(addprefix préfixe,liste)

Ajoute un préfixe à chaque élément.

```makefile
FILES := main.o utils.o
RESULT := $(addprefix build/,$(FILES))
```

Résultat :

```makefile
build/main.o build/utils.o
```

#### $(addsuffix suffixe,liste)

Ajoute un suffixe à chaque élément.

```makefile
FILES := main utils network
RESULT := $(addsuffix .c,$(FILES))
```

Résultat :

```makefile
main.c utils.c network.c
```

#### $(wildcard motifs)

Recherche les fichiers correspondant à un motif.

```makefile
SOURCES := $(wildcard src/*.c)
```

Cette fonction récupère les fichiers `.c` présents dans `src/`.

Attention : `wildcard` recherche les fichiers existants au moment de l'expansion. Il ne constitue pas un mécanisme de surveillance automatique du système de fichiers.

#### $(abspath fichiers)

Construit des chemins absolus, sans nécessairement vérifier l'existence des fichiers.

```makefile
PATH := $(abspath src/main.c)
```

#### $(realpath fichiers)

Résout les chemins vers leur forme canonique.

```makefile
PATH := $(realpath src/main.c)
```

Contrairement à `abspath`, `realpath` nécessite que les chemins puissent être résolus dans le système de fichiers.

### 10.3. Fonctions de contrôle

#### $(if condition,alors,sinon)

```makefile
DEBUG := 1

MODE := $(if $(DEBUG),debug,release)
```

Résultat :

```makefile
debug
```

La branche `sinon` est facultative.

Attention : une chaîne non vide est considérée comme vraie.

#### $(or condition1,condition2,...)

Renvoie le premier argument non vide.

```makefile
MODE := $(or $(BUILD_MODE),release)
```

#### $(and condition1,condition2,...)

Renvoie le dernier argument si tous les arguments sont non vides.

Sinon, renvoie une chaîne vide.

#### $(foreach variable,liste,expression)

Parcourt une liste.

```makefile
FILES := main utils network
OBJECTS := $(foreach file,$(FILES),build/$(file).o)
```

Résultat :

```makefile
build/main.o build/utils.o build/network.o
```

#### $(call variable,arg1,arg2,...)

Permet de définir et d'appeler des fonctions personnalisées.

```makefile
define make_object
build/$(1).o: src/$(1).c
	$(CC) -c $$< -o $$@
endef
```

Appel :

```makefile
$(eval $(call make_object,main))
```

Les paramètres sont accessibles avec :

- `$(1)` : premier argument.
- `$(2)` : deuxième argument.
- `$(3)` : troisième argument.

#### $(eval texte)

Évalue du texte comme du contenu Makefile.

```makefile
define RULE
$(1).o: $(1).c
	$(CC) -c $$< -o $$@
endef

$(eval $(call RULE,main))
```

`eval` est une fonction avancée qui permet de générer dynamiquement des variables et des règles.

Elle implique plusieurs niveaux d'expansion. Il faut donc bien maîtriser les références de variables et les caractères `$`.

### 10.4. Exécution de commandes

#### $(shell commande)

Exécute une commande Shell et récupère sa sortie standard.

```makefile
CURRENT_DIR := $(shell pwd)
```

Exemple :

```makefile
GIT_HASH := $(shell git rev-parse --short HEAD)
```

Attention :

- La commande s'exécute pendant l'expansion de la fonction.
- Les retours à la ligne sont remplacés par des espaces.
- La sortie standard est récupérée, mais pas la sortie d'erreur.
- Les commandes exécutées ainsi ne sont pas automatiquement associées à une cible.

Évite de multiplier les appels inutiles à `$(shell ...)`.

---

## 11. LES STRUCTURES CONDITIONNELLES

GNU Make possède des directives conditionnelles permettant de modifier le contenu du Makefile.

### 11.1. ifeq

Exécute un bloc si deux valeurs sont identiques.

```makefile
ifeq ($(CC),gcc)
	CFLAGS += -Wall
endif
```

### 11.2. ifneq

Exécute un bloc si deux valeurs sont différentes.

```makefile
ifneq ($(DEBUG),1)
	CFLAGS += -O2
endif
```

### 11.3. ifdef

Teste si une variable est définie avec une valeur non vide.

```makefile
ifdef DEBUG
	CFLAGS += -g
endif
```

Attention : `ifdef` ne teste pas simplement l'existence de la variable, mais sa valeur après expansion.

### 11.4. ifndef

Exécute un bloc si la variable est indéfinie ou vide.

```makefile
ifndef BUILD_DIR
	BUILD_DIR := build
endif
```

### 11.5. else

```makefile
ifeq ($(MODE),debug)
	CFLAGS += -g -O0
else
	CFLAGS += -O2
endif
```

### 11.6. Exemple : gérer plusieurs systèmes

```makefile
UNAME_S := $(shell uname -s)

ifeq ($(UNAME_S),Linux)
	PLATFORM_LIBS := -lpthread
endif

ifeq ($(UNAME_S),Darwin)
	PLATFORM_LIBS :=
endif
```

Attention : `uname` n'est pas une solution universelle pour toutes les plateformes et tous les environnements de compilation croisée.

Pour les projets complexes, il est préférable de centraliser la configuration de la plateforme.

---

## 12. LES FONCTIONS DE CONTRÔLE ET DE DIAGNOSTIC

Ces fonctions permettent d'afficher des informations et de contrôler le traitement du Makefile.

### 12.1. $(info message)

Affiche un message sur la sortie standard.

```makefile
$(info Compilation du projet...)
```

### 12.2. $(warning message)

Affiche un avertissement sans interrompre l'analyse.

```makefile
$(warning Attention : configuration expérimentale)
```

### 12.3. $(error message)

Interrompt immédiatement l'analyse du Makefile.

```makefile
ifndef CC
	$(error Aucun compilateur défini)
endif
```

### 12.4. Exemple de validation

```makefile
ifeq ($(BUILD_MODE),)
	$(warning BUILD_MODE non défini : utilisation de release)
	BUILD_MODE := release
endif

ifneq ($(BUILD_MODE),debug)
ifneq ($(BUILD_MODE),release)
	$(error BUILD_MODE doit être debug ou release)
endif
endif
```

---

## 13. LES RECETTES ET L'EXÉCUTION DU SHELL

Une recette est une suite de commandes Shell exécutées pour construire une cible.

### 13.1. Le Shell utilisé

Par défaut, GNU Make utilise généralement `/bin/sh`.

On peut définir un autre Shell :

```makefile
SHELL := /bin/bash
```

Pour utiliser des options spécifiques à Bash :

```makefile
.SHELLFLAGS := -eu -o pipefail -c
```

Explications :

| Option        | Fonction                                                                     |
| ------------- | ---------------------------------------------------------------------------- |
| `-e`          | Interrompt le Shell lorsqu'une commande échoue dans les contextes concernés. |
| `-u`          | Signale l'utilisation de variables non définies.                             |
| `-o pipefail` | Fait échouer un pipeline si une commande du pipeline échoue.                 |
| `-c`          | Exécute la commande fournie sous forme de chaîne.                            |

Attention : `set -e` possède des exceptions et des comportements contextuels. Il ne remplace pas une bonne gestion explicite des erreurs.

### 13.2. Plusieurs commandes

```makefile
build:
	echo "Étape 1"
	echo "Étape 2"
	echo "Étape 3"
```

### 13.3. Enchaîner les commandes

```makefile
build:
	mkdir -p build && \
	gcc main.c -o build/app && \
	echo "Compilation terminée"
```

L'opérateur `&&` exécute la commande suivante uniquement si la précédente réussit.

### 13.4. Ignorer une erreur

Le préfixe `-` demande à Make de ne pas considérer l'échec de cette commande comme fatal.

```makefile
clean:
	-rm -rf build
```

Cette possibilité doit être utilisée avec prudence.

### 13.5. Afficher ou masquer les commandes

Par défaut, Make affiche les commandes exécutées.

Le préfixe `@` masque une commande.

```makefile
hello:
	@echo "Bonjour"
```

Pour afficher les commandes malgré `@` :

```bash
make --always-make --print-data-base
```

Plus simplement, l'option `-n` affiche les recettes sans les exécuter.

### 13.6. Continuer après une erreur

```bash
make -k
```

L'option `-k` demande à Make de poursuivre la construction des cibles indépendantes lorsque certaines opérations échouent.

### 13.7. Répertoires et environnement

```makefile
run:
	cd build && ./app
```

L'utilisation de `&&` permet de s'assurer que le programme n'est lancé que si le changement de répertoire réussit.

---

## 14. LA COMPILATION D'UN PROJET C/C++

### 14.1. Comprendre les étapes de compilation

Une compilation C classique peut être divisée en quatre étapes.

```text
       main.c
          |
          v
    Préprocesseur
          |
          v
     Compilation
          |
          v
      Assemblage
          |
          v
        main.o
          |
          v
   Édition de liens
          |
          v
         app
```

#### Prétraitement

Résout notamment les directives :

```c
#include
#define
#ifdef
```

#### Compilation

Transforme le code prétraité en code assembleur ou en représentation intermédiaire.

#### Assemblage

Produit le fichier objet.

#### Édition de liens

Combine les fichiers objets et les bibliothèques pour produire l'exécutable.

### 14.2. Exemple de projet

```text
project/
├── Makefile
├── include/
│   ├── utils.h
│   └── network.h
├── src/
│   ├── main.c
│   ├── utils.c
│   └── network.c
└── build/
```

### 14.3. Compiler manuellement

```bash
gcc -Iinclude -Wall -Wextra -c src/main.c -o build/main.o
gcc -Iinclude -Wall -Wextra -c src/utils.c -o build/utils.o
gcc -Iinclude -Wall -Wextra -c src/network.c -o build/network.o

gcc build/main.o build/utils.o build/network.o -o build/app
```

Ces commandes fonctionnent, mais deviennent difficiles à maintenir sur un grand projet.

C'est précisément là que Make devient utile.

### 14.4. Variables de compilation

```makefile
CC := gcc
CFLAGS := -std=c17 -Wall -Wextra -Wpedantic -O2
CPPFLAGS := -Iinclude
LDFLAGS :=
LDLIBS :=
```

Différence importante :

- `CPPFLAGS` : options du préprocesseur, comme les chemins d'inclusion.
- `CFLAGS` : options du compilateur C.
- `LDFLAGS` : options destinées à l'éditeur de liens.
- `LDLIBS` : bibliothèques à lier.

Exemple :

```makefile
app: main.o
	$(CC) $(LDFLAGS) main.o -o $@ $(LDLIBS)
```

Pour lier la bibliothèque mathématique :

```makefile
LDLIBS += -lm
```

### 14.5. Compilation en mode Debug

```makefile
CFLAGS := -std=c17 -Wall -Wextra -O0 -g
```

- `-O0` : désactive les optimisations.
- `-g` : ajoute les informations de débogage.

### 14.6. Compilation en mode Release

```makefile
CFLAGS := -std=c17 -Wall -Wextra -O2 -DNDEBUG
```

- `-O2` : active des optimisations.
- `-DNDEBUG` : désactive les assertions standard basées sur `assert`.

Il faut éviter de mélanger les objets Debug et Release dans le même répertoire de construction.

---

## 15. LA GESTION AUTOMATIQUE DES DÉPENDANCES

### 15.1. Le problème des fichiers d'en-tête

Considérons :

```makefile
// main.c
#include "utils.h"
```

Si `utils.h` change, `main.o` doit être recompilé.

Une règle naïve :

```makefile
main.o: main.c
	gcc -c main.c -o main.o
```

ne connaît pas cette dépendance.

Make ne peut donc pas détecter automatiquement la modification de `utils.h`.

### 15.2. La solution : -MMD -MP

GCC et Clang proposent des options pour générer automatiquement les dépendances.

```makefile
CFLAGS += -MMD -MP
```

Les fichiers `.d` générés contiennent les relations entre les fichiers source et les en-têtes.

Exemple :

```makefile
main.o: src/main.c include/utils.h
```

### 15.3. Inclure les fichiers .d

```makefile
DEPS := $(OBJS:.o=.d)

-include $(DEPS)
```

L'option `-include` permet d'ignorer l'absence initiale de ces fichiers.

C'est indispensable lors de la première compilation, puisque les fichiers `.d` n'existent pas encore.

### 15.4. Différence entre -MMD et -MD

| Option | Fonction                                                                                                                |
| ------ | ----------------------------------------------------------------------------------------------------------------------- |
| `-MMD` | Génère les dépendances sans inclure les en-têtes système.                                                               |
| `-MD`  | Génère les dépendances en incluant également les en-têtes système.                                                      |
| `-MP`  | Génère des cibles factices pour les en-têtes afin d'éviter certaines erreurs lorsqu'un en-tête est supprimé ou renommé. |

Pour un projet classique, `-MMD -MP` est généralement un bon choix.

### 15.5. Exemple complet

```makefile
CC := gcc
CFLAGS := -Wall -Wextra -MMD -MP

BUILD := build

OBJECTS := $(BUILD)/main.o $(BUILD)/utils.o
DEPS := $(OBJECTS:.o=.d)

app: $(OBJECTS)
	$(CC) $^ -o $@

$(BUILD)/%.o: src/%.c | $(BUILD)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD):
	mkdir -p $@

-include $(DEPS)
```

---

## 16. LES FONCTIONNALITÉS AVANCÉES DE GNU MAKE

### 16.1. MAKEFILE_LIST

Contient les noms des Makefiles analysés par Make.

```makefile
$(info Makefiles lus : $(MAKEFILE_LIST))
```

Cette variable est utile pour le diagnostic et la gestion des inclusions.

### 16.2. MAKECMDGOALS

Contient les objectifs demandés sur la ligne de commande.

```makefile
$(info Objectifs demandés : $(MAKECMDGOALS))
```

Exemple :

```bash
make clean all
```

La variable contient :

```makefile
clean all
```

### 16.3. MAKEFLAGS

Contient les options transmises à Make.

```makefile
$(info Options Make : $(MAKEFLAGS))
```

Cette variable est notamment importante dans les constructions récursives.

### 16.4. MAKELEVEL

Indique le niveau de récursion de Make.

```makefile
$(info Niveau Make : $(MAKELEVEL))
```

Utile pour identifier les appels imbriqués.

### 16.5. MAKE

Représente la commande Make utilisée pour les appels récursifs.

```makefile
subproject:
	$(MAKE) -C subproject
```

Il est préférable d'utiliser `$(MAKE)` plutôt que d'écrire directement `make`.

Cela permet notamment de transmettre correctement les options et le fonctionnement du jobserver.

### 16.6. Les Makefiles inclus

Il est possible de séparer un Makefile en plusieurs fichiers.

```makefile
include config.mk
include compiler.mk
include build.mk
```

Les fichiers inclus sont analysés comme s'ils faisaient partie du Makefile principal.

Pour une inclusion facultative :

```makefile
-include local.mk
```

### 16.7. override

L'instruction `override` permet de modifier une variable même lorsqu'elle a été définie sur la ligne de commande.

```makefile
override CFLAGS += -Wall
```

Cela est utile lorsque certaines options doivent obligatoirement être ajoutées.

### 16.8. undefine

Supprime la définition d'une variable.

```makefile
undefine DEBUG
```

### 16.9. define

Permet de définir une variable contenant plusieurs lignes.

```makefile
define MESSAGE
Bonjour
Bienvenue dans le projet
Compilation en cours
endef
```

Utilisation :

```makefile
show:
	@printf '%s\n' "$(MESSAGE)"
```

### 16.10. Grouped Targets (&:)

Permet de déclarer plusieurs fichiers produits par une même recette.

```makefile
parser.c parser.h &: parser.y
	bison -d -o parser.c parser.y
```

Cette fonctionnalité est particulièrement importante lorsque plusieurs fichiers sont générés ensemble.

Elle évite qu'une construction parallèle tente d'exécuter plusieurs fois le même générateur.

### 16.11. .WAIT

```makefile
all: prepare .WAIT compile .WAIT package
```

Permet de structurer des groupes de prérequis en étapes successives.

### 16.12. --shuffle

Permet de mélanger l'ordre de traitement des prérequis.

```bash
make -j8 --shuffle
```

Objectif : détecter les dépendances oubliées.

Une construction qui fonctionne uniquement dans un ordre accidentel possède probablement un graphe de dépendances incomplet.

### 16.13. --output-sync

Permet de synchroniser l'affichage des commandes en mode parallèle.

```bash
make -j8 --output-sync=target
```

Les sorties des différentes cibles sont regroupées pour améliorer la lisibilité.

---

## 17. LA COMPILATION PARALLÈLE

### 17.1. Pourquoi compiler en parallèle ?

Par défaut, Make exécute généralement les recettes de manière séquentielle.

Avec :

```bash
make -j4
```

Make peut exécuter jusqu'à quatre tâches simultanément.

Cela peut accélérer considérablement la compilation.

### 17.2. Utiliser tous les cœurs disponibles

Sur Linux :

```bash
make -j"$(nproc)"
```

Sur macOS :

```bash
make -j"$(sysctl -n hw.ncpu)"
```

Attention : le nombre optimal de tâches dépend également de la mémoire, des opérations exécutées et des ressources disponibles.

### 17.3. Le problème des dépendances manquantes

Considérons :

```makefile
app: main.o utils.o

main.o:
	gcc -c main.c -o main.o

utils.o:
	gcc -c utils.c -o utils.o
```

Ces règles sont indépendantes.

C'est correct si elles peuvent réellement être exécutées simultanément.

En revanche, si `main.o` nécessite un fichier généré par `utils.o`, la dépendance correspondante doit être déclarée.

Ne jamais supposer que Make exécutera les commandes dans un ordre particulier.

### 17.4. Le Jobserver

Le jobserver est le mécanisme de GNU Make qui coordonne les tâches parallèles.

Il permet notamment de gérer les appels récursifs sans que chaque instance Make lance indépendamment un nombre excessif de processus.

Exemple :

```makefile
subproject:
	$(MAKE) -C subproject
```

Il faut utiliser `$(MAKE)` pour préserver correctement le comportement récursif.

### 17.5. Tester la robustesse

```bash
make clean
make -j8
make clean
make -j8 --shuffle
```

Ces commandes permettent de tester les dépendances et la robustesse de la construction.

---

## 18. L'ORGANISATION D'UN PROJET COMPLEXE

### 18.1. Structure recommandée

```text
project/
│
├── Makefile
│
├── config/
│   └── settings.mk
│
├── include/
│   ├── utils.h
│   └── network.h
│
├── src/
│   ├── main.c
│   ├── utils.c
│   └── network.c
│
├── tests/
│   └── test_main.c
│
├── scripts/
│
├── docs/
│
└── build/
    ├── debug/
    └── release/
```

### 18.2. Séparer Debug et Release

Une bonne organisation consiste à utiliser des répertoires distincts.

```makefile
BUILD_DIR := build/$(BUILD_MODE)
```

Cela évite de mélanger les objets compilés avec des options différentes.

### 18.3. Plusieurs Makefiles

On peut organiser un projet avec :

```text
Makefile
mk/
├── compiler.mk
├── sources.mk
├── tests.mk
└── install.mk
```

Dans le Makefile principal :

```makefile
include mk/compiler.mk
include mk/sources.mk
include mk/tests.mk
include mk/install.mk
```

Cette approche permet de mieux séparer les responsabilités.

### 18.4. Make récursif ou Make non récursif ?

Deux approches existent.

#### Make récursif

Chaque sous-répertoire possède son propre Makefile.

```makefile
subsystem:
	$(MAKE) -C src
```

Avantages :

- Isolation des sous-projets.
- Configuration indépendante.
- Organisation simple pour certains projets.

Inconvénients :

- Visibilité globale des dépendances réduite.
- Risques de parallélisme moins efficace.
- Gestion plus complexe des dépendances entre sous-projets.

#### Make non récursif

Un Makefile principal décrit l'ensemble du graphe, éventuellement avec des fichiers inclus.

Avantages :

- Vision globale des dépendances.
- Parallélisme plus efficace.
- Meilleure détection des reconstructions nécessaires.

Pour un projet de taille moyenne, un Makefile principal organisé en plusieurs fichiers inclus constitue souvent une excellente solution.

---

## 19. LES OPTIONS DE LA LIGNE DE COMMANDE

Voici les options les plus utiles de GNU Make.

| Option                       | Description                                                        |
| ---------------------------- | ------------------------------------------------------------------ |
| `-f fichier`                 | Utilise un Makefile précis.                                        |
| `-C dossier`                 | Change de répertoire avant de lire le Makefile.                    |
| `-j`                         | Active la compilation parallèle sans limite explicite.             |
| `-jN`                        | Limite le nombre de tâches parallèles à N.                         |
| `-n`                         | Affiche les commandes sans les exécuter.                           |
| `-B`                         | Reconstruit systématiquement les cibles demandées.                 |
| `-s`                         | Masque l'affichage des commandes.                                  |
| `-k`                         | Continue les constructions indépendantes après une erreur.         |
| `-i`                         | Ignore les erreurs de recettes.                                    |
| `-q`                         | Vérifie si les cibles sont à jour, sans les construire.            |
| `-t`                         | Met à jour les dates des fichiers au lieu d'exécuter les recettes. |
| `-d`                         | Affiche des informations détaillées de diagnostic.                 |
| `-p`                         | Affiche la base de données des règles et variables.                |
| `-r`                         | Désactive les règles implicites intégrées.                         |
| `-R`                         | Désactive les variables intégrées.                                 |
| `-e`                         | Donne la priorité aux variables d'environnement.                   |
| `--warn-undefined-variables` | Avertit lors de l'utilisation de variables non définies.           |
| `--no-builtin-rules`         | Désactive les règles intégrées.                                    |
| `--no-builtin-variables`     | Désactive les variables intégrées.                                 |
| `--trace`                    | Affiche les raisons d'exécution des recettes.                      |
| `--shuffle`                  | Mélange l'ordre de traitement des prérequis.                       |
| `--output-sync`              | Synchronise les sorties en mode parallèle.                         |
| `--print-data-base`          | Affiche la base de données interne de Make.                        |
| `--print-directory`          | Affiche les changements de répertoire.                             |
| `--no-print-directory`       | Masque les messages de changement de répertoire.                   |
| `--version`                  | Affiche la version.                                                |
| `--help`                     | Affiche l'aide.                                                    |

### 19.1. Exemples pratiques

Afficher les commandes sans les exécuter :

```bash
make -n
```

Forcer une reconstruction :

```bash
make -B
```

Compiler avec huit tâches :

```bash
make -j8
```

Afficher les raisons des reconstructions :

```bash
make --trace
```

Détecter les variables non définies :

```bash
make --warn-undefined-variables
```

Afficher toutes les variables et règles :

```bash
make -p
```

Désactiver les règles implicites intégrées :

```bash
make -r
```

Combiner plusieurs options :

```bash
make -j8 --shuffle --output-sync=target --warn-undefined-variables
```

---

## 20. DÉBOGAGE ET DIAGNOSTIC

### 20.1. Afficher les commandes exécutées

```bash
make
```

Pour forcer l'affichage malgré le préfixe `@` :

```bash
make --always-make --print-data-base
```

Pour simplement simuler les commandes :

```bash
make -n
```

### 20.2. Afficher les informations de débogage

```bash
make -d
```

Cette option fournit de nombreuses informations sur la recherche des règles, les dépendances et les décisions de Make.

### 20.3. Afficher les raisons de reconstruction

```bash
make --trace
```

Exemple de diagnostic :

```makefile
Makefile:15: update target 'build/main.o' due to: src/main.c
```

Cela permet de comprendre pourquoi une cible est reconstruite.

### 20.4. Afficher les variables

```makefile
$(info CC = $(CC))
$(info CFLAGS = $(CFLAGS))
$(info SOURCES = $(SOURCES))
$(info OBJECTS = $(OBJECTS))
```

### 20.5. Vérifier les règles

```bash
make -p
```

Cette commande affiche la base de données des règles et des variables.

La sortie est volumineuse, car elle contient également les éléments intégrés.

### 20.6. Les erreurs fréquentes

#### Missing separator

```makefile
Makefile:5: *** missing separator. Stop.
```

Cause probable : une recette commence par des espaces au lieu d'une tabulation.

#### No rule to make target

```makefile
No rule to make target 'main.c'
```

Cause possible :

- Fichier absent.
- Chemin incorrect.
- Dépendance mal déclarée.
- Règle de construction manquante.

#### Circular dependency

```makefile
Circular dependency detected
```

Cela signifie qu'une cible dépend directement ou indirectement d'elle-même.

#### Recipe commences before first target

Une commande a été détectée avant une cible valide.

Il faut vérifier la structure du Makefile et l'indentation.

#### Target is up to date

Make estime que la cible ne nécessite aucune reconstruction.

Si ce comportement est inattendu, vérifier :

- Les dates de modification.
- Les prérequis.
- Les chemins.
- Les règles appliquées.
- Les dépendances générées.

---

## 21. BONNES PRATIQUES ET PIÈGES À ÉVITER

### 21.1. Utiliser := par défaut pour les variables de configuration

```makefile
CC := gcc
BUILD_DIR := build
TARGET := app
```

Cela rend leur évaluation prévisible.

Utiliser `=` lorsque l'évaluation différée est réellement souhaitée.

### 21.2. Utiliser .PHONY

```makefile
.PHONY: all clean test run install
```

Évite les conflits entre les tâches et les fichiers réels.

### 21.3. Séparer les fichiers générés

Éviter de mélanger les fichiers sources et les fichiers de compilation.

Préférer :

```text
build/
├── main.o
├── utils.o
└── app
```

### 21.4. Utiliser les variables automatiques

Préférer :

```makefile
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@
```

À :

```makefile
main.o: main.c
	gcc -c main.c -o main.o
```

La première approche est plus générique.

### 21.5. Déclarer toutes les dépendances

Une dépendance manquante peut provoquer :

- Une compilation incorrecte.
- Des fichiers obsolètes.
- Des erreurs uniquement en mode parallèle.
- Des comportements difficiles à reproduire.

### 21.6. Utiliser les dépendances automatiques

```makefile
CFLAGS += -MMD -MP
-include $(DEPS)
```

Cela évite de maintenir manuellement les dépendances des en-têtes.

### 21.7. Éviter les effets de bord pendant l'analyse

Éviter de lancer des opérations destructrices dans des expressions comme :

```makefile
RESULT := $(shell rm -rf build)
```

Une telle commande peut être exécutée dès l'analyse du Makefile, même si l'utilisateur ne souhaite pas reconstruire le projet.

Préférer une cible explicite :

```makefile
clean:
	rm -rf build
```

### 21.8. Ne pas utiliser wildcard pour les dépendances générées

Exemple fragile :

```makefile
SOURCES := $(wildcard src/*.c)
```

Si un fichier source doit être généré pendant la construction, il peut ne pas être présent lorsque `wildcard` est évalué.

Dans ce cas, il vaut mieux déclarer explicitement les fichiers attendus ou concevoir une règle de génération appropriée.

### 21.9. Utiliser des chemins de construction distincts

```makefile
BUILD_DIR := build/release
```

Pour Debug :

```makefile
BUILD_DIR := build/debug
```

Cela évite de réutiliser accidentellement des fichiers objets incompatibles.

### 21.10. Utiliser des fichiers temporaires pour les générations critiques

Pour éviter de laisser un fichier incomplet :

```makefile
config.h: config.template
	generator $< > $@.tmp
	mv $@.tmp $@
```

Pour des scénarios où la commande peut échouer, prévoir également le nettoyage du fichier temporaire.

### 21.11. Tester régulièrement le parallélisme

```bash
make clean
make -j8
make clean
make -j8 --shuffle
```

### 21.12. Faire attention aux espaces dans les chemins

Make utilise les espaces pour séparer les éléments des listes de fichiers.

Les chemins contenant des espaces nécessitent une gestion particulière et sont souvent difficiles à manipuler.

Pour les projets techniques, préférer des chemins sans espaces.

### 21.13. Comprendre les deux niveaux d'expansion

Make et le Shell possèdent chacun leur propre mécanisme d'expansion.

Exemple :

```makefile
show:
	echo "$$HOME"
```

Pourquoi `$$HOME` ?

- `$HOME` est une variable du Shell.
- `$$` permet à Make de transmettre un seul `$` au Shell.

Résultat :

```bash
echo "$HOME"
```

À retenir :

| Écriture              | Signification                                 |
| --------------------- | --------------------------------------------- |
| `$@`                  | Variable automatique Make.                    |
| `$(CC)`               | Variable Make.                                |
| `$@` dans une recette | Cible Make.                                   |
| `$$HOME`              | Variable d'environnement du Shell.            |
| `$$?`                 | Code de retour de la dernière commande Shell. |

---

## 22. EXEMPLE COMPLET : MAKEFILE PROFESSIONNEL

Voici un exemple de Makefile moderne pour un projet C utilisant GNU Make 4.4.1.

Il comprend :

- Une configuration centralisée.
- Des modes Debug et Release.
- Une séparation des fichiers générés.
- La compilation incrémentale.
- La génération automatique des dépendances.
- La gestion des répertoires.
- Les commandes de nettoyage.
- L'exécution du programme.
- La vérification des dépendances.
- La compilation parallèle.
- Une cible d'aide.

### 22.1. Structure du projet

```text
mon-projet/
│
├── Makefile
│
├── include/
│   ├── utils.h
│   └── network.h
│
├── src/
│   ├── main.c
│   ├── utils.c
│   └── network.c
│
└── build/
```

### 22.2. Makefile complet

```makefile
# ============================================================
#                    CONFIGURATION GÉNÉRALE
# ============================================================

.DEFAULT_GOAL := all
.DELETE_ON_ERROR:

SHELL := /bin/bash
.SHELLFLAGS := -eu -o pipefail -c

# ============================================================
#                       CONFIGURATION
# ============================================================

PROJECT := my_project
TARGET := $(PROJECT)

CC := gcc

BUILD_MODE ?= release
BUILD_DIR := build/$(BUILD_MODE)

# ============================================================
#                    OPTIONS DE COMPILATION
# ============================================================

CPPFLAGS += -Iinclude
CFLAGS += -std=c17 -Wall -Wextra -Wpedantic

# Options communes
CFLAGS += -MMD -MP

# Configuration Debug / Release
ifeq ($(BUILD_MODE),debug)
    CFLAGS += -O0 -g3
else ifeq ($(BUILD_MODE),release)
    CFLAGS += -O2 -DNDEBUG
else
    $(error BUILD_MODE invalide : utiliser debug ou release)
endif

LDFLAGS :=
LDLIBS :=

# ============================================================
#                    FICHIERS DU PROJET
# ============================================================

SOURCES := \
    src/main.c \
    src/utils.c \
    src/network.c

OBJECTS := $(patsubst src/%.c,$(BUILD_DIR)/%.o,$(SOURCES))

DEPS := $(OBJECTS:.o=.d)

EXECUTABLE := $(BUILD_DIR)/$(TARGET)

# ============================================================
#                         CIBLES
# ============================================================

.PHONY: all clean run rebuild debug release help check

all: $(EXECUTABLE)

# ============================================================
#                    ÉDITION DE LIENS
# ============================================================

$(EXECUTABLE): $(OBJECTS)
	@echo "[LINK] $@"
	$(CC) $(LDFLAGS) $^ -o $@ $(LDLIBS)

# ============================================================
#                       COMPILATION
# ============================================================

$(BUILD_DIR)/%.o: src/%.c | $(BUILD_DIR)
	@echo "[CC] $<"
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

# ============================================================
#                    CRÉATION DU DOSSIER
# ============================================================

$(BUILD_DIR):
	mkdir -p $@

# ============================================================
#                       EXÉCUTION
# ============================================================

run: $(EXECUTABLE)
	./$(EXECUTABLE)

# ============================================================
#                     CONFIGURATION DEBUG
# ============================================================

debug:
	$(MAKE) BUILD_MODE=debug all

# ============================================================
#                    CONFIGURATION RELEASE
# ============================================================

release:
	$(MAKE) BUILD_MODE=release all

# ============================================================
#                      RECONSTRUCTION
# ============================================================

rebuild:
	$(MAKE) clean
	$(MAKE) all

# ============================================================
#                         NETTOYAGE
# ============================================================

clean:
	rm -rf build

# ============================================================
#                     VÉRIFICATION
# ============================================================

check:
	$(MAKE) clean
	$(MAKE) -j8 --shuffle all

# ============================================================
#                         AIDE
# ============================================================

help:
	@echo "===================================="
	@echo "          $(PROJECT)"
	@echo "===================================="
	@echo ""
	@echo "Commandes disponibles :"
	@echo ""
	@echo "  make              Compilation"
	@echo "  make debug        Compilation Debug"
	@echo "  make release      Compilation Release"
	@echo "  make run          Compilation et exécution"
	@echo "  make clean        Nettoyage"
	@echo "  make rebuild      Reconstruction complète"
	@echo "  make check        Test du parallélisme"
	@echo "  make help         Affichage de l'aide"
	@echo ""
	@echo "===================================="

# ============================================================
#                   DÉPENDANCES AUTOMATIQUES
# ============================================================

-include $(DEPS)
```

### 22.3. Explication des commandes

Compiler en Release :

```bash
make
```

Compiler en Debug :

```bash
make debug
```

Compiler explicitement :

```bash
make BUILD_MODE=release
```

Exécuter :

```bash
make run
```

Nettoyer :

```bash
make clean
```

Reconstruire :

```bash
make rebuild
```

Tester le parallélisme :

```bash
make check
```

Afficher l'aide :

```bash
make help
```

### 22.4. Pourquoi cette architecture est-elle intéressante ?

Elle sépare les responsabilités :

- La configuration définit les outils et options.
- Les variables décrivent les fichiers du projet.
- Les règles décrivent les opérations de construction.
- Les cibles factices exposent les fonctionnalités utilisateur.
- Les dépendances `.d` assurent le suivi des en-têtes.
- Les répertoires distincts évitent de mélanger Debug et Release.

**Remarque technique :** dans cet exemple, `CC := gcc` impose GCC par défaut et peut empêcher une surcharge ordinaire par la ligne de commande uniquement si une affectation `override` intervient ; une affectation normale en ligne de commande reste prioritaire sur une affectation ordinaire du Makefile. Pour rendre le choix du compilateur personnalisable, on peut également écrire `CC ?= gcc`, en tenant compte des variables intégrées et de l'environnement.

---

## 23. FICHE RÉCAPITULATIVE

### 23.1. Syntaxe essentielle

```makefile
cible: prérequis
	commande
```

### 23.2. Opérateurs

```makefile
=      # Affectation récursive
:=     # Affectation immédiate
::=    # Affectation immédiate
?=     # Affectation conditionnelle
+=     # Ajout
!=     # Exécution Shell immédiate
:      # Règle normale
::     # Règle à double deux-points
&:     # Règle groupée
|      # Prérequis d'ordre uniquement
%      # Motif générique
```

### 23.3. Variables automatiques

```makefile
$@     # Cible
$<     # Premier prérequis
$^     # Prérequis sans doublons
$+     # Prérequis avec doublons
$?     # Prérequis plus récents
$*     # Partie variable du motif
$(@D)  # Répertoire de la cible
$(@F)  # Nom de la cible
```

### 23.4. Fonctions incontournables

```makefile
$(wildcard ...)
$(patsubst ...)
$(filter ...)
$(filter-out ...)
$(addprefix ...)
$(addsuffix ...)
$(notdir ...)
$(dir ...)
$(basename ...)
$(suffix ...)
$(sort ...)
$(strip ...)
$(subst ...)
$(foreach ...)
$(if ...)
$(call ...)
$(eval ...)
$(shell ...)
$(info ...)
$(warning ...)
$(error ...)
```

### 23.5. Cibles spéciales essentielles

```makefile
.PHONY:
.DEFAULT_GOAL:
.DELETE_ON_ERROR:
.ONESHELL:
.NOTPARALLEL:
.PRECIOUS:
.INTERMEDIATE:
.SECONDARY:
.SUFFIXES:
.DEFAULT:
.EXTRA_PREREQS:
```

### 23.6. Commandes essentielles

```bash
make
make all
make clean
make run
make -j8
make -B
make -n
make -k
make -d
make -p
make --trace
make --shuffle
make --warn-undefined-variables
```

### 23.7. Les dix règles d'or

1. Toujours déclarer correctement les dépendances.
2. Toujours utiliser une tabulation dans les recettes, sauf configuration explicite contraire.
3. Déclarer les tâches avec `.PHONY`.
4. Utiliser les variables automatiques pour éviter les répétitions.
5. Séparer les fichiers sources des fichiers générés.
6. Utiliser `-MMD -MP` pour les dépendances des en-têtes en C/C++.
7. Utiliser `:=` lorsque l'évaluation immédiate est souhaitée.
8. Ne jamais supposer un ordre d'exécution non déclaré.
9. Tester régulièrement les constructions avec `-j` et `--shuffle`.
10. Garder un Makefile lisible, modulaire et documenté.

---

## 24. EXERCICES PRATIQUES

La meilleure façon de maîtriser GNU Make est de pratiquer.

Voici une progression en quatre niveaux.

### Niveau 1 — Débutant

#### Exercice 1 : première cible

Créer un Makefile contenant une cible `hello` qui affiche :

```text
Bonjour, bienvenue dans GNU Make !
```

#### Exercice 2 : variables

Définir :

```makefile
NAME := Alice
```

Créer une cible `hello` qui affiche :

```text
Bonjour Alice !
```

#### Exercice 3 : plusieurs cibles

Créer les cibles :

- `all`
- `hello`
- `clean`

Faire en sorte que `all` exécute `hello`.

### Niveau 2 — Intermédiaire

#### Exercice 4 : compilation C

Créer un programme composé de :

```text
main.c
utils.c
utils.h
```

Écrire un Makefile qui :

- Compile les fichiers `.c`.
- Produit des fichiers `.o`.
- Génère un exécutable.
- Utilise `$@`, `$<` et `$^`.

#### Exercice 5 : répertoire de compilation

Modifier le Makefile pour générer tous les fichiers objets dans :

```text
build/
```

#### Exercice 6 : dépendances automatiques

Ajouter :

```text
-MMD -MP
```

Inclure les fichiers `.d`.

Vérifier qu'une modification de `utils.h` entraîne la recompilation des fichiers concernés.

### Niveau 3 — Avancé

#### Exercice 7 : Debug et Release

Créer deux configurations :

```makefile
build/debug/
build/release/
```

Utiliser :

- `-O0 -g3` en Debug.
- `-O2 -DNDEBUG` en Release.

#### Exercice 8 : compilation parallèle

Faire fonctionner le projet avec :

```bash
make -j8
```

Puis :

```bash
make -j8 --shuffle
```

Corriger toutes les dépendances manquantes.

#### Exercice 9 : fonctions avancées

Créer une fonction Make personnalisée avec `define`, `call` et `eval` pour générer automatiquement des règles de compilation.

### Niveau 4 — Expert

#### Exercice 10 : Makefile modulaire

Créer une architecture avec :

```text
Makefile
mk/
├── config.mk
├── compiler.mk
├── sources.mk
├── rules.mk
└── tests.mk
```

Utiliser `include` pour charger les modules.

#### Exercice 11 : génération de fichiers

Créer une règle qui génère deux fichiers à partir d'une même source.

Utiliser `&:` pour garantir que la génération est correctement représentée dans le graphe.

#### Exercice 12 : robustesse

Tester :

```bash
make clean
make -j8 --shuffle
make --warn-undefined-variables
make --trace
```

L'objectif est d'obtenir une construction déterministe, reproductible et sans dépendances implicites manquantes.

---

## 25. RESSOURCES OFFICIELLES

Pour approfondir GNU Make et vérifier les comportements précis du langage, voici les références les plus importantes.

#### Documentation GNU Make

[https://www.gnu.org/software/make/manual/](https://www.gnu.org/software/make/manual/)

Documentation officielle complète.

#### GNU Make 4.4.1

[https://ftp.gnu.org/gnu/make/](https://ftp.gnu.org/gnu/make/)

Archives des versions officielles.

#### GNU Make — Référence des fonctions

[https://www.gnu.org/software/make/manual/html_node/Functions.html](https://www.gnu.org/software/make/manual/html_node/Functions.html)

Documentation des fonctions intégrées.

#### GNU Make — Référence des règles

[https://www.gnu.org/software/make/manual/html_node/Rules.html](https://www.gnu.org/software/make/manual/html_node/Rules.html)

Documentation sur les règles, les cibles et les prérequis.

#### GNU Make — Référence des variables

[https://www.gnu.org/software/make/manual/html_node/Using-Variables.html](https://www.gnu.org/software/make/manual/html_node/Using-Variables.html)

Documentation sur les variables et leurs mécanismes d'expansion.

#### GNU Make — Exécution parallèle

[https://www.gnu.org/software/make/manual/html_node/Parallel.html](https://www.gnu.org/software/make/manual/html_node/Parallel.html)

Documentation sur le parallélisme et le jobserver.

---

## CONCLUSION

GNU Make est bien plus qu'un simple outil permettant de compiler des fichiers C.

C'est un moteur de construction reposant sur un graphe de dépendances, un système de règles, un mécanisme d'expansion de variables et un ensemble de fonctions permettant de décrire des processus de construction complexes.

Pour maîtriser GNU Make, il est essentiel de comprendre cinq concepts fondamentaux :

1. **Les règles :** elles définissent comment construire les cibles.
2. **Les dépendances :** elles déterminent ce qui doit être construit avant quoi.
3. **Les variables :** elles permettent de centraliser et de réutiliser la configuration.
4. **Les fonctions :** elles permettent de manipuler dynamiquement les chaînes, les listes et les chemins.
5. **Le graphe de construction :** il permet à Make de déterminer quelles opérations sont réellement nécessaires.

Une fois ces concepts maîtrisés, il devient possible de construire des Makefiles capables de gérer des projets importants, de compiler efficacement en parallèle, de détecter les modifications pertinentes et d'automatiser de nombreuses tâches de développement.

**Le principe fondamental à retenir : un bon Makefile ne se contente pas de lancer des commandes. Il décrit précisément les relations entre les fichiers et les opérations nécessaires pour obtenir un résultat correct.**
