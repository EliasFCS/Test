<p align="center">
  <img src="./Assets/CBanner.svg" alt="Bannière Langage C" width="100%" height="auto" />
</p>

<br />

<div align="center">
  <a href="https://en.cppreference.com/w/c" target="_blank" rel="noopener">
    <img src="./Assets/CBadge.svg" alt="Badge Langage C" height="40" />
  </a>
  &nbsp;&nbsp;
  <a href="https://gcc.gnu.org/" target="_blank" rel="noopener">
    <img src="./Assets/GccBadge.svg" alt="Badge GCC" height="40" />
  </a>
  &nbsp;&nbsp;
  <a href="https://en.cppreference.com/w/c/header" target="_blank" rel="noopener">
    <img src="./Assets/HeaderCBadge.svg" alt="Badge Header C" height="40" />
  </a>
  &nbsp;&nbsp;
  <a href="https://www.gnu.org/software/make/" target="_blank" rel="noopener">
    <img src="./Assets/MakeFileBadge.svg" alt="Badge Makefile" height="40" />
  </a>
  &nbsp;&nbsp;
  <a href="https://learn.microsoft.com/fr-fr/windows/wsl/install" target="_blank" rel="noopener">
    <img src="./Assets/WSLBadge.svg" alt="Badge WSL" height="40" />
  </a>
</div>

<br />

<div align="center">

# Langage C — Documentation complète

<br />

<img src="./Assets/CLogo.svg" alt="Emblème Langage C" width="140" height="140" />

<br />

*"De la programmation fondamentale et la gestion mémoire aux fonctionnalités modernes de C23"*

</div>

<br />

> **Norme de référence :** C23 — ISO/IEC 9899:2024  
> **Prochaine révision :** C2y (en cours de développement au comité WG14)  
> **Niveau :** Débutant → Intermédiaire → Avancé → Expert  
> **Documentation officielle :** [cppreference (C)](https://en.cppreference.com/w/c) · [WG14](https://www.open-std.org/jtc1/sc22/wg14/)

<br />

<div align="center">

## Sommaire

</div>

- [Contexte](#contexte)
- [Guide](#guide)
  - [1. Introduction au langage C](#1-introduction-au-langage-c)
  - [2. Comprendre les normes du langage C](#2-comprendre-les-normes-du-langage-c)
  - [3. Préparer son environnement de développement](#3-préparer-son-environnement-de-développement)
  - [4. Structure d'un programme C](#4-structure-dun-programme-c)
  - [5. Les variables et les types de données](#5-les-variables-et-les-types-de-données)
  - [6. Les constantes et les littéraux](#6-les-constantes-et-les-littéraux)
  - [7. Les opérateurs](#7-les-opérateurs)
  - [8. Les entrées et sorties](#8-les-entrées-et-sorties)
  - [9. Les structures conditionnelles](#9-les-structures-conditionnelles)
  - [10. Les boucles](#10-les-boucles)
  - [11. Les fonctions](#11-les-fonctions)
  - [12. Les tableaux](#12-les-tableaux)
  - [13. Les chaînes de caractères](#13-les-chaînes-de-caractères)
  - [14. Les pointeurs](#14-les-pointeurs)
  - [15. Les allocations dynamiques de mémoire](#15-les-allocations-dynamiques-de-mémoire)
  - [16. Les structures, unions et énumérations](#16-les-structures-unions-et-énumérations)
  - [17. Les types personnalisés avec typedef](#17-les-types-personnalisés-avec-typedef)
  - [18. La gestion des fichiers](#18-la-gestion-des-fichiers)
  - [19. Le préprocesseur](#19-le-préprocesseur)
  - [20. La gestion des erreurs](#20-la-gestion-des-erreurs)
  - [21. La portée et la durée de vie des variables](#21-la-portée-et-la-durée-de-vie-des-variables)
  - [22. Les conversions de types](#22-les-conversions-de-types)
  - [23. La représentation des données en mémoire](#23-la-représentation-des-données-en-mémoire)
  - [24. Les notions avancées du langage C](#24-les-notions-avancées-du-langage-c)
  - [25. Les fonctionnalités majeures de C23](#25-les-fonctionnalités-majeures-de-c23)
  - [26. La bibliothèque standard de C23](#26-la-bibliothèque-standard-de-c23)
  - [27. Bibliothèques standard essentielles et programmation système POSIX](#27-bibliothèques-standard-essentielles-et-programmation-système-posix)
  - [28. Les comportements indéfinis et les erreurs courantes](#28-les-comportements-indéfinis-et-les-erreurs-courantes)
  - [29. Les bonnes pratiques de programmation](#29-les-bonnes-pratiques-de-programmation)
  - [30. La compilation et le processus de construction](#30-la-compilation-et-le-processus-de-construction)
  - [31. Les tests, le débogage et les outils](#31-les-tests-le-débogage-et-les-outils)
  - [32. Les nouveautés envisagées pour C2y](#32-les-nouveautés-envisagées-pour-c2y)
- [Informations complémentaires](#informations-complementaires)
  - [33. Progression recommandée et ressources officielles](#33-progression-recommandée-et-ressources-officielles)
  - [34. Exercices pratiques avec corrections](#34-exercices-pratiques-avec-corrections)
  - [35. Aide-mémoire du langage C](#35-aide-mémoire-du-langage-c)
  - [36. Conclusion](#36-conclusion)
- [Crédits](#credits)

<br />

<div align="center">

<h2 id="contexte">Contexte</h2>

</div>

<br />

> ---
>
> Créé au début des années 1970 par **Dennis Ritchie** aux Bell Labs pour développer le système d'exploitation Unix, le **langage C** reste l'un des piliers absolus de l'informatique moderne. Langage **compilé, impératif, procédural et proche du matériel**, il offre un accès direct à la mémoire, aux adresses et aux appels système, tout en conservant une portabilité remarquable sur l'ensemble des architectures.
>
> Noyaux de systèmes d'exploitation (Linux, Windows, macOS), pilotes de périphériques, compilateurs, moteurs de bases de données, systèmes embarqués critiques et utilitaires Unix fondamentaux (`tar`, `ls`, `cat`, `git`) reposent massivement sur le C.
>
> Cette documentation progressive couvre l'intégralité du parcours d'apprentissage : de l'installation du compilateur et des bibliothèques tierces jusqu'aux mécanismes de gestion mémoire (`malloc`, `free`, alignement), la programmation système POSIX (`open`, `read`, `write`, `stat`, `opendir`), les fonctions variadiques (`stdarg.h`) et les modernisations de la norme **C23 (ISO/IEC 9899:2024)**.
>
> ---

<br />

<div align="center">

```mermaid
flowchart LR
    Src["Code source (.c / .h)"] --> Pre["Préprocesseur (cpp)"]
    Pre --> Comp["Compilateur (cc1)"]
    Comp --> Asm["Assembleur (as)"]
    Asm --> Obj["Fichiers objets (.o)"]
    Obj --> Link["Éditeur de liens (ld)"]
    Libs["Bibliothèques (libc, SDL2, curl...)"] --> Link
    Link --> Bin(("Exécutable natif"))

    style Src fill:#1E3A8A,stroke:#F8FAFC,stroke-width:2px,color:#fff
    style Pre fill:#334155,stroke:#F8FAFC,stroke-width:2px,color:#fff
    style Comp fill:#334155,stroke:#F8FAFC,stroke-width:2px,color:#fff
    style Asm fill:#334155,stroke:#F8FAFC,stroke-width:2px,color:#fff
    style Obj fill:#475569,stroke:#F8FAFC,stroke-width:2px,color:#fff
    style Libs fill:#6D28D9,stroke:#F8FAFC,stroke-width:2px,color:#fff
    style Link fill:#047857,stroke:#F8FAFC,stroke-width:2px,color:#fff
    style Bin fill:#0F172A,stroke:#60A5FA,stroke-width:2px,color:#fff
```

*"Chaîne complète de compilation et d'édition de liens en langage C"*

<br />

<h2 id="guide">Guide</h2>

</div>

<br />

## 1. INTRODUCTION AU LANGAGE C

### 1.1. Qu'est-ce que le langage C ?

Le C est un langage de programmation généraliste, compilé, impératif et procédural.

Créé au début des années 1970 par Dennis Ritchie aux Bell Labs, il est notamment utilisé pour développer :

- Les systèmes d'exploitation.
- Les pilotes de périphériques.
- Les systèmes embarqués.
- Les logiciels bas niveau.
- Les compilateurs et interpréteurs.
- Les bibliothèques système.
- Les moteurs de jeux vidéo.
- Les logiciels nécessitant des performances élevées.
- Les systèmes industriels et automobiles.

Le C permet de travailler relativement près du matériel tout en conservant une syntaxe structurée et un niveau d'abstraction supérieur à celui de l'assembleur.

### 1.2. Pourquoi apprendre le C ?

Le C permet de comprendre des mécanismes fondamentaux de l'informatique :

- La mémoire vive et son organisation.
- Les adresses mémoire.
- Les pointeurs.
- La représentation binaire des données.
- Les allocations et libérations de mémoire.
- La compilation et l'édition de liens.
- Les interactions entre logiciels et matériel.

Contrairement à certains langages modernes, le C ne masque pas systématiquement les détails de gestion de la mémoire.

C'est précisément ce qui en fait un langage particulièrement intéressant pour comprendre le fonctionnement interne d'un ordinateur.

### 1.3. Les caractéristiques du C

| Caractéristique   | Description                                                                     |
| ----------------- | ------------------------------------------------------------------------------- |
| Compilé           | Le code source est transformé en code exécutable.                               |
| Impératif         | Le programme décrit les opérations à effectuer.                                 |
| Procédural        | Le code peut être organisé en fonctions.                                        |
| Typé statiquement | Les types sont déterminés à la compilation.                                     |
| Portable          | Le code conforme à la norme peut être compilé sur différentes architectures.    |
| Bas niveau        | Il permet de manipuler directement les adresses et la mémoire.                  |
| Performant        | Il permet de produire des programmes très efficaces.                            |
| Non managé        | La gestion dynamique de la mémoire est généralement à la charge du programmeur. |

### 1.4. Les limites du C

Le C offre beaucoup de contrôle, mais ce contrôle implique des responsabilités.

Les principales difficultés sont :

- Les erreurs de manipulation des pointeurs.
- Les dépassements de tableaux.
- Les fuites de mémoire.
- Les comportements indéfinis.
- Les erreurs de gestion des chaînes de caractères.
- Les problèmes de concurrence et de synchronisation.
- La nécessité de gérer explicitement certaines ressources.

Le C ne possède pas de ramasse-miettes automatique (Garbage Collector).

Le programmeur doit donc comprendre précisément la durée de vie des objets et les règles de gestion de la mémoire.

---

## 2. COMPRENDRE LES NORMES DU LANGAGE C

Le langage C évolue au travers de normes publiées par l'ISO.

Le comité WG14 est chargé de préparer les évolutions du langage.

### 2.1. Historique des principales normes

| Norme | Année            | Principales évolutions                                                     |
| ----- | ---------------- | -------------------------------------------------------------------------- |
| K&R C | 1978             | Première description largement diffusée du langage.                        |
| C89   | 1989             | Première normalisation ANSI.                                               |
| C90   | 1990             | Normalisation ISO du langage C.                                            |
| C95   | 1995             | Extensions et améliorations de C90.                                        |
| C99   | 1999             | Types entiers de largeur fixe, déclarations mixtes, inline, etc.           |
| C11   | 2011             | Threads, atomiques, alignement, assertions statiques.                      |
| C17   | 2018             | Corrections et clarifications de C11.                                      |
| C23   | 2024             | Modernisation du langage, constexpr, nullptr, attributs standardisés, etc. |
| C2y   | En développement | Prochaine révision du langage.                                             |

### 2.2. C23 : la norme actuelle

C23 correspond à la norme ISO/IEC 9899:2024.

Elle constitue une évolution importante du langage C.

Ses objectifs principaux sont :

- Moderniser la syntaxe.
- Simplifier certaines constructions historiques.
- Améliorer la sécurité des programmes.
- Clarifier des règles du langage.
- Introduire de nouvelles fonctionnalités.
- Faciliter le travail des compilateurs.
- Mieux répondre aux besoins des architectures modernes.

Pour activer C23 avec un compilateur compatible :

```bash
gcc -std=c23 programme.c -o programme
```

Avec Clang :

```bash
clang -std=c23 programme.c -o programme
```

Attention : la disponibilité de C23 dépend de la version du compilateur et de sa bibliothèque standard.

Une option `-std=c23` ne garantit pas nécessairement que toutes les fonctionnalités de C23 soient implémentées.

### 2.3. Identifier la norme utilisée

La macro `__STDC_VERSION__` permet de connaître la version du standard C implémentée par le compilateur.

```c
#include <stdio.h>

int main(void)
{
#ifdef __STDC_VERSION__
    printf("Version du standard : %ld\n",
           (long)__STDC_VERSION__);
#else
    puts("Version antérieure à C99 ou mode non conforme.");
#endif

    return 0;
}
```

Valeurs importantes :

| Norme | Valeur  |
| ----- | ------- |
| C95   | 199409L |
| C99   | 199901L |
| C11   | 201112L |
| C17   | 201710L |
| C23   | 202311L |

---

## 3. PRÉPARER SON ENVIRONNEMENT DE DÉVELOPPEMENT

<div align="center">
  <a href="https://gcc.gnu.org/" target="_blank" rel="noopener">
    <img src="./Assets/GccBadge.svg" alt="Badge GCC" height="40" />
  </a>
  &nbsp;&nbsp;
  <a href="https://learn.microsoft.com/fr-fr/windows/wsl/install" target="_blank" rel="noopener">
    <img src="./Assets/WSLBadge.svg" alt="Badge WSL" height="40" />
  </a>
</div>

<br />

> Pour écrire, compiler et exécuter des programmes en C, il faut disposer d'un **compilateur C** (tel que GCC, Clang ou MSVC), d'un outil d'automatisation comme **Make** et, selon les projets, de **bibliothèques tierces** installées sur le système.

### 3.1. Les compilateurs officiels

Un compilateur transforme le code source C en instructions machine exécutables.

- **GCC (GNU Compiler Collection) :** compilateur libre de référence sur Linux et disponible sous Windows via MSYS2/MinGW-w64 ou WSL — Site officiel : [https://gcc.gnu.org/](https://gcc.gnu.org/)
- **Clang (LLVM) :** compilateur moderne reconnu pour la clarté de ses diagnostics — Site officiel : [https://clang.llvm.org/](https://clang.llvm.org/)
- **MSVC (Microsoft Visual C++) :** compilateur natif Windows intégré à Visual Studio — Site officiel : [https://learn.microsoft.com/cpp/](https://learn.microsoft.com/cpp/)

### 3.2. Installer le compilateur selon le système d'exploitation

#### Linux (Debian / Ubuntu)

```bash
sudo apt update
sudo apt install build-essential clang gdb valgrind pkg-config
```

#### Linux (Fedora / RHEL) et Arch Linux

```bash
# Fedora
sudo dnf groupinstall "Development Tools"
sudo dnf install gcc clang gdb valgrind

# Arch Linux
sudo pacman -S base-devel clang gdb valgrind
```

#### macOS (Command Line Tools et Homebrew)

```bash
xcode-select --install
brew install gcc llvm pkg-config
```

Site officiel Homebrew : [https://brew.sh/](https://brew.sh/)

#### Windows (MSYS2 / MinGW-w64 ou WSL)

Sous Windows, deux approches sont particulièrement efficaces :

1. **WSL (Windows Subsystem for Linux)** — idéal pour la programmation système POSIX (`<unistd.h>`, `<dirent.h>`, `fork`, `open`, `stat`) :

```powershell
wsl --install
```

Documentation officielle : [https://learn.microsoft.com/fr-fr/windows/wsl/install](https://learn.microsoft.com/fr-fr/windows/wsl/install)

2. **MSYS2 + MinGW-w64 (compilation native Windows `.exe`)** — Site officiel : [https://www.msys2.org/](https://www.msys2.org/) :

```powershell
winget install MSYS2.MSYS2
```

Puis dans le terminal **MSYS2 UCRT64** :

```bash
pacman -Syu
pacman -S --needed base-devel mingw-w64-ucrt-x86_64-toolchain
```

> [!TIP]
> Après l'installation de MSYS2, ajoute `C:\msys64\ucrt64\bin` dans la variable d'environnement `PATH` de Windows pour appeler `gcc`, `gdb` et `make` directement depuis PowerShell ou le terminal de VS Code.

### 3.3. Vérifier son compilateur

```bash
gcc --version
```

Ou :

```bash
clang --version
```

### 3.4. Compiler et exécuter un programme

```bash
gcc -std=c23 -Wall -Wextra -Wpedantic programme.c -o programme
```

Signification :

| Option         | Fonction                                   |
| -------------- | ------------------------------------------ |
| `-std=c23`     | Utilise le standard C23 (ou `-std=c11` / `-std=c17` selon le compilateur). |
| `-Wall`        | Active de nombreux avertissements.         |
| `-Wextra`      | Active des avertissements supplémentaires. |
| `-Wpedantic`   | Signale certaines extensions non standard. |
| `-o programme` | Définit le nom du fichier exécutable.      |

Pour exécuter le programme sous Linux / macOS / WSL :

```bash
./programme
```

Sous Windows PowerShell :

```powershell
.\programme.exe
```

### 3.5. Installer et lier les principales bibliothèques tierces en C

Contrairement à Python ou Rust, le C ne possède pas un gestionnaire de paquets unique universel. Les bibliothèques externes s'installent via le gestionnaire du système (`apt`, `brew`, `pacman`) ou un gestionnaire C/C++ dédié comme **vcpkg** ([https://vcpkg.io/](https://vcpkg.io/)) ou **Conan** ([https://conan.io/](https://conan.io/)).

| Bibliothèque | En-tête principal | Domaine d'utilisation | Site officiel |
|---|---|---|---|
| **SDL2** | `<SDL2/SDL.h>` | Graphisme 2D, fenêtres, audio, jeux | [https://www.libsdl.org/](https://www.libsdl.org/) |
| **raylib** | `<raylib.h>` | Graphisme 2D/3D et jeux pédagogiques | [https://www.raylib.com/](https://www.raylib.com/) |
| **GTK** | `<gtk/gtk.h>` | Interfaces graphiques de bureau (GUI) | [https://www.gtk.org/](https://www.gtk.org/) |
| **libcurl** | `<curl/curl.h>` | Requêtes réseau HTTP/HTTPS/FTP | [https://curl.se/libcurl/](https://curl.se/libcurl/) |
| **OpenSSL** | `<openssl/ssl.h>` | Cryptographie et connexions TLS | [https://www.openssl.org/](https://www.openssl.org/) |
| **SQLite3** | `<sqlite3.h>` | Base de données embarquée SQL | [https://www.sqlite.org/](https://www.sqlite.org/) |

#### Commandes d'installation selon la plateforme

```bash
# Linux (Ubuntu / Debian)
sudo apt install libsdl2-dev libraylib-dev libgtk-4-dev libcurl4-openssl-dev libssl-dev libsqlite3-dev

# macOS (Homebrew)
brew install sdl2 raylib gtk4 curl openssl sqlite
```

Sous Windows avec **vcpkg** :

```powershell
git clone https://github.com/microsoft/vcpkg.git
.\vcpkg\bootstrap-vcpkg.bat
.\vcpkg\vcpkg.exe install sdl2 raylib curl openssl sqlite3
```

#### Compiler en liant une bibliothèque tierce

L'option `-l<nom>` indique à l'éditeur de liens la bibliothèque à associer. L'utilitaire `pkg-config` génère automatiquement les drapeaux exacts d'inclusion et d'édition de liens :

```bash
# Avec pkg-config (recommandé sur Linux / macOS / MSYS2)
gcc -Wall -Wextra main.c $(pkg-config --cflags --libs sdl2) -o jeu

# Liaison explicite manuelle
gcc -Wall -Wextra reseau.c -lcurl -lssl -lcrypto -o client_http
gcc -Wall -Wextra bdd.c -lsqlite3 -o gestion_bdd
```

### 3.6. Les éditeurs de code et extensions recommandées

Quelques environnements populaires :

- **Visual Studio Code** ([https://code.visualstudio.com/](https://code.visualstudio.com/)) avec les extensions : *C/C++* (Microsoft), *clangd*, *Code Runner*, *SonarLint*.
- **CLion** ([https://www.jetbrains.com/clion/](https://www.jetbrains.com/clion/)).
- **Visual Studio** ([https://visualstudio.microsoft.com/](https://visualstudio.microsoft.com/)).
- **Vim / Neovim**.

> [!NOTE]
> Un éditeur de code n'est pas un compilateur : il faut impérativement disposer d'une chaîne de compilation (`gcc` ou `clang`) accessible dans le terminal pour produire un exécutable.

---

## 4. STRUCTURE D'UN PROGRAMME C

### 4.1. Premier programme

Voici le programme C le plus classique :

```c
#include <stdio.h>

int main(void)
{
    printf("Bonjour le monde !\n");

    return 0;
}
```

Résultat :

```text
Bonjour le monde !
```

### 4.2. Comprendre chaque élément

#### `#include <stdio.h>`

Cette directive demande au préprocesseur d'inclure les déclarations de la bibliothèque standard d'entrées et sorties.

Elle permet notamment d'utiliser :

- `printf()`
- `scanf()`
- `puts()`
- `getchar()`
- `fgets()`

#### `int main(void)`

La fonction `main` constitue le point d'entrée d'un programme hébergé conforme à la norme C.

- `int` indique que la fonction retourne un entier.
- `main` est son nom.
- `void` indique qu'elle ne reçoit aucun argument.

#### Les accolades `{ }`

Elles délimitent un bloc d'instructions.

#### `printf()`

Cette fonction affiche du texte sur la sortie standard.

#### `return 0;`

Elle indique au système que le programme s'est terminé avec succès.

En C moderne, atteindre la fin de `main` équivaut également à retourner zéro.

### 4.3. Les instructions et les points-virgules

En C, une instruction simple se termine généralement par un point-virgule.

```c
int age = 20;
printf("%d\n", age);
```

Oublier le point-virgule entraîne généralement une erreur de compilation.

### 4.4. Les commentaires

Les commentaires permettent d'expliquer le fonctionnement du programme.

Commentaire sur une ligne :

```c
// Ceci est un commentaire.
```

Commentaire sur plusieurs lignes :

```c
/*
    Ceci est un commentaire
    sur plusieurs lignes.
*/
```

Les commentaires ne sont pas exécutés.

---

## 5. LES VARIABLES ET LES TYPES DE DONNÉES

### 5.1. Qu'est-ce qu'une variable ?

Une variable est un objet nommé permettant de stocker une valeur.

Exemple :

```c
int age = 25;
```

Ici :

- `int` est le type.
- `age` est le nom.
- `25` est la valeur initiale.

Une variable possède notamment :

- Un type.
- Une adresse mémoire.
- Une durée de vie.
- Une portée.
- Une valeur, lorsqu'elle a été correctement initialisée.

### 5.2. Déclarer une variable

```c
int nombre;
```

Cette instruction déclare un objet entier.

Attention : une variable automatique non initialisée ne possède pas une valeur utilisable de manière sûre.

Il est recommandé de l'initialiser :

```c
int nombre = 0;
```

### 5.3. Les principaux types fondamentaux

#### Types entiers

| Type        | Utilisation                                |
| ----------- | ------------------------------------------ |
| `char`      | Stockage d'une unité de code caractère.    |
| `short`     | Entier de rang inférieur ou égal à `int`.  |
| `int`       | Entier courant.                            |
| `long`      | Entier de rang supérieur ou égal à `int`.  |
| `long long` | Entier de rang supérieur ou égal à `long`. |

Ces types peuvent être signés ou non signés, sauf que `char` possède une propriété de signe dépendante de l'implémentation.

Exemples :

```c
signed int temperature = -10;
unsigned int population = 100000;
short int niveau = 12;
long long int distance = 9000000000LL;
```

Un type non signé ne représente pas de nombres négatifs.

### 5.4. Les nombres décimaux

| Type          | Description                                                 |
| ------------- | ----------------------------------------------------------- |
| `float`       | Nombre flottant de précision simple.                        |
| `double`      | Nombre flottant de précision supérieure ou égale à `float`. |
| `long double` | Type flottant de rang supérieur ou égal à `double`.         |

Exemple :

```c
float prix = 19.99f;
double pi = 3.141592653589793;
long double valeur = 123.456L;
```

Les types flottants utilisent une représentation dépendante de l'implémentation.

Ne supposez pas que toutes les architectures utilisent exactement la même précision.

### 5.5. Le type booléen

C23 intègre directement `bool`, `true` et `false` au langage.

```c
#include <stdio.h>

int main(void)
{
    bool actif = true;

    if (actif) {
        puts("Le système est actif.");
    }

    return 0;
}
```

En C antérieur à C23, on utilisait généralement `<stdbool.h>`.

### 5.6. Le type void

`void` représente l'absence de type de valeur.

Exemple :

```c
void afficher_message(void)
{
    puts("Bienvenue !");
}
```

Une fonction déclarée avec `void` comme type de retour ne retourne aucune valeur.

Le type `void *` représente un pointeur générique pouvant désigner un objet.

---

## 6. LES CONSTANTES ET LES LITTÉRAUX

### 6.1. Les constantes avec const

Le mot-clé `const` indique qu'un objet ne doit pas être modifié à travers cette désignation.

```c
const int MAXIMUM = 100;
```

Une tentative de modification est contrainte par les règles du langage et entraîne un diagnostic requis.

### 6.2. Les constantes avec constexpr en C23

C23 introduit `constexpr` pour déclarer des objets constants initialisés par des expressions constantes.

```c
constexpr int TAILLE = 20;

int tableau[TAILLE];
```

Cela permet d'utiliser certaines constantes directement dans des contextes exigeant une expression constante.

Attention : `const` et `constexpr` ne sont pas interchangeables.

- `const` qualifie un objet comme non modifiable à travers cette désignation.
- `constexpr` impose les contraintes d'initialisation constante prévues par le langage.

### 6.3. Les littéraux entiers

```c
int decimal = 42;
int hexadecimal = 0x2A;
int octal = 052;
int binaire = 0b00101010;
```

En C23, les littéraux binaires sont standardisés.

Les trois représentations ci-dessus désignent la même valeur entière.

### 6.4. Les séparateurs numériques

C23 autorise l'apostrophe comme séparateur dans les littéraux numériques.

```c
int million = 1'000'000;
int binaire = 0b1010'0101;
```

Les séparateurs améliorent la lisibilité et n'influencent pas la valeur.

### 6.5. Les littéraux caractères

```c
char lettre = 'A';
char chiffre = '7';
char symbole = '#';
```

Les caractères sont représentés par des valeurs entières.

Pour les caractères du jeu d'exécution de base, les valeurs sont représentées selon les règles de l'implémentation.

### 6.6. Les littéraux chaînes

```c
char message[] = "Bonjour";
```

Une chaîne littérale est terminée par un caractère nul `'\0'`.

Sa taille comprend donc ce caractère supplémentaire.

```c
char texte[] = "Salut";
```

La taille du tableau est de 6 octets lorsque `char` occupe un octet C, ce qui est garanti par la norme pour `sizeof(char)`.

---

## 7. LES OPÉRATEURS

Les opérateurs permettent d'effectuer des opérations sur des valeurs.

### 7.1. Opérateurs arithmétiques

| Opérateur | Fonction                  | Exemple |
| --------- | ------------------------- | ------- |
| `+`       | Addition                  | `a + b` |
| `-`       | Soustraction              | `a - b` |
| `*`       | Multiplication            | `a * b` |
| `/`       | Division                  | `a / b` |
| `%`       | Reste de division entière | `a % b` |

Exemple :

```c
int a = 10;
int b = 3;

printf("%d\n", a + b); // 13
printf("%d\n", a - b); // 7
printf("%d\n", a * b); // 30
printf("%d\n", a / b); // 3
printf("%d\n", a % b); // 1
```

Attention : la division de deux entiers produit une valeur entière.

Pour obtenir un résultat décimal :

```c
double resultat = 10.0 / 3.0;
```

### 7.2. Opérateurs de comparaison

| Opérateur | Signification     |
| --------- | ----------------- |
| `==`      | Égal à            |
| `!=`      | Différent de      |
| `>`       | Supérieur à       |
| `<`       | Inférieur à       |
| `>=`      | Supérieur ou égal |
| `<=`      | Inférieur ou égal |

Exemple :

```c
int age = 20;

if (age >= 18) {
    puts("Majeur");
}
```

Une comparaison produit une valeur entière égale à 0 ou 1.

### 7.3. Opérateurs logiques

| Opérateur | Fonction    |    |            |
| --------- | ----------- | -- | ---------- |
| `&&`      | ET logique  |    |            |
| \`        | <br>        | \` | OU logique |
| `!`       | NON logique |    |            |

Exemple :

```c
int age = 25;
bool permis = true;

if (age >= 18 && permis) {
    puts("Autorisé à conduire.");
}
```

Les opérateurs `&&` et `||` utilisent une évaluation conditionnelle de gauche à droite avec court-circuit.

Cela signifie que le second opérande peut ne pas être évalué.

### 7.4. Opérateurs d'affectation

```c
int nombre = 10;

nombre += 5;  // nombre = nombre + 5
nombre -= 2;  // nombre = nombre - 2
nombre *= 3;  // nombre = nombre * 3
nombre /= 2;  // nombre = nombre / 2
nombre %= 4;  // nombre = nombre % 4
```

### 7.5. Incrémentation et décrémentation

```c
int nombre = 5;

nombre++;
nombre--;

++nombre;
--nombre;
```

Différence :

- `nombre++` retourne l'ancienne valeur avant l'incrémentation.
- `++nombre` incrémente avant de produire la valeur de l'expression.

Exemple :

```c
int a = 5;
int b = a++;

printf("%d %d\n", a, b);
```

Résultat :

```text
6 5
```

### 7.6. Opérateurs binaires

| Opérateur | Fonction           |            |
| --------- | ------------------ | ---------- |
| `&`       | ET binaire         |            |
| \`        | \`                 | OU binaire |
| `^`       | OU exclusif        |            |
| `~`       | Complément binaire |            |
| `<<`      | Décalage à gauche  |            |
| `>>`      | Décalage à droite  |            |

Exemple :

```c
unsigned int a = 0b1100;
unsigned int b = 0b1010;

printf("%u\n", a & b);
printf("%u\n", a | b);
printf("%u\n", a ^ b);
```

Résultats :

```text
8
14
6
```

Les opérations binaires sont particulièrement utiles pour :

- Manipuler des registres matériels.
- Gérer des indicateurs.
- Traiter des protocoles.
- Compresser des informations.
- Manipuler des données binaires.

### 7.7. L'opérateur ternaire

Il permet de choisir une valeur selon une condition.

Syntaxe :

```c
condition ? valeur_si_vrai : valeur_si_faux;
```

Exemple :

```c
int age = 20;

const char *statut = age >= 18 ? "Majeur" : "Mineur";

puts(statut);
```

### 7.8. L'opérateur sizeof

`sizeof` retourne la taille en octets C d'un objet ou d'un type.

```c
printf("%zu\n", sizeof(int));
printf("%zu\n", sizeof(double));
```

Utilisez `%zu` pour afficher un `size_t`.

Attention : la taille d'un type peut varier selon l'architecture et l'implémentation.

---

## 8. LES ENTRÉES ET SORTIES

La bibliothèque `<stdio.h>` permet de lire et d'écrire des données.

### 8.1. Afficher du texte avec printf

```c
#include <stdio.h>

int main(void)
{
    printf("Bonjour !\n");
    printf("Bienvenue en C.\n");

    return 0;
}
```

### 8.2. Les spécificateurs de format et modificateurs

| Spécificateur | Type attendu | Comportement / Formatage |
|---|---|---|
| `%d` / `%i` | `int` | Entier signé en base 10. |
| `%3d` / `%03d` | `int` | Entier aligné sur 3 caractères (complété par espaces ou par zéros `0`). |
| `%u` | `unsigned int` | Entier non signé en base 10. |
| `%ld` / `%lu` | `long` / `unsigned long` | Entier long signé ou non signé. |
| `%lld` / `%llu` | `long long` / `unsigned long long` | Très grand entier signé ou non signé. |
| `%x` / `%X` | `unsigned int` | Entier affiché en hexadécimal (`ff` en minuscules ou `FF` en majuscules). |
| `%o` | `unsigned int` | Entier affiché en octal (base 8). |
| `%b` | `unsigned int` | Entier affiché en binaire (ajouté en C23). |
| `%f` / `%lf` | `double` (`printf`) / `float*` vs `double*` (`scanf`) | Nombre à virgule en notation décimale fixe. |
| `%5.2f` / `%.2f` | `double` | Largeur minimale totale de 5 caractères dont 2 décimales après la virgule. |
| `%g` | `double` | Représentation décimale ou scientifique la plus compacte possible. |
| `%c` | `int` (`char` promu) | Caractère unique. |
| `%s` | `const char *` | Chaîne de caractères terminée par `\0`. |
| `%10s` / `%-10s` | `const char *` | Chaîne sur 10 colonnes, alignée à droite (`%10s`) ou à gauche (`%-10s`). |
| `%p` | `void *` | Adresse mémoire affichée en hexadécimal. |
| `%zu` | `size_t` | Taille mémoire non signée. |
| `%%` | — | Affiche littéralement le symbole `%`. |

> [!WARNING]
> Dans `printf()`, `float` est automatiquement promu en `double` (`%f` et `%lf` fonctionnent tous deux). En revanche, dans `scanf()`, la distinction est stricte : `%f` attend un `float *` alors que `%lf` attend un `double *`.

Exemple :

```c
#include <stdio.h>

int main(void)
{
    int age = 25;
    int code = 7;
    double taille = 1.825;

    printf("Âge : %d ans\n", age);
    printf("Code formaté : %03d\n", code);     // 007
    printf("Hexadécimal : 0x%X\n", 255);       // 0xFF
    printf("Taille : %.2f m\n", taille);       // 1.82 m (ou 1.83 selon arrondi)
    printf("Colonne : [%-10s]\n", "C23");      // [C23       ]

    return 0;
}
```

### 8.3. Les séquences d'échappement et caractères de contrôle

Les séquences d'échappement permettent de représenter des caractères non imprimables, de contrôle ou réservés dans les littéraux (`'...'` et `"..."`) :

| Séquence | Code ASCII (Déc / Hex) | Rôle |
|---|---|---|
| `\n` | `10` / `0x0A` | Retour à la ligne (Line Feed). |
| `\r` | `13` / `0x0D` | Retour chariot (ramène le curseur en début de ligne). |
| `\t` | `9` / `0x09` | Tabulation horizontale. |
| `\v` | `11` / `0x0B` | Tabulation verticale. |
| `\b` | `8` / `0x08` | Retour arrière d'un caractère (Backspace). |
| `\f` | `12` / `0x0C` | Saut de page (Form Feed). |
| `\a` | `7` / `0x07` | Signal d'alerte sonore ou visuel (Bell). |
| `\0` | `0` / `0x00` | Caractère nul (marqueur de fin de chaîne en C). |
| `\\` | `92` / `0x5C` | Antislash littéral `\`. |
| `\'` | `39` / `0x27` | Guillemet simple `'`. |
| `\"` | `34` / `0x22` | Guillemet double `"`. |
| `\?` | `63` / `0x3F` | Point d'interrogation `?` (historiquement pour éviter les trigraphes). |
| `\ooo` | 1 à 3 chiffres octaux | Caractère par son code octal (`0`–`7`). |
| `\xHH` | Chiffres hexadécimaux | Caractère par son code hexadécimal. |
| `\uXXXX` / `\UXXXXXXXX` | 4 ou 8 chiffres hexadécimaux | Point de code Unicode (C99+). |
| `\N{NOM}` | Nom officiel Unicode | Caractère Unicode désigné par son nom (C23). |

### 8.4. Lire une valeur avec scanf

```c
#include <stdio.h>

int main(void)
{
    int age;

    printf("Entrez votre âge : ");

    if (scanf("%d", &age) != 1) {
        puts("Entrée invalide.");
        return 1;
    }

    printf("Vous avez %d ans.\n", age);

    return 0;
}
```

Pourquoi utiliser `&age` ?

Parce que `scanf` doit recevoir l'adresse de la variable pour pouvoir y stocker la valeur.

### 8.5. Lire une chaîne avec fgets

> [!TIP]
> Pour lire une chaîne saisie par l'utilisateur, privilégie toujours `fgets()` à `scanf("%s", ...)`. `scanf("%s")` s'arrête au premier espace et expose à un dépassement de tampon (*buffer overflow*) si la taille n'est pas bornée.

Pour lire une ligne de texte, `fgets` est généralement préférable à `%s` avec `scanf`.

```c
#include <stdio.h>

int main(void)
{
    char nom[100];

    printf("Entrez votre nom : ");

    if (fgets(nom, sizeof nom, stdin) == NULL) {
        puts("Erreur de lecture.");
        return 1;
    }

    printf("Bonjour %s", nom);

    return 0;
}
```

`fgets` limite la quantité de caractères lus à la capacité du tableau.

Attention : si la ligne est trop longue, elle peut être lue en plusieurs fois.

---

## 9. LES STRUCTURES CONDITIONNELLES

### 9.1. La condition if

Elle permet d'exécuter un bloc lorsque la condition est vraie.

```c
int age = 20;

if (age >= 18) {
    puts("Vous êtes majeur.");
}
```

### 9.2. if / else

```c
int age = 16;

if (age >= 18) {
    puts("Majeur");
} else {
    puts("Mineur");
}
```

### 9.3. else if

Permet de tester plusieurs conditions successivement.

```c
int note = 15;

if (note >= 16) {
    puts("Très bien");
} else if (note >= 14) {
    puts("Bien");
} else if (note >= 10) {
    puts("Passable");
} else {
    puts("Insuffisant");
}
```

### 9.4. switch

`switch` permet de sélectionner un bloc selon la valeur d'une expression entière ou d'une énumération compatible.

```c
int choix = 2;

switch (choix) {

    case 1:
        puts("Nouvelle partie");
        break;

    case 2:
        puts("Charger une partie");
        break;

    case 3:
        puts("Quitter");
        break;

    default:
        puts("Choix invalide");
        break;
}
```

Le mot-clé `break` permet de quitter le `switch`.

Sans lui, l'exécution peut continuer dans les branches suivantes : c'est le phénomène de fallthrough.

### 9.5. L'attribut fallthrough de C23

C23 standardise notamment :

```c
[[fallthrough]];
```

Exemple :

```c
switch (choix) {

    case 1:
        puts("Première étape");
        [[fallthrough]];

    case 2:
        puts("Deuxième étape");
        break;

    default:
        puts("Autre choix");
        break;
}
```

Cet attribut indique explicitement que le passage à l'étiquette suivante est intentionnel.

---

## 10. LES BOUCLES

Les boucles permettent de répéter des instructions.

### 10.1. La boucle for

```c
for (int i = 0; i < 5; i++) {
    printf("%d\n", i);
}
```

Résultat :

```c
0
1
2
3
4
```

Structure :

```c
for (initialisation; condition; mise_a_jour) {
    // Instructions
}
```

### 10.2. La boucle while

Elle répète les instructions tant que la condition est vraie.

```c
int compteur = 0;

while (compteur < 5) {

    printf("%d\n", compteur);

    compteur++;
}
```

### 10.3. La boucle do while

Elle exécute le bloc au moins une fois.

```c
int nombre = 0;

do {

    printf("%d\n", nombre);

    nombre++;

} while (nombre < 5);
```

### 10.4. break

Permet de quitter immédiatement une boucle.

```c
for (int i = 0; i < 10; i++) {

    if (i == 5) {
        break;
    }

    printf("%d\n", i);
}
```

### 10.5. continue

Permet de passer directement à l'itération suivante.

```c
for (int i = 0; i < 5; i++) {

    if (i == 2) {
        continue;
    }

    printf("%d\n", i);
}
```

Résultat :

```c
0
1
3
4
```

---

## 11. LES FONCTIONS

### 11.1. Qu'est-ce qu'une fonction ?

Une fonction est un bloc de code réutilisable qui réalise une tâche précise.

Elle permet :

- D'organiser le programme.
- D'éviter les répétitions.
- De faciliter les tests.
- De simplifier la maintenance.
- De séparer les responsabilités.

### 11.2. Déclarer et définir une fonction

```c
#include <stdio.h>

int addition(int a, int b)
{
    return a + b;
}

int main(void)
{
    int resultat = addition(10, 5);

    printf("Résultat : %d\n", resultat);

    return 0;
}
```

### 11.3. Les prototypes

Un prototype annonce une fonction avant son utilisation.

```c
int addition(int a, int b);
```

Exemple :

```c
#include <stdio.h>

int addition(int a, int b);

int main(void)
{
    printf("%d\n", addition(5, 3));
    return 0;
}

int addition(int a, int b)
{
    return a + b;
}
```

En C moderne, il faut déclarer les fonctions avec leurs paramètres.

Utilisez :

```c
int afficher(void);
```

et non :

```c
int afficher();
```

En C23, une liste de paramètres vide dans une déclaration de fonction signifie qu'elle ne reçoit aucun paramètre.

### 11.4. Fonction sans valeur de retour

```c
void afficher_bonjour(void)
{
    puts("Bonjour !");
}
```

### 11.5. Passage par valeur

En C, les arguments sont transmis par valeur.

```c
void modifier(int nombre)
{
    nombre = 100;
}

int main(void)
{
    int valeur = 10;

    modifier(valeur);

    printf("%d\n", valeur);

    return 0;
}
```

Résultat :

```text
10
```

La fonction reçoit une copie de la valeur.

### 11.6. Modifier une variable grâce à un pointeur

```c
#include <stdio.h>

void modifier(int *nombre)
{
    *nombre = 100;
}

int main(void)
{
    int valeur = 10;

    modifier(&valeur);

    printf("%d\n", valeur);

    return 0;
}
```

Résultat :

```text
100
```

La fonction reçoit une copie de l'adresse et peut modifier l'objet désigné.

### 11.7. Les fonctions récursives

Une fonction récursive s'appelle elle-même.

Exemple : calcul de la factorielle.

```c
unsigned long long factorielle(unsigned int n)
{
    if (n <= 1) {
        return 1;
    }

    return n * factorielle(n - 1);
}
```

Attention : une récursion profonde peut provoquer un épuisement de la pile d'appels.

Il faut également vérifier que le résultat reste représentable dans le type choisi.

---

## 12. LES TABLEAUX

### 12.1. Qu'est-ce qu'un tableau ?

Un tableau est un ensemble d'éléments de même type stockés de manière contiguë.

```c
int nombres[5];
```

Ce tableau contient cinq éléments de type `int`.

### 12.2. Initialiser un tableau

```c
int nombres[5] = {10, 20, 30, 40, 50};
```

On peut également laisser le compilateur déduire le nombre d'éléments :

```c
int nombres[] = {10, 20, 30};
```

### 12.3. Accéder aux éléments

Les indices commencent à zéro.

```c
int nombres[] = {10, 20, 30};

printf("%d\n", nombres[0]);
printf("%d\n", nombres[1]);
printf("%d\n", nombres[2]);
```

Résultat :

```text
10
20
30
```

Attention : accéder à un indice situé en dehors du tableau entraîne généralement un comportement indéfini.

### 12.4. Parcourir un tableau

```c
#include <stdio.h>

int main(void)
{
    int nombres[] = {10, 20, 30, 40, 50};

    size_t taille = sizeof nombres / sizeof nombres[0];

    for (size_t i = 0; i < taille; i++) {
        printf("%d\n", nombres[i]);
    }

    return 0;
}
```

La formule :

```c
sizeof tableau / sizeof tableau[0]
```

permet de calculer le nombre d'éléments lorsque `tableau` est réellement un tableau dans ce contexte.

Attention : un paramètre de fonction déclaré sous forme de tableau est ajusté en pointeur. Dans ce cas, cette formule ne donne pas la longueur du tableau d'origine.

### 12.5. Les tableaux multidimensionnels

```c
int matrice[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};
```

Accéder à une valeur :

```c
printf("%d\n", matrice[1][2]);
```

Résultat :

```text
6
```

### 12.6. Initialisation vide en C23

C23 standardise l'initialisation vide.

```c
int nombres[10] = {};
```

Les éléments sont initialisés à zéro.

Cela fonctionne également avec des structures :

```c
struct Personne {
    int age;
    double taille;
};

struct Personne personne = {};
```

---

## 13. LES CHAÎNES DE CARACTÈRES

### 13.1. Comprendre les chaînes en C

Contrairement à plusieurs langages modernes, le C ne possède pas de type natif `string`.

Une chaîne classique est représentée par un tableau de caractères terminé par le caractère nul `'\0'`.

```c
char texte[] = "Bonjour";
```

En mémoire, on retrouve conceptuellement :

```text
B o n j o u r \0
```

### 13.2. Déclarer une chaîne

```c
char nom[50] = "Alice";
```

La chaîne dispose d'une capacité de 50 caractères, caractère nul compris.

### 13.3. Manipuler les chaînes

La bibliothèque `<string.h>` fournit plusieurs fonctions.

| Fonction    | Rôle                                            |
| ----------- | ----------------------------------------------- |
| `strlen()`  | Calcule la longueur d'une chaîne.               |
| `strcmp()`  | Compare deux chaînes.                           |
| `strncmp()` | Compare un nombre limité de caractères.         |
| `strcpy()`  | Copie une chaîne.                               |
| `strncpy()` | Copie au maximum un nombre donné de caractères. |
| `strcat()`  | Concatène deux chaînes.                         |
| `strchr()`  | Recherche un caractère.                         |
| `strstr()`  | Recherche une sous-chaîne.                      |

Exemple :

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char texte[] = "Bonjour";

    printf("Longueur : %zu\n", strlen(texte));

    return 0;
}
```

### 13.4. Comparer des chaînes

Ne comparez pas le contenu de chaînes avec `==`.

Utilisez `strcmp()` :

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char mot1[] = "Bonjour";
    char mot2[] = "Bonjour";

    if (strcmp(mot1, mot2) == 0) {
        puts("Les chaînes sont identiques.");
    }

    return 0;
}
```

### 13.5. Les fonctions de duplication en C23

C23 ajoute notamment `strdup()` et `strndup()` à la bibliothèque standard.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char *copie = strdup("Bonjour");

    if (copie == NULL) {
        return 1;
    }

    puts(copie);

    free(copie);

    return 0;
}
```

La mémoire obtenue doit être libérée avec `free()`.

---

## 14. LES POINTEURS

### 14.1. Qu'est-ce qu'un pointeur ?

Un pointeur est un objet contenant une valeur utilisée comme adresse d'un autre objet ou d'une fonction, selon son type.

Exemple :

```c
int nombre = 42;

int *pointeur = &nombre;
```

Ici :

- `nombre` contient 42.
- `&nombre` représente l'adresse de `nombre`.
- `pointeur` contient cette adresse.
- `*pointeur` permet d'accéder à l'objet désigné.

### 14.2. L'opérateur &

L'opérateur `&` permet d'obtenir l'adresse d'un objet.

```c
int nombre = 10;

printf("%p\n", (void *)&nombre);
```

### 14.3. L'opérateur \*

L'opérateur `*` permet de déclarer un pointeur ou de déréférencer un pointeur.

```c
int nombre = 10;
int *p = &nombre;

printf("%d\n", *p);
```

Résultat :

```text
10
```

Modifier la valeur :

```c
*p = 50;
```

La variable `nombre` contient désormais 50.

### 14.4. Les pointeurs nuls

C23 introduit le mot-clé `nullptr`.

```c
#include <stddef.h>

int *p = nullptr;
```

Avant C23, on utilisait généralement `NULL`.

La constante `nullptr` possède le type `nullptr_t`.

Elle évite certaines ambiguïtés entre pointeurs et entiers.

### 14.5. Vérifier un pointeur

```c
if (p != nullptr) {
    printf("%d\n", *p);
}
```

Un pointeur nul ne doit jamais être déréférencé.

### 14.6. Les pointeurs et les tableaux

Dans de nombreuses expressions, un tableau est converti en pointeur vers son premier élément.

```c
int nombres[] = {10, 20, 30};

int *p = nombres;

printf("%d\n", *(p + 1));
```

Résultat :

```text
20
```

L'arithmétique des pointeurs tient compte de la taille du type pointé.

Par exemple :

```text
p + 1
```

avance d'un élément de type `int`, et non d'un seul octet.

### 14.7. Les pointeurs constants

Il existe plusieurs combinaisons importantes.

Pointeur vers un entier constant :

```c
const int *p;
```

Le contenu ne peut pas être modifié à travers `p`.

Pointeur constant vers un entier :

```c
int *const p = nullptr;
```

Cette initialisation est invalide pour un pointeur constant non initialisé à une adresse appropriée. Un exemple valide est :

```c
int nombre = 10;
int *const p = &nombre;
```

Le pointeur ne peut plus être redirigé vers un autre objet.

Pointeur constant vers un entier constant :

```c
const int *const p = &nombre;
```

Ni le pointeur ni l'objet ne peuvent être modifiés à travers cette désignation.

### 14.8. Les pointeurs de fonctions

Un pointeur peut désigner une fonction.

```c
#include <stdio.h>

int addition(int a, int b)
{
    return a + b;
}

int main(void)
{
    int (*operation)(int, int) = addition;

    printf("%d\n", operation(5, 3));

    return 0;
}
```

Cette technique est notamment utilisée pour :

- Les fonctions de rappel (callbacks).
- Les systèmes d'événements.
- Les interfaces génériques.
- Les tables de fonctions.
- Les architectures modulaires.

---

## 15. LES ALLOCATIONS DYNAMIQUES DE MÉMOIRE

### 15.1. Pourquoi allouer dynamiquement ?

Une allocation dynamique permet de réserver de la mémoire pendant l'exécution.

Elle est utile lorsque la taille des données n'est pas connue à la compilation.

La bibliothèque `<stdlib.h>` fournit les fonctions principales.

| Fonction    | Rôle                                    |
| ----------- | --------------------------------------- |
| `malloc()`  | Alloue une zone mémoire.                |
| `calloc()`  | Alloue et initialise les octets à zéro. |
| `realloc()` | Redimensionne une allocation.           |
| `free()`    | Libère une allocation.                  |

### 15.2. Utiliser malloc

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    size_t taille = 5;

    int *nombres = malloc(taille * sizeof *nombres);

    if (nombres == NULL) {
        return 1;
    }

    for (size_t i = 0; i < taille; i++) {
        nombres[i] = (int)i * 10;
    }

    for (size_t i = 0; i < taille; i++) {
        printf("%d\n", nombres[i]);
    }

    free(nombres);

    return 0;
}
```

Explications :

1. `malloc()` demande une zone mémoire.
2. Le programme vérifie que l'allocation a réussi.
3. Les éléments sont initialisés.
4. Les données sont utilisées.
5. `free()` libère la mémoire.

### 15.3. Utiliser calloc

```c
int *nombres = calloc(10, sizeof *nombres);
```

`calloc()` alloue suffisamment d'espace pour dix éléments et initialise tous les octets à zéro.

Cette initialisation binaire ne doit pas être confondue avec une garantie générale de représentation nulle pour tous les types possibles.

### 15.4. Utiliser realloc

```c
int *nouveau = realloc(nombres, 20 * sizeof *nombres);

if (nouveau == NULL) {
    // L'ancienne allocation existe toujours.
} else {
    nombres = nouveau;
}
```

Il est recommandé d'utiliser un pointeur temporaire pour ne pas perdre l'adresse de l'ancienne allocation en cas d'échec.

### 15.5. Libérer la mémoire

```c
free(nombres);
nombres = NULL;
```

Après `free()`, la mémoire ne doit plus être utilisée.

Les erreurs classiques sont :

- Les fuites de mémoire.
- Les doubles libérations.
- L'utilisation après libération.
- Les lectures hors limites.
- Les écritures hors limites.

### 15.6. Prévenir les dépassements de capacité

Avant une allocation de `n` éléments :

```c
if (n > SIZE_MAX / sizeof(int)) {
    return 1;
}
```

Cette vérification évite que le calcul de la taille en octets déborde.

`SIZE_MAX` est défini dans `<stdint.h>` lorsqu'il est disponible conformément à la norme.

---

## 16. LES STRUCTURES, UNIONS ET ÉNUMÉRATIONS

### 16.1. Les structures

Une structure regroupe plusieurs membres, éventuellement de types différents.

```c
struct Personne {
    char nom[50];
    int age;
    double taille;
};
```

Créer un objet :

```c
struct Personne personne = {
    .nom = "Alice",
    .age = 25,
    .taille = 1.70
};
```

Accéder aux membres :

```c
printf("%s\n", personne.nom);
printf("%d\n", personne.age);
```

L'opérateur `.` permet d'accéder directement aux membres.

### 16.2. Les pointeurs vers structures

```c
struct Personne *p = &personne;
```

Accéder aux membres :

```c
printf("%d\n", p->age);
```

L'opérateur `->` est équivalent à :

```c
(*p).age
```

### 16.3. Les unions

Une union permet à plusieurs membres de partager la même zone mémoire.

```c
union Donnee {
    int entier;
    float decimal;
    char caractere;
};
```

Exemple :

```c
union Donnee valeur;

valeur.entier = 42;

printf("%d\n", valeur.entier);
```

Les unions sont utiles pour représenter plusieurs interprétations possibles d'une même donnée.

Il faut toutefois respecter les règles relatives au membre actif et aux représentations des objets.

### 16.4. Les énumérations

Une énumération définit un ensemble de constantes entières nommées.

```c
enum Jour {
    LUNDI,
    MARDI,
    MERCREDI,
    JEUDI,
    VENDREDI
};
```

Utilisation :

```c
enum Jour aujourd_hui = MARDI;
```

### 16.5. Les énumérations à type sous-jacent fixe en C23

C23 permet de spécifier explicitement le type sous-jacent d'une énumération.

```c
#include <stdint.h>

enum Statut : uint8_t {
    INACTIF = 0,
    ACTIF = 1,
    ERREUR = 2
};
```

Cette fonctionnalité est particulièrement intéressante pour les protocoles et les systèmes embarqués.

Elle nécessite un compilateur compatible avec cette partie de C23.

---

## 17. LES TYPES PERSONNALISÉS AVEC TYPEDEF

`typedef` permet de créer un alias de type.

```c
typedef unsigned long Taille;
```

Utilisation :

```c
Taille nombre = 1000;
```

Avec une structure :

```c
typedef struct {
    int age;
    double taille;
} Personne;
```

Utilisation :

```c
Personne utilisateur = {
    .age = 30,
    .taille = 1.80
};
```

`typedef` ne crée pas un nouveau type distinct : il introduit un nom alternatif pour un type existant.

---

## 18. LA GESTION DES FICHIERS

### 18.1. Ouvrir un fichier

La fonction `fopen()` permet d'ouvrir un fichier.

```c
FILE *fichier = fopen("donnees.txt", "r");
```

Modes principaux :

| Mode   | Fonction                              |
| ------ | ------------------------------------- |
| `"r"`  | Lecture.                              |
| `"w"`  | Écriture avec création ou troncature. |
| `"a"`  | Ajout à la fin.                       |
| `"r+"` | Lecture et écriture.                  |
| `"w+"` | Lecture et écriture avec troncature.  |
| `"a+"` | Lecture et ajout.                     |
| `"rb"` | Lecture binaire.                      |
| `"wb"` | Écriture binaire.                     |

### 18.2. Vérifier l'ouverture

```c
FILE *fichier = fopen("donnees.txt", "r");

if (fichier == NULL) {
    perror("Impossible d'ouvrir le fichier");
    return 1;
}
```

### 18.3. Écrire dans un fichier

```c
#include <stdio.h>

int main(void)
{
    FILE *fichier = fopen("donnees.txt", "w");

    if (fichier == NULL) {
        perror("fopen");
        return 1;
    }

    fprintf(fichier, "Bonjour depuis le langage C !\n");

    fclose(fichier);

    return 0;
}
```

### 18.4. Lire un fichier

```c
#include <stdio.h>

int main(void)
{
    FILE *fichier = fopen("donnees.txt", "r");

    if (fichier == NULL) {
        perror("fopen");
        return 1;
    }

    char ligne[256];

    while (fgets(ligne, sizeof ligne, fichier) != NULL) {
        printf("%s", ligne);
    }

    fclose(fichier);

    return 0;
}
```

### 18.5. Fermer un fichier

Utilisez toujours `fclose()` lorsque vous avez terminé.

Cela permet de libérer les ressources associées au flux et de finaliser les opérations d'écriture.

---

## 19. LE PRÉPROCESSEUR

Le préprocesseur intervient avant la compilation proprement dite.

Il traite notamment les inclusions, les macros et les compilations conditionnelles.

### 19.1. #include

```c
#include <stdio.h>
#include "mon_module.h"
```

Les chevrons sont généralement utilisés pour les en-têtes de bibliothèques.

Les guillemets sont généralement utilisés pour les en-têtes du projet.

### 19.2. #define

Permet de définir une macro.

```c
#define PI 3.141592653589793
```

Utilisation :

```c
double surface = PI * rayon * rayon;
```

Attention : une macro n'est pas une variable et ne possède pas nécessairement de type.

### 19.3. Macros avec paramètres

```c
#define CARRE(x) ((x) * (x))
```

Exemple :

```c
int resultat = CARRE(5);
```

Résultat :

```text
25
```

Attention : les arguments d'une macro peuvent être évalués plusieurs fois.

Ainsi :

```c
CARRE(i++)
```

peut produire un comportement problématique.

Pour les opérations simples, préférez une fonction lorsque cela est possible.

### 19.4. Compilation conditionnelle

```c
#ifdef DEBUG
    puts("Mode débogage actif.");
#endif
```

Autres directives :

- `#if`
- `#ifdef`
- `#ifndef`
- `#elif`
- `#else`
- `#endif`
- `#undef`
- `#error`
- `#pragma`

### 19.5. Les gardes d'inclusion

Dans un fichier d'en-tête :

```c
#ifndef MON_MODULE_H
#define MON_MODULE_H

void afficher(void);

#endif
```

Cela évite les inclusions multiples problématiques.

### 19.6. Détecter les attributs avec \_\_has_c_attribute

C23 fournit l'opérateur de préprocesseur `__has_c_attribute`.

```c
#if defined(__has_c_attribute)

#if __has_c_attribute(nodiscard)
#define MON_NODISCARD [[nodiscard]]
#else
#define MON_NODISCARD
#endif

#else

#define MON_NODISCARD

#endif
```

Cela permet d'adapter le code aux capacités du compilateur.

---

## 20. LA GESTION DES ERREURS

### 20.1. Comprendre les erreurs

On distingue généralement plusieurs catégories :

| Catégorie             | Description                                                    |
| --------------------- | -------------------------------------------------------------- |
| Erreur de syntaxe     | Le code ne respecte pas la grammaire du langage.               |
| Erreur de type        | Une opération est incompatible avec les types utilisés.        |
| Erreur de compilation | Le compilateur ne peut pas produire le programme.              |
| Erreur d'exécution    | Le programme rencontre un problème pendant son fonctionnement. |
| Erreur logique        | Le programme s'exécute, mais produit un résultat incorrect.    |
| Comportement indéfini | La norme ne définit pas le résultat du programme.              |

### 20.2. Utiliser errno

`errno` est une macro permettant à certaines fonctions de signaler une erreur.

```c
#include <stdio.h>
#include <errno.h>
#include <string.h>

int main(void)
{
    FILE *fichier = fopen("inexistant.txt", "r");

    if (fichier == NULL) {
        fprintf(stderr, "Erreur : %s\n", strerror(errno));
        return 1;
    }

    fclose(fichier);

    return 0;
}
```

`errno` ne doit pas être considéré comme un mécanisme universel de détection d'erreur : il faut consulter la documentation de chaque fonction.

### 20.3. Utiliser perror

```c
perror("Erreur lors de l'ouverture");
```

Cette fonction affiche un message explicatif associé à la valeur actuelle de `errno`.

### 20.4. Les assertions

`assert()` permet de vérifier une condition pendant le développement.

```c
#include <assert.h>

int main(void)
{
    int nombre = 10;

    assert(nombre > 0);

    return 0;
}
```

Si la condition est fausse, le programme déclenche un diagnostic et termine son exécution.

Attention : les assertions peuvent être désactivées avec `NDEBUG`.

Elles ne doivent donc pas servir à valider des entrées utilisateur ou à effectuer des opérations indispensables.

---

## 21. LA PORTÉE ET LA DURÉE DE VIE DES VARIABLES

Il faut distinguer la portée d'un identificateur de la durée de vie d'un objet.

### 21.1. Variable locale

```c
void fonction(void)
{
    int nombre = 10;
}
```

`nombre` possède une portée de bloc et une durée de vie automatique.

Elle cesse d'exister lorsque son bloc se termine.

### 21.2. Variable globale

```c
int compteur = 0;

int main(void)
{
    compteur++;

    return 0;
}
```

Cette variable possède une durée de stockage statique.

### 21.3. static

Dans une fonction :

```c
void compteur_appels(void)
{
    static int compteur = 0;

    compteur++;

    printf("%d\n", compteur);
}
```

La variable conserve sa valeur entre les appels.

Au niveau fichier, `static` peut également donner une liaison interne à un identificateur.

### 21.4. extern

`extern` permet notamment de déclarer un objet ou une fonction défini ailleurs.

Dans un fichier :

```c
int compteur = 10;
```

Dans un autre fichier :

```c
extern int compteur;
```

Les deux fichiers peuvent partager cet objet lors de l'édition de liens.

---

## 22. LES CONVERSIONS DE TYPES

### 22.1. Conversion implicite

Le compilateur peut convertir automatiquement une valeur vers un autre type.

```c
int nombre = 10;
double valeur = nombre;
```

Ici, l'entier est converti en nombre flottant.

### 22.2. Conversion explicite

On peut demander une conversion avec un cast.

```c
double resultat = (double)10 / 3;
```

Résultat approximatif :

```text
3.333333
```

Sans conversion :

```c
double resultat = 10 / 3;
```

Le résultat serait `3.0`, car la division entière est effectuée avant la conversion.

### 22.3. Attention aux pertes de données

```c
double valeur = 12.99;
int nombre = (int)valeur;
```

Résultat :

```text
12
```

La partie fractionnaire est supprimée.

Une conversion peut également entraîner une perte de précision ou des résultats dépendant des règles de représentation du type cible.

---

## 23. LA REPRÉSENTATION DES DONNÉES EN MÉMOIRE

<div align="center">

<img src="./Assets/CMemoryLayout.svg" alt="Organisation de l'espace mémoire en C" width="560" />

<br />

*"Répartition des segments mémoire : Stack, Heap, BSS/Data et Segment Text"*

</div>

<br />

### 23.1. Les octets

En C, `sizeof` mesure les tailles en octets C.

Un octet C contient `CHAR_BIT` bits.

La valeur de `CHAR_BIT` est au minimum 8.

Sur la majorité des architectures actuelles, un octet C contient 8 bits.

### 23.2. L'adresse mémoire

Chaque objet possède une adresse lorsqu'il est possible de prendre son adresse.

```c
int nombre = 42;

printf("%p\n", (void *)&nombre);
```

Cette adresse est représentée par un pointeur.

### 23.3. L'alignement

Certains types imposent des contraintes d'alignement.

C11 et les normes suivantes permettent notamment d'utiliser :

- `_Alignof`
- `_Alignas`
- `alignof`
- `alignas`

C23 standardise également les formes sans underscore.

Exemple :

```c
#include <stdalign.h>
#include <stdio.h>

int main(void)
{
    printf("%zu\n", alignof(int));

    return 0;
}
```

### 23.4. Le padding des structures

Le compilateur peut insérer des octets de remplissage entre les membres d'une structure ou à la fin de celle-ci.

```c
struct Exemple {
    char a;
    int b;
};
```

La taille de cette structure peut être supérieure à la somme des tailles de ses membres.

Cela dépend des exigences d'alignement et de l'implémentation.

---

## 24. LES NOTIONS AVANCÉES DU LANGAGE C

### 24.1. Les types entiers de largeur fixe

L'en-tête `<stdint.h>` fournit des types utiles lorsque l'implémentation les prend en charge.

```c
#include <stdint.h>

int8_t petit;
int16_t moyen;
int32_t entier;
int64_t grand;

uint8_t octet;
uint32_t valeur;
uint64_t identifiant;
```

Ces types exacts ne sont disponibles que si l'implémentation possède un type répondant aux exigences correspondantes.

### 24.2. Les types size_t et ptrdiff_t

`size_t` représente les tailles d'objets.

`ptrdiff_t` représente certaines différences entre pointeurs d'éléments d'un même tableau.

```c
#include <stddef.h>

size_t taille = sizeof(int);
```

### 24.3. Les types atomiques

C11 a introduit les opérations atomiques.

C23 conserve et complète cet environnement.

```c
#include <stdatomic.h>

atomic_int compteur = 0;
```

Utilisation :

```c
atomic_fetch_add(&compteur, 1);
```

Les opérations atomiques permettent de manipuler certaines données de manière synchronisée entre plusieurs threads.

Elles ne remplacent pas systématiquement les mutex ou les autres mécanismes de synchronisation.

### 24.4. Les threads

C11 a introduit une interface standard de gestion des threads dans `<threads.h>`.

```c
#include <threads.h>
#include <stdio.h>

int travail(void *argument)
{
    puts("Thread exécuté.");

    return 0;
}

int main(void)
{
    thrd_t thread;

    if (thrd_create(&thread, travail, NULL) != thrd_success) {
        return 1;
    }

    thrd_join(thread, NULL);

    return 0;
}
```

La disponibilité de cette bibliothèque dépend de l'implémentation.

### 24.5. Les expressions génériques avec \_Generic

Introduites en C11, elles permettent de sélectionner une expression selon le type d'un argument.

```c
#include <stdio.h>

#define type_nom(x) _Generic((x), \
    int: "int", \
    float: "float", \
    double: "double", \
    default: "autre")

int main(void)
{
    printf("%s\n", type_nom(42));
    printf("%s\n", type_nom(3.14));

    return 0;
}
```

Résultat :

```text
int
double
```

### 24.6. Les assertions statiques

`static_assert` permet de vérifier une condition à la compilation.

```c
static_assert(sizeof(int) >= 2,
              "Le type int doit avoir une taille suffisante.");
```

Si la condition est fausse, le programme ne satisfait pas cette vérification.

---

## 25. LES FONCTIONNALITÉS MAJEURES DE C23

C23 apporte plusieurs évolutions importantes.

Voici les principales fonctionnalités à connaître.

### 25.1. nullptr et nullptr_t

Avant C23, la constante `NULL` était généralement utilisée pour représenter un pointeur nul.

Cependant, `NULL` est une macro dont la définition dépend de l'implémentation.

C23 introduit :

- `nullptr` : constante de pointeur nul.
- `nullptr_t` : type correspondant, défini dans `<stddef.h>`.

Exemple :

```c
#include <stddef.h>
#include <stdio.h>

int main(void)
{
    int *pointeur = nullptr;

    if (pointeur == nullptr) {
        puts("Le pointeur est nul.");
    }

    return 0;
}
```

Avantages :

- Une signification explicite.
- Un véritable type de pointeur nul.
- Moins d'ambiguïtés avec les entiers.
- Une meilleure lisibilité.

### 25.2. constexpr

C23 introduit le spécificateur `constexpr` pour certains objets.

```c
constexpr int MAX_UTILISATEURS = 100;

int utilisateurs[MAX_UTILISATEURS];
```

La valeur doit respecter les contraintes d'initialisation constante du langage.

Il ne faut pas confondre `constexpr` en C avec celui de C++ : les règles et les capacités ne sont pas identiques.

### 25.3. auto : déduction de type

En C23, `auto` peut déduire le type d'un objet à partir de son initialiseur.

```c
auto nombre = 42;
auto prix = 19.99;
auto lettre = 'A';
```

Les types déduits sont respectivement `int`, `double` et `int` pour ces exemples.

Attention : contrairement à C++, `auto` en C23 n'est pas un mécanisme général de déduction de type pour les paramètres ou les valeurs de retour des fonctions.

### 25.4. typeof et typeof_unqual

C23 standardise `typeof` et `typeof_unqual`.

Ils permettent d'obtenir un type à partir d'une expression ou d'une désignation de type.

Exemple :

```c
#include <stdio.h>

int main(void)
{
    int nombre = 42;

    typeof(nombre) copie = 10;

    printf("%d\n", copie);

    return 0;
}
```

Avec `typeof_unqual`, les qualificatifs de type sont supprimés.

```c
const int valeur = 10;

typeof_unqual(valeur) copie = 20;
```

`copie` est ici un entier non qualifié `const`.

Attention : les règles d'évaluation des expressions utilisées avec `typeof` doivent être comprises. Il ne faut pas supposer que toutes les expressions sont systématiquement évaluées comme dans une affectation ordinaire.

### 25.5. Les attributs standardisés

C23 introduit une syntaxe uniforme :

```text
[[attribut]]
```

Elle permet de fournir des informations supplémentaires au compilateur.

#### [[nodiscard]]

Signale qu'une valeur de retour ne devrait pas être ignorée.

```c
[[nodiscard]]
int calculer(void)
{
    return 42;
}
```

Utilisation :

```c
int main(void)
{
    calculer();

    return 0;
}
```

Le compilateur peut signaler que la valeur de retour a été ignorée.

On peut ajouter un message :

```c
[[nodiscard("Le résultat doit être vérifié.")]]
int operation(void);
```

#### [[maybe_unused]]

Indique qu'une entité peut volontairement ne pas être utilisée.

```c
[[maybe_unused]]
int variable_debug = 10;
```

#### [[deprecated]]

Signale qu'une fonctionnalité est obsolète.

```c
[[deprecated("Utilisez nouvelle_fonction().")]]
void ancienne_fonction(void)
{
}
```

#### [[noreturn]]

Indique qu'une fonction ne retourne pas normalement à son appelant.

```c
#include <stdlib.h>

[[noreturn]]
void terminer(void)
{
    exit(EXIT_FAILURE);
}
```

#### [[fallthrough]]

Indique qu'un passage vers une branche `case` suivante est intentionnel.

#### [[unsequenced]] et [[reproducible]]

Ces attributs permettent de déclarer certaines propriétés concernant les effets de bord et la reproductibilité des fonctions.

Ils sont destinés à des usages avancés et doivent être employés uniquement lorsque le comportement réel de la fonction respecte les exigences de la norme.

### 25.6. Les littéraux binaires

C23 standardise les préfixes `0b` et `0B`.

```c
unsigned int valeur = 0b10101010;
```

Cette écriture facilite la manipulation des données binaires.

### 25.7. Les séparateurs numériques

```c
int population = 8'000'000;
```

Cela améliore la lisibilité des grands nombres.

### 25.8. L'initialisation vide

```c
int nombre = {};
int tableau[10] = {};
```

Les objets concernés sont initialisés à zéro selon les règles d'initialisation du langage.

Pour une structure :

```c
struct Utilisateur {
    int id;
    int age;
};

struct Utilisateur utilisateur = {};
```

### 25.9. Les types \_BitInt(N)

C23 introduit les types entiers à largeur spécifiée en bits.

```c
_BitInt(17) valeur = 100000;
```

Pour un type non signé :

```c
unsigned _BitInt(9) nombre = 300;
```

Ces types permettent de définir des largeurs entières particulières.

Ils sont intéressants pour :

- Les protocoles binaires.
- Les registres matériels.
- Les systèmes embarqués.
- Les formats de données compacts.
- Certaines opérations de calcul spécialisées.

La disponibilité des largeurs dépend des limites de l'implémentation.

### 25.10. Les énumérations à type fixe

```c
#include <stdint.h>

enum Couleur : uint8_t {
    ROUGE = 1,
    VERT = 2,
    BLEU = 3
};
```

Cette fonctionnalité permet de préciser le type entier sous-jacent.

### 25.11. La directive #embed

`#embed` permet d'incorporer les données d'une ressource binaire directement dans une unité de traduction.

Exemple conceptuel :

```c
unsigned char image[] = {
    #embed "image.bin"
};
```

Le contenu du fichier est intégré comme une séquence de valeurs entières.

Cette fonctionnalité peut être utilisée pour incorporer :

- Des images.
- Des ressources audio.
- Des certificats.
- Des données de configuration.
- Des fichiers binaires embarqués.

Les paramètres standardisés de `#embed` permettent notamment de contrôler le comportement lorsque la ressource est absente ou vide, selon les possibilités prévues par la norme.

Attention : tous les compilateurs et environnements de construction ne prennent pas encore en charge cette directive.

### 25.12. La suppression des trigraphes

Les anciennes séquences comme :

```c
??=
??/
??'
```

ne font plus partie du langage C23.

Les trigraphes avaient été introduits pour représenter certains caractères sur des systèmes disposant de jeux de caractères limités.

### 25.13. La suppression de l'ancien style K&R

Les définitions historiques de fonctions de style K&R sont supprimées.

Ancien style :

```c
int addition(a, b)
int a;
int b;
{
    return a + b;
}
```

Style moderne :

```c
int addition(int a, int b)
{
    return a + b;
}
```

Le style moderne doit être systématiquement privilégié.

### 25.14. Complément à deux obligatoire

C23 impose la représentation en complément à deux pour les entiers signés concernés.

Cette évolution améliore la cohérence entre les implémentations modernes.

Elle ne supprime toutefois pas toutes les règles relatives aux dépassements arithmétiques.

En particulier, un dépassement de capacité d'un entier signé reste généralement un comportement indéfini.

---

## 26. LA BIBLIOTHÈQUE STANDARD DE C23

C23 enrichit et modernise la bibliothèque standard.

### 26.1. \<stdckdint.h> : arithmétique vérifiée

Cet en-tête fournit des macros permettant de détecter certains dépassements arithmétiques.

Les principales macros sont :

- `ckd_add`
- `ckd_sub`
- `ckd_mul`

Exemple :

```c
#include <stdio.h>
#include <stdckdint.h>

int main(void)
{
    int a = 100;
    int b = 200;
    int resultat;

    if (ckd_add(&resultat, a, b)) {
        puts("Dépassement détecté.");
    } else {
        printf("Résultat : %d\n", resultat);
    }

    return 0;
}
```

Ces macros sont particulièrement utiles pour éviter les erreurs de dépassement dans les calculs entiers.

### 26.2. \<stdbit.h> : manipulation des bits

Cet en-tête fournit des outils standardisés pour manipuler les représentations binaires.

Exemples de fonctions :

| Fonction                | Description                                                                         |
| ----------------------- | ----------------------------------------------------------------------------------- |
| `stdc_count_ones()`     | Compte les bits à 1.                                                                |
| `stdc_count_zeros()`    | Compte les bits à 0.                                                                |
| `stdc_leading_ones()`   | Compte les bits à 1 en tête.                                                        |
| `stdc_leading_zeros()`  | Compte les bits à 0 en tête.                                                        |
| `stdc_trailing_ones()`  | Compte les bits à 1 en fin.                                                         |
| `stdc_trailing_zeros()` | Compte les bits à 0 en fin.                                                         |
| `stdc_has_single_bit()` | Vérifie si une valeur possède un seul bit à 1.                                      |
| `stdc_bit_width()`      | Calcule la largeur binaire nécessaire.                                              |
| `stdc_bit_floor()`      | Calcule la plus grande puissance de deux inférieure ou égale à une valeur positive. |
| `stdc_bit_ceil()`       | Calcule la plus petite puissance de deux supérieure ou égale à une valeur positive. |

Exemple :

```c
#include <stdio.h>
#include <stdbit.h>

int main(void)
{
    unsigned int nombre = 0b10110100;

    printf("Bits à 1 : %u\n",
           stdc_count_ones(nombre));

    printf("Bits à 0 : %u\n",
           stdc_count_zeros(nombre));

    return 0;
}
```

Ces outils sont particulièrement intéressants pour le traitement binaire et les algorithmes bas niveau.

### 26.3. strdup et strndup

C23 standardise ces fonctions de duplication de chaînes.

```c
char *copie = strdup("Bonjour");
```

La mémoire doit être libérée avec `free()`.

`strndup()` permet de limiter le nombre de caractères copiés.

### 26.4. memccpy

C23 standardise également `memccpy()`.

Cette fonction copie des octets jusqu'à rencontrer un octet donné ou atteindre la limite spécifiée.

```c
#include <string.h>

char source[] = "Bonjour";
char destination[20];

char *position = memccpy(
    destination,
    source,
    '\0',
    sizeof source
);
```

Il faut vérifier la valeur retournée et respecter les tailles des zones mémoire.

### 26.5. La macro unreachable()

C23 introduit `unreachable()` dans `<stddef.h>`.

Elle indique qu'un point du programme ne devrait jamais être atteint.

```c
#include <stddef.h>

int valeur(int choix)
{
    switch (choix) {

        case 1:
            return 10;

        case 2:
            return 20;

        default:
            unreachable();
    }
}
```

Attention : atteindre réellement ce point entraîne un comportement indéfini.

Cette macro ne doit donc être utilisée que lorsque l'inaccessibilité du code est garantie.

### 26.6. Le formatage binaire

C23 ajoute la conversion `%b` à certaines fonctions de formatage.

Exemple :

```c
#include <stdio.h>

int main(void)
{
    unsigned int nombre = 42;

    printf("%b\n", nombre);

    return 0;
}
```

Résultat :

```text
101010
```

Le support effectif doit être vérifié dans la bibliothèque standard utilisée.

---

## 27. BIBLIOTHÈQUES STANDARD ESSENTIELLES ET PROGRAMMATION SYSTÈME POSIX

<div align="center">
  <a href="https://en.cppreference.com/w/c/header" target="_blank" rel="noopener">
    <img src="./Assets/HeaderCBadge.svg" alt="Badge En-têtes C" height="40" />
  </a>
</div>

<br />

> Au-delà des nouveautés de C23, la maîtrise du langage C repose sur la connaissance précise de ses en-têtes standard (`<stdio.h>`, `<stdlib.h>`, `<string.h>`, `<stdarg.h>`) ainsi que des appels système POSIX utilisés dans les programmes Unix.

### 27.1. Fonctions essentielles de `<stdio.h>`

| Fonction | Rôle principal |
|---|---|
| `printf` / `scanf` | Affiche ou lit des données formatées sur `stdout` / `stdin`. |
| `putchar` / `getchar` | Écrit ou lit un caractère unique sur l'entrée/sortie standard. |
| `puts` | Écrit une chaîne suivie d'un saut de ligne sur `stdout`. |
| `fopen` / `fclose` | Ouvre un flux vers un fichier (`FILE *`) et le ferme proprement. |
| `fprintf` / `fscanf` | Lit ou écrit des données formatées dans un flux `FILE *`. |
| `fread` / `fwrite` | Lit ou écrit des blocs d'octets bruts (fichiers binaires). |
| `fgetc` / `fputc` | Lit ou écrit un caractère dans un flux. |
| `fgets` / `fputs` | Lit ou écrit une ligne ou une chaîne dans un flux. |
| `fseek` / `ftell` / `rewind` | Déplace, consulte ou réinitialise la position du curseur dans un fichier. |
| `feof` / `ferror` | Indique respectivement la fin de fichier atteinte ou une erreur de flux. |
| `perror` | Affiche sur `stderr` le message correspondant au code système `errno`. |

### 27.2. Fonctions essentielles de `<stdlib.h>`

| Fonction | Rôle principal |
|---|---|
| `malloc` / `calloc` / `realloc` / `free` | Alloue, met à zéro, redimensionne et libère la mémoire sur le tas (*Heap*). |
| `atoi` / `atol` / `atoll` / `atof` | Convertit une chaîne en `int`, `long`, `long long` ou `double` (sans détection fine d'erreur). |
| `strtol` / `strtoul` / `strtod` | Conversions robustes avec base paramétrable et détection d'erreur via `endptr` et `errno`. |
| `rand` / `srand` | Génère des entiers pseudo-aléatoires (`0` à `RAND_MAX`) et initialise la graine. |
| `exit` / `abort` | Termine le programme proprement (`atexit` + flush) ou brutalement (`SIGABRT`). |
| `getenv` / `system` | Lit une variable d'environnement ou exécute une commande shell externe. |
| `qsort` / `bsearch` | Trie un tableau générique (tri rapide) et effectue une recherche dichotomique sur tableau trié. |
| `abs` / `labs` | Calcule la valeur absolue d'un entier (`int` / `long`). |

### 27.3. Fonctions essentielles de `<string.h>`

| Fonction | Rôle principal |
|---|---|
| `memcpy` / `memmove` | Copie `n` octets (`memmove` gère les zones mémoire qui se chevauchent). |
| `memcmp` / `memchr` / `memset` | Compare deux zones mémoire, cherche un octet ou remplit une zone d'octets. |
| `strlen` | Calcule la longueur d'une chaîne (hors `\0` final). |
| `strcpy` / `strncpy` | Copie une chaîne source vers une destination. |
| `strcat` / `strncat` | Concatène une chaîne source à la suite d'une chaîne destination. |
| `strcmp` / `strncmp` | Compare lexicographiquement deux chaînes (ou leurs `n` premiers caractères). |
| `strcoll` / `strxfrm` | Compare ou transforme des chaînes selon la locale active. |
| `strchr` / `strrchr` | Recherche la première ou la dernière occurrence d'un caractère dans une chaîne. |
| `strpbrk` | Recherche la première occurrence de l'un quelconque des caractères d'un ensemble. |
| `strspn` / `strcspn` | Longueur du préfixe initial contenant uniquement (ou aucun) des caractères donnés. |
| `strstr` | Recherche la première occurrence d'une sous-chaîne dans une chaîne. |
| `strtok` | Découpe une chaîne en jetons (*tokens*) — modifie la chaîne d'origine. |
| `strerror` | Retourne une chaîne descriptive lisible associée à un code d'erreur `errno`. |

### 27.4. Fonctions variadiques avec `<stdarg.h>`

En C, une fonction comme `printf` accepte un nombre variable d'arguments grâce à l'en-tête `<stdarg.h>` (`va_list`, `va_start`, `va_arg`, `va_end`).

```c
#include <stdarg.h>
#include <stdio.h>

int somme_entiers(int compte, ...)
{
    va_list args;
    va_start(args, compte);

    int total = 0;
    for (int i = 0; i < compte; i++) {
        total += va_arg(args, int);
    }

    va_end(args);
    return total;
}

int main(void)
{
    printf("Total : %d\n", somme_entiers(4, 10, 20, 30, 40));
    return 0;
}
```

### 27.5. Programmation système POSIX (appels bas niveau)

Sous Linux, macOS et WSL, le C permet d'interagir directement avec le noyau via des **descripteurs de fichiers** (`int fd`) sans passer par les tampons de `<stdio.h>` :

- **`<fcntl.h>` et `<unistd.h>` :** `open()`, `read()`, `write()`, `lseek()`, `close()`, `readlink()`, `symlink()`, `unlink()`.
- **`<sys/stat.h>` :** `stat()` et `lstat()` pour lire la taille, les permissions (`st_mode`), l'UID/GID et les dates de modification (`st_mtime`).
- **`<dirent.h>` :** `opendir()`, `readdir()` et `closedir()` pour parcourir récursivement des répertoires (comme dans les commandes Unix `ls` ou `tar`).

```c
#include <fcntl.h>
#include <unistd.h>

int main(void)
{
    const char *msg = "Écriture directe sur stdout (fd = 1)\n";
    write(STDOUT_FILENO, msg, 37);

    int fd = open("journal.log", O_WRONLY | O_CREAT | O_APPEND, 0644);
    if (fd >= 0) {
        write(fd, "Entrée enregistrée\n", 20);
        close(fd);
    }
    return 0;
}
```

---

## 28. LES COMPORTEMENTS INDÉFINIS ET LES ERREURS COURANTES

> [!CAUTION]
> Un comportement indéfini (*Undefined Behavior*) rend le programme invalide vis-à-vis de la norme : le compilateur est autorisé à supposer qu'il ne survient jamais, ce qui peut supprimer des vérifications de sécurité lors de l'optimisation (`-O2` / `-O3`).

C'est l'un des sujets les plus importants pour programmer correctement en C.

### 27.1. Qu'est-ce qu'un comportement indéfini ?

Un comportement indéfini, souvent appelé Undefined Behavior ou UB, désigne une situation pour laquelle la norme C n'impose aucune exigence au comportement du programme.

Le compilateur peut alors effectuer des optimisations en supposant que ce comportement ne se produit pas.

Conséquences possibles :

- Résultat incorrect.
- Arrêt brutal.
- Corruption mémoire.
- Comportement différent selon les compilateurs.
- Comportement différent selon les niveaux d'optimisation.

### 27.2. Exemples de comportements indéfinis

#### Division par zéro

```c
int resultat = 10 / 0;
```

#### Accès hors limites

```c
int tableau[5];

tableau[10] = 42;
```

#### Déréférencement d'un pointeur nul

```c
int *p = nullptr;

*p = 10;
```

#### Utilisation après libération

```c
int *p = malloc(sizeof *p);

if (p != NULL) {
    free(p);
    *p = 10;
}
```

#### Dépassement d'un entier signé

```c
#include <limits.h>

int nombre = INT_MAX;

nombre++;
```

#### Lecture d'une variable non initialisée

```c
int nombre;

printf("%d\n", nombre);
```

### 27.3. Comportement indéfini, non spécifié et défini par l'implémentation

Ces notions sont différentes.

| Notion                      | Signification                                                                           |
| --------------------------- | --------------------------------------------------------------------------------------- |
| Défini par la norme         | Le résultat est imposé par le standard.                                                 |
| Défini par l'implémentation | L'implémentation choisit et documente le comportement.                                  |
| Non spécifié                | Plusieurs comportements sont autorisés sans obligation de documenter lequel est choisi. |
| Indéfini                    | La norme n'impose aucune exigence.                                                      |

Il est important de ne pas confondre ces catégories.

### 27.4. Comment éviter les comportements indéfinis ?

- Initialiser correctement les variables.
- Vérifier les pointeurs.
- Contrôler les indices des tableaux.
- Vérifier les tailles avant les allocations.
- Éviter les dépassements arithmétiques.
- Respecter les durées de vie des objets.
- Utiliser les fonctions adaptées aux tailles des buffers.
- Compiler avec des avertissements.
- Tester avec des outils de détection mémoire.

---

## 29. LES BONNES PRATIQUES DE PROGRAMMATION

### 28.1. Utiliser des noms explicites

À éviter :

```c
int x;
int y;
int z;
```

À privilégier :

```c
int nombre_utilisateurs;
int nombre_commandes;
int total_commandes;
```

### 28.2. Initialiser les variables

Préférez :

```c
int compteur = 0;
```

Plutôt que :

```c
int compteur;
```

Lorsque la valeur initiale est nécessaire.

### 28.3. Utiliser const lorsque c'est pertinent

```c
void afficher(const char *message);
```

Cela indique que la fonction ne modifiera pas le contenu de la chaîne à travers ce pointeur.

### 28.4. Limiter la taille des fonctions

Une fonction doit idéalement réaliser une tâche précise.

Évitez les fonctions trop longues qui mélangent plusieurs responsabilités.

### 28.5. Vérifier les retours des fonctions

```c
FILE *fichier = fopen("test.txt", "r");

if (fichier == NULL) {
    return 1;
}
```

Il faut vérifier les résultats des opérations susceptibles d'échouer.

### 28.6. Toujours gérer la mémoire

Chaque allocation réussie doit avoir une stratégie de libération claire.

### 28.7. Éviter les macros inutiles

Les fonctions classiques sont généralement plus faciles à déboguer et à typer.

### 28.8. Compiler avec les avertissements

Commande recommandée :

```bash
gcc -std=c23 \
    -Wall \
    -Wextra \
    -Wpedantic \
    -Wconversion \
    -Wshadow \
    programme.c \
    -o programme
```

### 28.9. Utiliser les sanitizers

Avec GCC ou Clang :

```bash
gcc -std=c23 \
    -Wall -Wextra \
    -fsanitize=address,undefined \
    -g \
    programme.c \
    -o programme
```

Ces outils peuvent détecter plusieurs catégories d'erreurs pendant l'exécution.

---

## 30. LA COMPILATION ET LE PROCESSUS DE CONSTRUCTION

La compilation d'un programme C passe généralement par plusieurs étapes.

### 29.1. Le prétraitement

Le préprocesseur traite les directives :

- `#include`
- `#define`
- `#if`
- `#ifdef`

Commande :

```bash
gcc -E programme.c -o programme.i
```

### 29.2. La compilation

Le compilateur traduit le code C en représentation intermédiaire puis généralement en assembleur.

Commande :

```bash
gcc -S programme.i -o programme.s
```

### 29.3. L'assemblage

L'assembleur transforme le code assembleur en fichier objet.

Commande :

```bash
gcc -c programme.c -o programme.o
```

### 29.4. L'édition de liens

L'éditeur de liens assemble les fichiers objets et les bibliothèques nécessaires.

```bash
gcc programme.o -o programme
```

### 29.5. Compiler plusieurs fichiers

Exemple de structure :

```text
projet/
│
├── main.c
├── calcul.c
└── calcul.h
```

`calcul.h` :

```c
#ifndef CALCUL_H
#define CALCUL_H

int addition(int a, int b);

#endif
```

`calcul.c` :

```c
#include "calcul.h"

int addition(int a, int b)
{
    return a + b;
}
```

`main.c` :

```c
#include <stdio.h>
#include "calcul.h"

int main(void)
{
    printf("%d\n", addition(10, 20));

    return 0;
}
```

Compilation :

```bash
gcc -std=c23 -Wall -Wextra \
    main.c calcul.c \
    -o programme
```

---

## 31. LES TESTS, LE DÉBOGAGE ET LES OUTILS

### 30.1. GDB

GDB est un débogueur permettant d'inspecter l'exécution d'un programme.

Site : [https://www.sourceware.org/gdb/](https://www.sourceware.org/gdb/)

Compilation avec informations de débogage :

```bash
gcc -g programme.c -o programme
```

Lancement :

```bash
gdb ./programme
```

Commandes utiles :

| Commande         | Fonction                                                 |
| ---------------- | -------------------------------------------------------- |
| `break main`     | Place un point d'arrêt.                                  |
| `run`            | Lance le programme.                                      |
| `next`           | Passe à la ligne suivante sans entrer dans une fonction. |
| `step`           | Entre dans une fonction.                                 |
| `print variable` | Affiche une variable.                                    |
| `continue`       | Reprend l'exécution.                                     |
| `backtrace`      | Affiche la pile d'appels.                                |
| `quit`           | Quitte GDB.                                              |

### 30.2. AddressSanitizer

AddressSanitizer détecte notamment :

- Les accès mémoire hors limites.
- Certaines utilisations après libération.
- Certains problèmes de durée de vie mémoire.

### 30.3. UndefinedBehaviorSanitizer

UBSan détecte plusieurs formes de comportements indéfinis.

Exemple :

```bash
gcc -fsanitize=undefined programme.c -o programme
```

### 30.4. Valgrind

Valgrind est un outil d'analyse mémoire particulièrement utilisé sous Linux.

Site : [https://valgrind.org/](https://valgrind.org/)

Commande :

```bash
valgrind --leak-check=full ./programme
```

Il permet notamment de détecter des fuites mémoire et certains accès invalides.

---

## 32. LES NOUVEAUTÉS ENVISAGÉES POUR C2y

### 31.1. Qu'est-ce que C2y ?

C2y est le nom de travail de la prochaine révision du langage C après C23.

Elle est préparée par le comité WG14.

Attention : une proposition discutée ou implémentée expérimentalement n'est pas automatiquement une fonctionnalité standardisée.

Il faut distinguer :

1. Les fonctionnalités officiellement adoptées.
2. Les propositions en cours d'étude.
3. Les extensions propres à certains compilateurs.
4. Les fonctionnalités encore expérimentales.

### 31.2. Les pistes d'évolution

Parmi les sujets étudiés ou proposés dans le cadre des travaux autour de C2y figurent notamment :

- Les étiquettes `case` par intervalles.
- Les boucles nommées.
- `_Countof` pour certaines opérations liées au nombre d'éléments.
- Des mécanismes de gestion différée des ressources, notamment autour de `defer`.
- Des améliorations de la sécurité mémoire.
- La réduction de certaines situations problématiques du langage.
- Des améliorations de l'ergonomie du code.

Le statut exact de chacune de ces propositions peut évoluer pendant le processus de normalisation.

Il faut donc consulter les documents WG14 et la documentation des compilateurs pour connaître leur état réel.

### 31.3. MISRA C

MISRA C est un ensemble de recommandations et de règles destiné à améliorer la qualité et la sécurité du code C.

Il est particulièrement utilisé dans :

- L'automobile.
- L'aéronautique.
- Les systèmes embarqués.
- Les équipements industriels.
- Les logiciels critiques.

MISRA C ne constitue pas une nouvelle norme ISO du langage.

Il s'agit d'un référentiel de développement imposant des règles supplémentaires de programmation.

---

<br />

<div align="center">

<h2 id="informations-complementaires">Informations complémentaires</h2>

<em>Parcours de progression, exercices pratiques corrigés, aide-mémoire syntaxique et documentation officielle.</em>

</div>

<br />

## 33. PROGRESSION RECOMMANDÉE ET RESSOURCES OFFICIELLES

### 32.1. Documentation officielle et technique

#### Normes et organismes

- WG14 : [https://www.open-std.org/jtc1/sc22/wg14/](https://www.open-std.org/jtc1/sc22/wg14/)
- ISO : [https://www.iso.org/](https://www.iso.org/)
- Documentation du standard C : [https://en.cppreference.com/w/c](https://en.cppreference.com/w/c)

#### Compilateurs

- GCC : [https://gcc.gnu.org/](https://gcc.gnu.org/)
- Clang : [https://clang.llvm.org/](https://clang.llvm.org/)
- Microsoft C : [https://learn.microsoft.com/cpp/](https://learn.microsoft.com/cpp/)

#### Apprentissage

- Learn C : [https://www.learn-c.org/](https://www.learn-c.org/)
- Beej's Guide to C Programming : [https://beej.us/guide/bgc/](https://beej.us/guide/bgc/)
- C FAQ : [https://c-faq.com/](https://c-faq.com/)

### 32.2. Progression recommandée

| Niveau               | Notions à maîtriser                                     |
| -------------------- | ------------------------------------------------------- |
| Débutant             | Variables, types, conditions, boucles.                  |
| Débutant avancé      | Fonctions, tableaux, chaînes.                           |
| Intermédiaire        | Pointeurs, structures, fichiers.                        |
| Intermédiaire avancé | Allocation dynamique, préprocesseur, modularité.        |
| Avancé               | Mémoire, compilation, concurrence, atomiques.           |
| Expert               | Optimisation, ABI, architecture, programmation système. |

---

## 34. EXERCICES PRATIQUES AVEC CORRECTIONS

L'apprentissage du C passe nécessairement par la pratique.

Voici une série d'exercices progressifs.

### Exercice 1 : afficher un message

**Objectif :** comprendre `printf()`.

Énoncé :

Écrire un programme affichant :

```text
Bienvenue dans le langage C !
```

Correction :

```c
#include <stdio.h>

int main(void)
{
    puts("Bienvenue dans le langage C !");

    return 0;
}
```

### Exercice 2 : addition de deux nombres

**Objectif :** manipuler des variables et des opérations arithmétiques.

```c
#include <stdio.h>

int main(void)
{
    int a = 15;
    int b = 25;

    int resultat = a + b;

    printf("Résultat : %d\n", resultat);

    return 0;
}
```

### Exercice 3 : vérifier si un nombre est pair

**Objectif :** utiliser les conditions et l'opérateur modulo.

```c
#include <stdio.h>

int main(void)
{
    int nombre = 12;

    if (nombre % 2 == 0) {
        puts("Le nombre est pair.");
    } else {
        puts("Le nombre est impair.");
    }

    return 0;
}
```

### Exercice 4 : calculer une factorielle

**Objectif :** utiliser une boucle.

```c
#include <stdio.h>

int main(void)
{
    unsigned int nombre = 5;
    unsigned long long resultat = 1;

    for (unsigned int i = 1; i <= nombre; i++) {
        resultat *= i;
    }

    printf("Factorielle : %llu\n", resultat);

    return 0;
}
```

### Exercice 5 : trouver le maximum d'un tableau

**Objectif :** manipuler des tableaux.

```c
#include <stdio.h>

int main(void)
{
    int nombres[] = {12, 45, 7, 89, 23};

    size_t taille = sizeof nombres / sizeof nombres[0];

    int maximum = nombres[0];

    for (size_t i = 1; i < taille; i++) {

        if (nombres[i] > maximum) {
            maximum = nombres[i];
        }
    }

    printf("Maximum : %d\n", maximum);

    return 0;
}
```

### Exercice 6 : échanger deux variables

**Objectif :** comprendre les pointeurs.

```c
#include <stdio.h>

void echanger(int *a, int *b)
{
    int temporaire = *a;

    *a = *b;
    *b = temporaire;
}

int main(void)
{
    int a = 10;
    int b = 20;

    echanger(&a, &b);

    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}
```

### Exercice 7 : créer une structure

**Objectif :** manipuler des données regroupées.

```c
#include <stdio.h>

typedef struct {
    char nom[50];
    int age;
} Personne;

int main(void)
{
    Personne utilisateur = {
        .nom = "Alice",
        .age = 25
    };

    printf("Nom : %s\n", utilisateur.nom);
    printf("Age : %d\n", utilisateur.age);

    return 0;
}
```

### Exercice 8 : allocation dynamique

**Objectif :** utiliser `malloc()` et `free()`.

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    size_t taille = 5;

    int *tableau = malloc(taille * sizeof *tableau);

    if (tableau == NULL) {
        return 1;
    }

    for (size_t i = 0; i < taille; i++) {
        tableau[i] = (int)(i + 1);
    }

    for (size_t i = 0; i < taille; i++) {
        printf("%d\n", tableau[i]);
    }

    free(tableau);

    return 0;
}
```

### Exercice 9 : détecter un dépassement arithmétique en C23

**Objectif :** découvrir `<stdckdint.h>`.

```c
#include <stdio.h>
#include <stdckdint.h>
#include <limits.h>

int main(void)
{
    int resultat;

    if (ckd_add(&resultat, INT_MAX, 1)) {
        puts("Dépassement détecté.");
    } else {
        printf("Résultat : %d\n", resultat);
    }

    return 0;
}
```

### Exercice 10 : mini-projet de gestion de notes

**Objectif :** combiner les notions fondamentales.

```c
#include <stdio.h>

#define NOMBRE_NOTES 5

int main(void)
{
    double notes[NOMBRE_NOTES] = {
        12.5,
        15.0,
        17.5,
        10.0,
        14.0
    };

    double somme = 0.0;

    for (size_t i = 0; i < NOMBRE_NOTES; i++) {
        somme += notes[i];
    }

    double moyenne = somme / NOMBRE_NOTES;

    printf("Moyenne : %.2f\n", moyenne);

    if (moyenne >= 10.0) {
        puts("Résultat : admis");
    } else {
        puts("Résultat : non admis");
    }

    return 0;
}
```

---

## 35. AIDE-MÉMOIRE DU LANGAGE C

### 34.1. Déclaration de variables

```c
int nombre = 10;
float prix = 19.99f;
double pi = 3.14159;
char lettre = 'A';
bool actif = true;
```

### 34.2. Conditions

```c
if (condition) {
    // Instructions
} else {
    // Autres instructions
}
```

### 34.3. Boucles

```c
for (int i = 0; i < 10; i++) {
    // Instructions
}
```

```c
while (condition) {
    // Instructions
}
```

```c
do {
    // Instructions
} while (condition);
```

### 34.4. Fonctions

```c
int addition(int a, int b)
{
    return a + b;
}
```

### 34.5. Tableaux

```c
int nombres[] = {10, 20, 30};
```

### 34.6. Chaînes

```c
char message[] = "Bonjour";
```

### 34.7. Pointeurs

```c
int nombre = 10;
int *p = &nombre;
```

### 34.8. Allocation dynamique

```c
int *p = malloc(10 * sizeof *p);

if (p == NULL) {
    return 1;
}

free(p);
```

### 34.9. Structures

```c
struct Personne {
    int age;
    char nom[50];
};
```

### 34.10. Entrées et sorties

```c
printf("Valeur : %d\n", nombre);
```

```c
if (scanf("%d", &nombre) != 1) {
    return 1;
}
```

### 34.11. Compilation

```bash
gcc -std=c23 -Wall -Wextra -Wpedantic programme.c -o programme
```

---

## 36. CONCLUSION

Le langage C reste un outil fondamental de l'informatique moderne.

Sa puissance repose sur un principe essentiel : offrir au programmeur un contrôle important sur les opérations, les données et la mémoire.

Pour maîtriser le C, il ne suffit pas de connaître sa syntaxe. Il faut comprendre :

1. Le fonctionnement des types.
2. La représentation des données.
3. Les pointeurs et les adresses mémoire.
4. La durée de vie des objets.
5. L'allocation et la libération de mémoire.
6. Les mécanismes de compilation.
7. Les règles de la norme.
8. Les comportements indéfinis.
9. Les outils de débogage et de diagnostic.
10. Les bonnes pratiques de développement.

C23 modernise considérablement le langage tout en conservant ses principes fondamentaux.

La meilleure méthode pour progresser consiste à apprendre chaque notion, comprendre les mécanismes sous-jacents, écrire des programmes, les compiler, les tester et analyser leurs erreurs.

**L'objectif final n'est pas simplement de savoir écrire du C, mais de savoir écrire du C correct, portable, lisible, performant et maintenable.**

<br />

<div align="center">

<h2 id="credits">Crédits</h2>

</div>

<br />

<p align="center">
  <a href="https://github.com/EliasFCS" target="_blank" rel="noopener">
    <img src="./Assets/CreditBadge.svg" alt="Badge EliasFCS" width="380" height="46" />
  </a>
</p>

<div align="center">

*Documentation technique du langage C (norme C23) — Rédigée et structurée en français.*

</div>
