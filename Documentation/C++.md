# 📘 MAÎTRISER LE C++ — Documentation complète et progressive

> **De débutant à développeur autonome**
>
> Une documentation pédagogique, détaillée et pratique pour apprendre le C++ proprement, comprendre ses mécanismes et acquérir de solides bases en programmation.
>
> **Version de référence : C++20**\
> **Niveau : Débutant → Intermédiaire**\
> **Approche : Théorie + Explications + Exemples + Bonnes pratiques**

---

# 📑 SOMMAIRE

## PARTIE I — LES FONDAMENTAUX

1. Introduction au C++
2. Installation et compilation
3. Structure d'un programme C++
4. Variables et types de données
5. Constantes et déduction de types
6. Les entrées et sorties
7. Les opérateurs
8. Les conditions
9. Les boucles

## PARTIE II — PROGRAMMATION STRUCTURÉE

10. Les fonctions
11. Les références et passages de paramètres
12. Les tableaux
13. Les chaînes de caractères
14. Les conteneurs de la STL
15. Les algorithmes de la STL
16. Les énumérations
17. Les structures

## PARTIE III — MÉMOIRE ET C++ MODERNE

18. Comprendre la mémoire
19. Les pointeurs
20. Allocation dynamique et RAII
21. Les pointeurs intelligents
22. Les références et les vues
23. La gestion des erreurs et exceptions

## PARTIE IV — PROGRAMMATION ORIENTÉE OBJET

24. Introduction à la POO
25. Les classes et objets
26. Les constructeurs et destructeurs
27. L'encapsulation
28. L'héritage
29. Le polymorphisme
30. Les classes abstraites
31. La surcharge des opérateurs

## PARTIE V — CONCEPTS INTERMÉDIAIRES ET AVANCÉS

32. Les namespaces
33. Les fichiers et flux
34. Les templates
35. Les lambdas
36. Les itérateurs
37. Les conversions de types
38. Les références rvalue et move semantics
39. Les modules C++20
40. La programmation concurrente

## PARTIE VI — MAÎTRISE ET PRATIQUE

41. Organisation d'un projet C++
42. Compilation et débogage
43. Erreurs fréquentes
44. Bonnes pratiques professionnelles
45. Exercices pratiques
46. Projet final
47. Glossaire

---

## PARTIE I — LES FONDAMENTAUX

## 1 — Introduction au C++

### 1.1 Qu'est-ce que le C++ ?

Le **C++** est un langage de programmation compilé, statiquement typé et multiparadigme.

Il permet de développer des logiciels performants tout en offrant un contrôle important sur les ressources matérielles et la mémoire.

Il prend notamment en charge plusieurs styles de programmation :

- **Procédural :** organisation du programme autour de fonctions.
- **Orienté objet :** organisation autour de classes et d'objets.
- **Générique :** création de fonctions et de classes réutilisables grâce aux templates.
- **Fonctionnel :** utilisation de fonctions comme valeurs, de lambdas et d'algorithmes.

### 1.2 Pourquoi apprendre le C++ ?

Le C++ est utilisé dans de nombreux domaines :

| Domaine                   | Exemples d'utilisation                        |
| ------------------------- | --------------------------------------------- |
| Jeux vidéo                | Moteurs de jeux, physique, rendu 3D           |
| Systèmes                  | Logiciels système, pilotes                    |
| Applications              | Logiciels de bureau performants               |
| Robotique                 | Contrôle de robots, systèmes embarqués        |
| Finance                   | Calculs numériques, trading haute fréquence   |
| Intelligence artificielle | Calcul scientifique, bibliothèques optimisées |
| Navigateurs               | Moteurs de rendu et composants internes       |
| Simulation                | Physique, mécanique, calcul scientifique      |

### 1.3 Les caractéristiques du C++

**Compilation :** le code source est transformé en instructions exécutables par une chaîne de compilation.

**Typage statique :** les types des expressions sont généralement connus à la compilation.

**Performance :** le langage permet un contrôle précis des ressources et des abstractions efficaces.

**Gestion mémoire :** le programmeur peut gérer directement certaines ressources, mais le C++ moderne fournit également des mécanismes de gestion automatique.

**Bibliothèque standard :** elle propose des conteneurs, algorithmes, chaînes, flux, outils de concurrence et bien plus.

### 1.4 Le fonctionnement général

Le fonctionnement classique d'un programme C++ peut être résumé ainsi :

```cpp
Code source (.cpp)
       |
       v
Préprocesseur
       |
       v
Compilation
       |
       v
Fichiers objets (.o / .obj)
       |
       v
Édition des liens (Linking)
       |
       v
Programme exécutable
       |
       v
Exécution
```

#### À retenir

- Le compilateur transforme le code source en code machine.
- L'éditeur de liens rassemble les différents éléments nécessaires au programme.
- Le programme exécutable peut ensuite être lancé par le système d'exploitation.

---

## 2 — Installation et compilation

### 2.1 Les principaux compilateurs

Les compilateurs C++ les plus connus sont :

| Compilateur     | Plateforme principale |
| --------------- | --------------------- |
| GCC / g++       | Linux, Windows, macOS |
| Clang / clang++ | Linux, macOS, Windows |
| MSVC            | Windows               |

### 2.2 Premier programme

Créer un fichier nommé `main.cpp` :

```cpp
#include <iostream>

int main() {
    std::cout << "Bonjour le monde !" << '\n';
    return 0;
}
```

### 2.3 Compiler avec g++

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic main.cpp -o programme
```

Explication :

| Option         | Signification                             |
| -------------- | ----------------------------------------- |
| `-std=c++20`   | Utilise la norme C++20                    |
| `-Wall`        | Active de nombreux avertissements         |
| `-Wextra`      | Active des avertissements supplémentaires |
| `-Wpedantic`   | Signale certaines extensions non standard |
| `-o programme` | Définit le nom de l'exécutable            |

Exécuter le programme :

```bash
./programme
```

Sous Windows :

```powershell
.\programme.exe
```

### 2.4 Les différentes normes C++

Le C++ évolue régulièrement.

| Norme | Année | Particularités                             |
| ----- | ----- | ------------------------------------------ |
| C++98 | 1998  | Première norme ISO majeure                 |
| C++03 | 2003  | Corrections et améliorations               |
| C++11 | 2011  | Grand renouvellement du langage            |
| C++14 | 2014  | Améliorations de C++11                     |
| C++17 | 2017  | `std::optional`, `std::filesystem`         |
| C++20 | 2020  | Concepts, ranges, modules, coroutines      |
| C++23 | 2023  | Nouvelles fonctionnalités et améliorations |

**Conseil :** apprendre avec C++20 ou C++23 est un excellent choix pour découvrir le C++ moderne.

---

## 3 — Structure d'un programme C++

### 3.1 La fonction `main()`

Tout programme C++ exécutable possède un point d'entrée appelé `main()`.

```cpp
int main() {
    return 0;
}
```

Le programme commence son exécution dans cette fonction.

La valeur retournée indique au système le résultat de l'exécution :

- `0` : exécution réussie.
- Une valeur non nulle : indique généralement une erreur.

### 3.2 Les directives `#include`

Les directives `#include` permettent d'intégrer les déclarations fournies par des en-têtes.

Exemples :

```cpp
#include <iostream>  // Entrées et sorties
#include <string>    // std::string
#include <vector>    // std::vector
#include <algorithm> // Algorithmes
#include <cmath>     // Fonctions mathématiques
```

### 3.3 Les commentaires

Les commentaires servent à expliquer le fonctionnement du code.

#### Commentaire sur une ligne

```cpp
// Ceci est un commentaire.
int age = 20;
```

#### Commentaire sur plusieurs lignes

```cpp
/*
    Ceci est un commentaire
    sur plusieurs lignes.
*/
int score = 100;
```

#### Bonnes pratiques

Un commentaire doit expliquer une intention, une contrainte ou une décision qui n'est pas évidente dans le code.

Éviter de commenter chaque instruction de manière inutile.

### 3.4 Les instructions et le point-virgule

En C++, la plupart des instructions se terminent par `;`.

```cpp
int age = 20;
double prix = 19.99;

std::cout << age << '\n';
```

Oublier un point-virgule entraîne généralement une erreur de compilation.

---

## 4 — Variables et types de données

### 4.1 Qu'est-ce qu'une variable ?

Une variable est un emplacement logique permettant de stocker une valeur manipulable par le programme.

Chaque variable possède notamment :

- Un nom.
- Un type.
- Une valeur.
- Une durée de vie.
- Une portée.

Exemple :

```cpp
int age = 25;
```

Ici :

- `int` est le type.
- `age` est le nom.
- `25` est la valeur initiale.

### 4.2 Les types fondamentaux

#### Types entiers

| Type           | Description       |
| -------------- | ----------------- |
| `short`        | Entier court      |
| `int`          | Entier standard   |
| `long`         | Entier long       |
| `long long`    | Entier très long  |
| `unsigned int` | Entier sans signe |

Les types entiers signés permettent de représenter des valeurs positives et négatives.

Les types `unsigned` représentent uniquement des valeurs positives ou nulles.

Attention : les tailles exactes dépendent de l'implémentation.

#### Types à virgule flottante

| Type          | Utilisation                              |
| ------------- | ---------------------------------------- |
| `float`       | Précision simple                         |
| `double`      | Précision double                         |
| `long double` | Précision étendue selon l'implémentation |

Exemple :

```cpp
float vitesse = 12.5f;
double pi = 3.141592653589793;
long double valeur = 123.456L;
```

En pratique, `double` est généralement privilégié pour les calculs numériques courants.

#### Type caractère

```cpp
char lettre = 'A';
```

Un `char` représente une unité de stockage d'un octet.

Attention : un `char` n'est pas nécessairement suffisant pour représenter un caractère Unicode complet.

#### Type booléen

```cpp
bool estConnecte = true;
bool estMort = false;
```

Il ne possède que deux valeurs :

- `true`
- `false`

#### Type chaîne de caractères

```cpp
#include <string>

std::string prenom = "Alexandre";
```

`std::string` permet de manipuler du texte de manière pratique.

### 4.3 Initialiser une variable

Il existe plusieurs formes d'initialisation.

```cpp
int a = 10;
int b(20);
int c{30};
int d = {40};
```

La forme avec accolades est particulièrement intéressante :

```cpp
int age{25};
```

Elle empêche notamment certaines conversions réductrices dangereuses.

Exemple :

```cpp
int nombre{3.14}; // Erreur : conversion réductrice
```

### 4.4 Afficher la taille d'un type

L'opérateur `sizeof` permet de connaître la taille d'un type ou d'un objet en octets.

```cpp
#include <iostream>

int main() {
    std::cout << sizeof(int) << '\n';
    std::cout << sizeof(double) << '\n';
    std::cout << sizeof(char) << '\n';
}
```

Ne supposez pas que tous les types possèdent exactement la même taille sur toutes les plateformes.

---

## 5 — Constantes et déduction de types

### 5.1 Le mot-clé `const`

`const` indique qu'un objet ne doit pas être modifié après son initialisation.

```cpp
const double TVA = 0.20;
const int MAX_JOUEURS = 4;
```

Exemple :

```cpp
const int age = 25;

age = 30; // Erreur de compilation
```

Utiliser `const` permet de protéger les données et de rendre le code plus explicite.

### 5.2 Le mot-clé `constexpr`

`constexpr` permet de déclarer des valeurs ou fonctions pouvant être évaluées à la compilation lorsque les conditions sont réunies.

```cpp
constexpr int multiplier(int a, int b) {
    return a * b;
}

constexpr int resultat = multiplier(5, 4);
```

Ici, `resultat` vaut 20 et peut être calculé à la compilation.

Différence essentielle :

- `const` garantit qu'un objet ne sera pas modifié à travers ce nom.
- `constexpr` impose des contraintes d'évaluation à la compilation pour les utilisations concernées.

### 5.3 Le mot-clé `auto`

`auto` permet au compilateur de déduire le type d'une variable à partir de son initialisation.

```cpp
auto age = 25;        // int
auto prix = 19.99;    // double
auto actif = true;    // bool
auto nom = "Bonjour"; // const char*
```

Exemple pratique :

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> nombres{10, 20, 30};

    for (auto nombre : nombres) {
        std::cout << nombre << '\n';
    }
}
```

#### Quand utiliser `auto` ?

Utilisez-le lorsque le type est évident ou particulièrement complexe.

Évitez-le lorsque cela rend le code difficile à comprendre.

---

## 6 — Les entrées et sorties

Le C++ utilise notamment les flux pour communiquer avec l'utilisateur et les fichiers.

### 6.1 Afficher avec `std::cout`

```cpp
#include <iostream>

int main() {
    std::cout << "Bonjour !" << '\n';
    std::cout << "Bienvenue en C++." << '\n';
}
```

L'opérateur `<<` envoie des données vers le flux de sortie.

Plusieurs valeurs peuvent être affichées :

```cpp
int age = 25;
std::string nom = "Alex";

std::cout << "Nom : " << nom
          << " | Age : " << age << '\n';
```

### 6.2 Lire avec `std::cin`

```cpp
#include <iostream>

int main() {
    int age{};

    std::cout << "Quel est ton âge ? ";
    std::cin >> age;

    std::cout << "Tu as " << age << " ans.\n";
}
```

L'opérateur `>>` récupère une valeur depuis le flux d'entrée.

### 6.3 Lire une ligne complète avec `std::getline`

`std::cin >>` s'arrête généralement au premier espace.

Pour lire une phrase complète :

```cpp
#include <iostream>
#include <string>

int main() {
    std::string nomComplet;

    std::cout << "Nom complet : ";
    std::getline(std::cin, nomComplet);

    std::cout << "Bonjour " << nomComplet << '\n';
}
```

### 6.4 Le problème du retour à la ligne

Après une lecture avec `std::cin >>`, le retour à la ligne peut rester dans le flux.

Exemple :

```cpp
int age{};
std::string nom;

std::cin >> age;
std::getline(std::cin >> std::ws, nom);
```

`std::ws` consomme les espaces et caractères blancs présents au début du flux, notamment le retour à la ligne restant.

### 6.5 Vérifier les entrées utilisateur

Il est important de ne pas supposer que l'utilisateur saisit toujours une valeur valide.

```cpp
#include <iostream>

int main() {
    int age{};

    std::cout << "Age : ";

    if (!(std::cin >> age)) {
        std::cerr << "Erreur : entrée invalide.\n";
        return 1;
    }

    std::cout << "Age : " << age << '\n';
}
```

`std::cerr` est un flux destiné aux messages d'erreur.

---

## 7 — Les opérateurs

Les opérateurs permettent de réaliser des opérations sur des valeurs et des objets.

### 7.1 Opérateurs arithmétiques

| Opérateur | Fonction       | Exemple |
| --------- | -------------- | ------- |
| `+`       | Addition       | `5 + 2` |
| `-`       | Soustraction   | `5 - 2` |
| `*`       | Multiplication | `5 * 2` |
| `/`       | Division       | `5 / 2` |
| `%`       | Modulo         | `5 % 2` |

Attention à la division entière :

```cpp
int resultat = 5 / 2; // 2
double resultat2 = 5.0 / 2.0; // 2.5
```

Le type des opérandes influence le résultat.

### 7.2 Opérateurs d'affectation

```cpp
int score = 10;

score += 5; // score = score + 5
score -= 2; // score = score - 2
score *= 3; // score = score * 3
score /= 2; // score = score / 2
score %= 4; // score = score % 4
```

### 7.3 Incrémentation et décrémentation

```cpp
int compteur = 5;

++compteur; // 6
--compteur; // 5
```

Différence entre pré-incrémentation et post-incrémentation :

```cpp
int a = 5;

int x = ++a; // a = 6, x = 6
int y = a++; // y = 6, a = 7
```

Avec les types simples, la différence concerne surtout le moment où la valeur est utilisée.

En général, préférez `++i` lorsqu'aucune ancienne valeur n'est nécessaire.

### 7.4 Opérateurs de comparaison

| Opérateur | Signification     |
| --------- | ----------------- |
| `==`      | Égal à            |
| `!=`      | Différent de      |
| `<`       | Inférieur à       |
| `>`       | Supérieur à       |
| `<=`      | Inférieur ou égal |
| `>=`      | Supérieur ou égal |

Exemple :

```cpp
int age = 20;

bool majeur = age >= 18;
```

### 7.5 Opérateurs logiques

| Opérateur | Signification |    |            |
| --------- | ------------- | -- | ---------- |
| `&&`      | ET logique    |    |            |
| \`        | <br>          | \` | OU logique |
| `!`       | NON logique   |    |            |

Exemple :

```cpp
int age = 22;
bool possedePermis = true;

if (age >= 18 && possedePermis) {
    std::cout << "Autorisé à conduire.\n";
}
```

### 7.6 Court-circuit logique

Les opérateurs `&&` et `||` utilisent une évaluation en court-circuit.

```cpp
if (pointeur != nullptr && *pointeur == 10) {
    std::cout << "Valeur trouvée.\n";
}
```

Si le pointeur est nul, la deuxième condition n'est pas évaluée.

C'est particulièrement utile pour éviter certains accès invalides.

### 7.7 Opérateur ternaire

L'opérateur `?:` permet de choisir une valeur selon une condition.

Syntaxe :

```cpp
condition ? valeurSiVrai : valeurSiFaux;
```

Exemple :

```cpp
int age = 20;

std::string statut = age >= 18 ? "Majeur" : "Mineur";
```

À réserver aux expressions simples pour conserver une bonne lisibilité.

---

## 8 — Les conditions

### 8.1 La condition `if`

Elle permet d'exécuter un bloc uniquement si une condition est vraie.

```cpp
int age = 20;

if (age >= 18) {
    std::cout << "Majeur.\n";
}
```

### 8.2 `if / else`

```cpp
int age = 16;

if (age >= 18) {
    std::cout << "Majeur.\n";
} else {
    std::cout << "Mineur.\n";
}
```

### 8.3 `else if`

Permet de vérifier plusieurs conditions successivement.

```cpp
int note = 15;

if (note >= 16) {
    std::cout << "Très bien.\n";
} else if (note >= 14) {
    std::cout << "Bien.\n";
} else if (note >= 10) {
    std::cout << "Admis.\n";
} else {
    std::cout << "Échec.\n";
}
```

Les conditions sont évaluées dans l'ordre. La première condition vraie dont le bloc est sélectionné empêche l'exécution des autres branches.

### 8.4 `switch`

`switch` est pratique lorsqu'on doit comparer une expression à plusieurs valeurs constantes.

```cpp
int choix = 2;

switch (choix) {
    case 1:
        std::cout << "Nouvelle partie.\n";
        break;

    case 2:
        std::cout << "Charger une partie.\n";
        break;

    case 3:
        std::cout << "Quitter.\n";
        break;

    default:
        std::cout << "Choix invalide.\n";
        break;
}
```

Le `break` permet de sortir du `switch`.

Sans lui, l'exécution continue dans le cas suivant, sauf mécanisme particulier.

### 8.5 `switch` et les énumérations

```cpp
enum class Direction {
    Nord,
    Sud,
    Est,
    Ouest
};

Direction direction = Direction::Nord;

switch (direction) {
    case Direction::Nord:
        std::cout << "Vers le nord.\n";
        break;

    case Direction::Sud:
        std::cout << "Vers le sud.\n";
        break;

    case Direction::Est:
        std::cout << "Vers l'est.\n";
        break;

    case Direction::Ouest:
        std::cout << "Vers l'ouest.\n";
        break;
}
```

---

## 9 — Les boucles

Une boucle permet de répéter des instructions.

### 9.1 La boucle `for`

Elle est adaptée lorsqu'on connaît le nombre d'itérations ou lorsqu'on parcourt une séquence.

```cpp
for (int i = 0; i < 5; ++i) {
    std::cout << "Tour : " << i << '\n';
}
```

Structure :

```cpp
for (initialisation; condition; mise_a_jour) {
    // Instructions
}
```

### 9.2 La boucle `while`

Elle répète les instructions tant que la condition reste vraie.

```cpp
int compteur = 5;

while (compteur > 0) {
    std::cout << compteur << '\n';
    --compteur;
}
```

La condition est vérifiée avant chaque exécution.

### 9.3 La boucle `do while`

Elle exécute le bloc au moins une fois.

```cpp
int choix{};

do {
    std::cout << "Saisir 1 pour continuer : ";
    std::cin >> choix;
} while (choix != 1);
```

### 9.4 `break`

Permet de quitter immédiatement une boucle.

```cpp
for (int i = 0; i < 10; ++i) {
    if (i == 5) {
        break;
    }

    std::cout << i << '\n';
}
```

### 9.5 `continue`

Permet de passer directement à l'itération suivante.

```cpp
for (int i = 0; i < 10; ++i) {
    if (i % 2 == 0) {
        continue;
    }

    std::cout << i << '\n';
}
```

Ici, seuls les nombres impairs sont affichés.

### 9.6 Boucle basée sur une collection

Le C++ moderne propose les boucles range-based for.

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> nombres{10, 20, 30};

    for (const int nombre : nombres) {
        std::cout << nombre << '\n';
    }
}
```

Pour modifier directement les éléments :

```cpp
for (int& nombre : nombres) {
    nombre *= 2;
}
```

---

## PARTIE II — PROGRAMMATION STRUCTURÉE

## 10 — Les fonctions

### 10.1 Qu'est-ce qu'une fonction ?

Une fonction est un bloc de code indépendant qui réalise une tâche précise.

Elle permet :

- D'éviter les répétitions.
- D'organiser le programme.
- De rendre le code plus lisible.
- De faciliter les tests.
- De réutiliser une logique.

### 10.2 Déclarer une fonction

```cpp
int additionner(int a, int b);
```

Cette ligne constitue une déclaration, également appelée prototype.

Elle indique au compilateur :

- Le type de retour.
- Le nom.
- Les paramètres.

### 10.3 Définir une fonction

```cpp
int additionner(int a, int b) {
    return a + b;
}
```

### 10.4 Utiliser une fonction

```cpp
#include <iostream>

int additionner(int a, int b) {
    return a + b;
}

int main() {
    int resultat = additionner(10, 5);

    std::cout << resultat << '\n';
}
```

### 10.5 Les fonctions `void`

Une fonction `void` ne retourne aucune valeur.

```cpp
void afficherBienvenue() {
    std::cout << "Bienvenue !\n";
}
```

### 10.6 Les paramètres

Une fonction peut recevoir plusieurs paramètres.

```cpp
double calculerPrix(double prix, double reduction) {
    return prix * (1.0 - reduction);
}
```

Utilisation :

```cpp
double resultat = calculerPrix(100.0, 0.15);
```

Résultat : 85.

### 10.7 Paramètres par défaut

```cpp
void afficherMessage(
    const std::string& message,
    int repetitions = 1
) {
    for (int i = 0; i < repetitions; ++i) {
        std::cout << message << '\n';
    }
}
```

Utilisation :

```cpp
afficherMessage("Bonjour");
afficherMessage("Salut", 3);
```

Les paramètres ayant une valeur par défaut doivent être placés après les paramètres obligatoires.

### 10.8 Surcharge de fonctions

Plusieurs fonctions peuvent partager le même nom si leurs listes de paramètres diffèrent.

```cpp
int additionner(int a, int b) {
    return a + b;
}

double additionner(double a, double b) {
    return a + b;
}

int additionner(int a, int b, int c) {
    return a + b + c;
}
```

Le compilateur sélectionne la fonction correspondant aux arguments.

Attention : le type de retour seul ne suffit pas à différencier deux surcharges.

### 10.9 Récursivité

Une fonction récursive s'appelle elle-même.

Exemple : calcul d'une factorielle.

```cpp
int factorielle(int n) {
    if (n <= 1) {
        return 1;
    }

    return n * factorielle(n - 1);
}
```

Pour `factorielle(5)` :

```cpp
5 * 4 * 3 * 2 * 1 = 120
```

Une fonction récursive doit posséder une condition d'arrêt.

Sans elle, la récursion peut continuer jusqu'à épuiser la pile d'appels.

---

## 11 — Les références et passages de paramètres

### 11.1 Passage par valeur

La fonction reçoit une copie de la variable.

```cpp
void modifier(int nombre) {
    nombre = 100;
}

int main() {
    int valeur = 10;

    modifier(valeur);

    std::cout << valeur; // 10
}
```

La variable originale n'est pas modifiée.

### 11.2 Passage par référence

Une référence permet de manipuler directement la variable originale.

```cpp
void modifier(int& nombre) {
    nombre = 100;
}
```

Utilisation :

```cpp
int valeur = 10;

modifier(valeur);

std::cout << valeur; // 100
```

### 11.3 Passage par référence constante

`const T&` permet d'accéder à un objet sans le copier et sans pouvoir le modifier à travers cette référence.

```cpp
void afficherNom(const std::string& nom) {
    std::cout << nom << '\n';
}
```

C'est particulièrement intéressant pour les objets volumineux.

### 11.4 Quel mode choisir ?

| Mode       | Comportement                  | Utilisation                                   |
| ---------- | ----------------------------- | --------------------------------------------- |
| `T`        | Copie de la valeur            | Petits types ou copie voulue                  |
| `T&`       | Accès modifiable à l'original | Modification de l'argument                    |
| `const T&` | Accès en lecture sans copie   | Objets potentiellement volumineux             |
| `T*`       | Pointeur vers un objet        | Adresse facultative ou manipulation indirecte |

---

## 12 — Les tableaux

### 12.1 Tableau classique

Un tableau classique contient plusieurs éléments de même type.

```cpp
int notes[5] = {12, 15, 18, 14, 16};
```

Chaque élément possède un indice commençant à zéro.

```cpp
std::cout << notes[0]; // 12
std::cout << notes[4]; // 16
```

Attention : accéder à un indice inexistant provoque un comportement indéfini.

### 12.2 Parcourir un tableau

```cpp
for (int i = 0; i < 5; ++i) {
    std::cout << notes[i] << '\n';
}
```

### 12.3 `std::array`

`std::array` est un conteneur moderne de taille fixe.

```cpp
#include <array>
#include <iostream>

int main() {
    std::array<int, 5> notes{12, 15, 18, 14, 16};

    std::cout << notes.size() << '\n';

    for (int note : notes) {
        std::cout << note << '\n';
    }
}
```

Avantages :

- Connaît sa taille.
- Compatible avec les algorithmes de la STL.
- Ne nécessite pas d'allocation dynamique pour son stockage interne.
- Offre des accès contrôlés avec `.at()`.

```cpp
std::cout << notes.at(2);
```

### 12.4 `std::vector`

Pour une collection dont la taille peut évoluer, utilisez généralement `std::vector`.

```cpp
#include <vector>

std::vector<int> nombres{10, 20, 30};

nombres.push_back(40);
nombres.pop_back();
```

#### Méthodes importantes

| Méthode         | Fonction                            |
| --------------- | ----------------------------------- |
| `.size()`       | Nombre d'éléments                   |
| `.empty()`      | Vérifie si le conteneur est vide    |
| `.push_back(x)` | Ajoute un élément                   |
| `.pop_back()`   | Retire le dernier élément           |
| `.clear()`      | Supprime tous les éléments          |
| `.front()`      | Premier élément                     |
| `.back()`       | Dernier élément                     |
| `.at(i)`        | Accès avec vérification des limites |
| `.reserve(n)`   | Réserve une capacité                |
| `.capacity()`   | Capacité actuelle                   |

Attention : `size()` correspond au nombre d'éléments présents, tandis que `capacity()` correspond à la capacité de stockage actuellement disponible.

---

## 13 — Les chaînes de caractères

### 13.1 `std::string`

`std::string` est le type standard pour manipuler du texte.

```cpp
#include <string>

std::string message = "Bonjour";
```

### 13.2 Concaténation

```cpp
std::string prenom = "Alex";
std::string nom = "Martin";

std::string nomComplet = prenom + " " + nom;
```

### 13.3 Méthodes utiles

```cpp
std::string texte = "Bonjour le monde";

texte.size();       // Taille
texte.empty();      // Vérifie si vide
texte.substr(0, 7); // Extrait une partie
texte.find("monde");// Recherche
texte.append(" !"); // Ajoute du texte
texte.clear();      // Vide la chaîne
```

### 13.4 Modifier un caractère

```cpp
std::string texte = "Bonjour";

texte[0] = 'b';
```

Résultat :

```text
bonjour
```

### 13.5 Comparer des chaînes

```cpp
std::string a = "Bonjour";
std::string b = "Bonsoir";

if (a == b) {
    std::cout << "Identiques.\n";
}
```

Les comparaisons de `std::string` sont sensibles à la casse.

### 13.6 Attention à l'Unicode

`std::string` stocke une séquence d'octets.

Il ne faut pas supposer que :

```cpp
texte.size()
```

retourne le nombre de caractères visibles.

Avec UTF-8, un caractère accentué ou un symbole peut occuper plusieurs octets.

---

## 14 — Les conteneurs de la STL

La STL (Standard Template Library) désigne traditionnellement une partie importante de la bibliothèque standard C++ : conteneurs, itérateurs et algorithmes.

Elle permet de manipuler des collections sans devoir recréer soi-même toutes les structures de données.

### 14.1 `std::vector`

Tableau dynamique.

```cpp
std::vector<int> valeurs{1, 2, 3};
valeurs.push_back(4);
```

Accès rapide par indice.

### 14.2 `std::list`

Liste doublement chaînée.

```cpp
#include <list>

std::list<int> nombres{10, 20, 30};

nombres.push_front(5);
nombres.push_back(40);
```

Utile lorsque les insertions et suppressions au milieu sont fréquentes et que l'on possède déjà un itérateur vers la position concernée.

### 14.3 `std::deque`

Double-ended queue.

```cpp
#include <deque>

std::deque<int> nombres{10, 20};

nombres.push_front(5);
nombres.push_back(30);
```

Permet des insertions efficaces aux deux extrémités.

### 14.4 `std::stack`

Structure LIFO : Last In, First Out.

Le dernier élément ajouté est le premier retiré.

```cpp
#include <stack>

std::stack<int> pile;

pile.push(10);
pile.push(20);
pile.push(30);

std::cout << pile.top(); // 30

pile.pop();
```

### 14.5 `std::queue`

Structure FIFO : First In, First Out.

Le premier élément ajouté est le premier retiré.

```cpp
#include <queue>

std::queue<int> file;

file.push(10);
file.push(20);
file.push(30);

std::cout << file.front(); // 10

file.pop();
```

### 14.6 `std::map`

Conteneur associatif stockant des paires clé/valeur triées par clé.

```cpp
#include <map>
#include <string>

std::map<std::string, int> scores;

scores["Alex"] = 100;
scores["Emma"] = 150;
```

Accès :

```cpp
std::cout << scores["Alex"];
```

Attention : `operator[]` insère une valeur par défaut si la clé n'existe pas.

Pour rechercher sans insérer :

```cpp
auto it = scores.find("Alex");

if (it != scores.end()) {
    std::cout << it->second;
}
```

### 14.7 `std::unordered_map`

Conteneur associatif utilisant une table de hachage.

```cpp
#include <unordered_map>

std::unordered_map<std::string, int> inventaire;

inventaire["Potion"] = 5;
inventaire["Épée"] = 1;
```

La recherche est en moyenne très rapide, mais l'ordre des éléments n'est pas garanti.

### 14.8 Comparaison des conteneurs

| Conteneur       | Particularité                      |
| --------------- | ---------------------------------- |
| `vector`        | Tableau dynamique                  |
| `array`         | Tableau de taille fixe             |
| `list`          | Liste doublement chaînée           |
| `deque`         | Tableau à double extrémité         |
| `stack`         | Structure LIFO                     |
| `queue`         | Structure FIFO                     |
| `map`           | Association triée                  |
| `unordered_map` | Association par hachage            |
| `set`           | Ensemble trié sans doublons        |
| `unordered_set` | Ensemble sans doublons par hachage |

---

## 15 — Les algorithmes de la STL

Le C++ fournit de nombreux algorithmes réutilisables.

Ils sont principalement disponibles dans `<algorithm>`.

### 15.1 Trier avec `std::sort`

```cpp
#include <algorithm>
#include <vector>

std::vector<int> nombres{5, 2, 8, 1, 3};

std::sort(nombres.begin(), nombres.end());
```

Résultat :

```text
1 2 3 5 8
```

Tri décroissant :

```cpp
std::sort(
    nombres.begin(),
    nombres.end(),
    std::greater<int>{}
);
```

### 15.2 Rechercher avec `std::find`

```cpp
auto it = std::find(
    nombres.begin(),
    nombres.end(),
    8
);

if (it != nombres.end()) {
    std::cout << "Élément trouvé.\n";
}
```

### 15.3 Compter avec `std::count`

```cpp
int nombreDeDeux = std::count(
    nombres.begin(),
    nombres.end(),
    2
);
```

### 15.4 Vérifier avec `std::all_of`

```cpp
bool tousPositifs = std::all_of(
    nombres.begin(),
    nombres.end(),
    [](int n) {
        return n > 0;
    }
);
```

### 15.5 Transformer avec `std::transform`

```cpp
std::vector<int> resultats;

std::transform(
    nombres.begin(),
    nombres.end(),
    std::back_inserter(resultats),
    [](int n) {
        return n * 2;
    }
);
```

### 15.6 Algorithmes importants

| Algorithme         | Utilité                                                 |
| ------------------ | ------------------------------------------------------- |
| `std::sort`        | Trier                                                   |
| `std::find`        | Rechercher                                              |
| `std::count`       | Compter                                                 |
| `std::reverse`     | Inverser                                                |
| `std::min_element` | Trouver le minimum                                      |
| `std::max_element` | Trouver le maximum                                      |
| `std::accumulate`  | Calculer une somme                                      |
| `std::remove`      | Déplacer logiquement les éléments à retirer             |
| `std::all_of`      | Vérifier une condition sur tous les éléments            |
| `std::any_of`      | Vérifier si au moins un élément satisfait une condition |

Pour `std::accumulate`, inclure `<numeric>`.

---

## 16 — Les énumérations

Une énumération représente un ensemble de valeurs nommées.

### 16.1 `enum`

```cpp
enum Couleur {
    Rouge,
    Vert,
    Bleu
};
```

Utilisation :

```cpp
Couleur couleur = Rouge;
```

### 16.2 `enum class`

La forme moderne est généralement préférable.

```cpp
enum class Couleur {
    Rouge,
    Vert,
    Bleu
};
```

Utilisation :

```cpp
Couleur couleur = Couleur::Rouge;
```

Avantages :

- Les noms sont regroupés dans leur énumération.
- Pas de conversion implicite vers les entiers.
- Moins de risques de collisions de noms.

### 16.3 Définir les valeurs

```cpp
enum class Niveau {
    Facile = 1,
    Moyen = 2,
    Difficile = 3
};
```

---

## 17 — Les structures

Une structure permet de regrouper plusieurs données sous un même type.

```cpp
struct Joueur {
    std::string nom;
    int niveau;
    int points;
};
```

Utilisation :

```cpp
Joueur joueur{
    "Alex",
    10,
    1500
};
```

Accéder aux membres :

```cpp
std::cout << joueur.nom << '\n';
std::cout << joueur.niveau << '\n';
```

### 17.1 Modifier une structure

```cpp
joueur.points += 100;
```

### 17.2 Structure et fonction

```cpp
void afficherJoueur(const Joueur& joueur) {
    std::cout << joueur.nom
              << " - Niveau "
              << joueur.niveau
              << " - "
              << joueur.points
              << " points\n";
}
```

### 17.3 Différence entre `struct` et `class`

En C++, les deux permettent de créer des types composés.

La différence principale concerne l'accès par défaut :

| Mot-clé  | Accès par défaut |
| -------- | ---------------- |
| `struct` | `public`         |
| `class`  | `private`        |

Les deux peuvent posséder des méthodes, constructeurs et fonctionnalités avancées.

---

## PARTIE III — MÉMOIRE ET C++ MODERNE

## 18 — Comprendre la mémoire

Comprendre la mémoire est essentiel pour maîtriser le C++.

### 18.1 Les principales zones de mémoire

Dans un programme classique, on distingue notamment :

| Zone               | Rôle                                                          |
| ------------------ | ------------------------------------------------------------- |
| Stack (pile)       | Stockage des variables automatiques et informations d'appels  |
| Heap (tas)         | Stockage dynamique                                            |
| Segment de données | Variables globales et statiques initialisées                  |
| Segment BSS        | Certaines variables globales et statiques initialisées à zéro |
| Segment de code    | Instructions exécutables                                      |

Cette représentation est simplifiée et dépend du système.

### 18.2 Durée de vie des objets

La durée de vie indique pendant combien de temps un objet existe.

Exemple :

```cpp
void fonction() {
    int valeur = 10;
}
```

`valeur` est détruite à la fin de la fonction.

### 18.3 Variable locale

```cpp
int main() {
    int age = 25;
}
```

La variable possède une durée de vie automatique.

### 18.4 Variable globale

```cpp
int score = 100;

int main() {
    std::cout << score;
}
```

Une variable globale possède une durée de stockage statique.

Évitez d'en abuser : elles rendent les dépendances et modifications de l'état plus difficiles à contrôler.

### 18.5 Variable statique locale

```cpp
void compteur() {
    static int valeur = 0;

    ++valeur;

    std::cout << valeur << '\n';
}
```

La variable conserve sa valeur entre les appels.

Elle est initialisée une seule fois.

---

## 19 — Les pointeurs

### 19.1 Qu'est-ce qu'un pointeur ?

Un pointeur est un objet qui contient une adresse mémoire.

```cpp
int valeur = 42;

int* pointeur = &valeur;
```

Ici :

- `valeur` contient 42.
- `&valeur` représente son adresse.
- `pointeur` stocke cette adresse.

### 19.2 L'opérateur `&`

L'opérateur unaire `&` permet d'obtenir l'adresse d'un objet.

```cpp
int nombre = 10;

std::cout << &nombre;
```

### 19.3 L'opérateur `*`

Dans une déclaration :

```cpp
int* ptr;
```

`*` indique un type pointeur.

Dans une expression :

```cpp
std::cout << *ptr;
```

`*` permet de déréférencer le pointeur et d'accéder à l'objet pointé.

### 19.4 Modifier une variable avec un pointeur

```cpp
int nombre = 10;
int* ptr = &nombre;

*ptr = 50;

std::cout << nombre; // 50
```

### 19.5 Le pointeur nul

```cpp
int* ptr = nullptr;
```

`nullptr` représente un pointeur nul.

Toujours vérifier qu'un pointeur peut être déréférencé avant de l'utiliser.

```cpp
if (ptr != nullptr) {
    std::cout << *ptr;
}
```

Attention : vérifier qu'un pointeur n'est pas nul ne garantit pas à lui seul que l'objet pointé existe encore.

### 19.6 Pointeurs et tableaux

Le nom d'un tableau classique peut se convertir en pointeur vers son premier élément dans de nombreux contextes.

```cpp
int nombres[3] = {10, 20, 30};

int* ptr = nombres;

std::cout << *ptr;       // 10
std::cout << *(ptr + 1); // 20
```

Cette relation ne signifie pas que les tableaux classiques et les pointeurs sont identiques.

### 19.7 Les erreurs dangereuses

Exemples de situations à éviter :

- Déréférencer `nullptr`.
- Utiliser un pointeur après la destruction de l'objet.
- Utiliser un pointeur non initialisé.
- Accéder en dehors des limites d'un tableau.
- Supprimer deux fois la même allocation.

Ces situations peuvent provoquer un comportement indéfini.

---

## 20 — Allocation dynamique et RAII

### 20.1 Allocation avec `new`

Historiquement, on peut allouer dynamiquement un objet avec `new`.

```cpp
int* ptr = new int(42);
```

La mémoire doit ensuite être libérée :

```cpp
delete ptr;
ptr = nullptr;
```

### 20.2 Allocation d'un tableau

```cpp
int* nombres = new int[5]{1, 2, 3, 4, 5};

delete[] nombres;
```

Il faut utiliser `delete[]` avec une allocation réalisée par `new[]`.

### 20.3 Pourquoi éviter `new` et `delete` manuels ?

Une mauvaise gestion peut provoquer :

- Des fuites mémoire.
- Des doubles libérations.
- Des accès à une mémoire déjà libérée.
- Des comportements indéfinis.

Le C++ moderne propose des outils qui rendent ces erreurs beaucoup moins fréquentes.

### 20.4 Le principe RAII

RAII signifie :

**Resource Acquisition Is Initialization.**

Le principe consiste à associer la possession d'une ressource à la durée de vie d'un objet.

Lorsqu'un objet propriétaire est détruit, sa ressource est automatiquement libérée.

Exemples :

- `std::vector` gère sa mémoire.
- `std::string` gère son stockage.
- `std::unique_ptr` gère un objet dynamique.
- `std::lock_guard` gère le verrouillage d'un mutex.

Le RAII est l'un des principes les plus importants du C++ moderne.

---

## 21 — Les pointeurs intelligents

Les pointeurs intelligents sont disponibles dans `<memory>`.

Ils permettent de gérer automatiquement la durée de vie des objets dynamiques.

### 21.1 `std::unique_ptr`

Un `unique_ptr` possède exclusivement un objet.

```cpp
#include <iostream>
#include <memory>

int main() {
    auto joueur = std::make_unique<int>(100);

    std::cout << *joueur << '\n';
}
```

Lorsque `joueur` est détruit, l'objet est automatiquement libéré.

Il n'est pas copiable, mais peut être déplacé.

### 21.2 Transférer une propriété

```cpp
auto a = std::make_unique<int>(42);

auto b = std::move(a);
```

La propriété est transférée vers `b`.

Après cette opération, `a` est vide.

### 21.3 `std::shared_ptr`

Un `shared_ptr` permet de partager la propriété d'un objet.

```cpp
#include <memory>

auto a = std::make_shared<int>(100);

auto b = a;
```

L'objet reste vivant tant qu'au moins un propriétaire partagé existe.

### 21.4 `std::weak_ptr`

Un `weak_ptr` permet d'observer un objet géré par des `shared_ptr` sans prolonger sa durée de vie.

```cpp
#include <memory>

auto partage = std::make_shared<int>(42);

std::weak_ptr<int> observation = partage;

if (auto verrou = observation.lock()) {
    std::cout << *verrou << '\n';
}
```

Il est notamment utile pour éviter les cycles de références entre `shared_ptr`.

### 21.5 Quel pointeur choisir ?

| Type              | Propriété                  |
| ----------------- | -------------------------- |
| `std::unique_ptr` | Propriété exclusive        |
| `std::shared_ptr` | Propriété partagée         |
| `std::weak_ptr`   | Observation sans propriété |

**Règle générale :** préférer `unique_ptr` lorsque la propriété est exclusive. Utiliser `shared_ptr` uniquement lorsqu'un véritable partage de propriété est nécessaire.

---

## 22 — Les références et les vues

### 22.1 Référence classique

Une référence est un alias d'un objet existant.

```cpp
int valeur = 10;

int& reference = valeur;

reference = 50;
```

La variable originale vaut maintenant 50.

### 22.2 Référence constante

```cpp
const int& reference = valeur;
```

La référence ne permet pas de modifier l'objet.

### 22.3 `std::string_view`

C++17 a introduit `std::string_view`.

Il permet de manipuler une vue en lecture seule sur une séquence de caractères sans copier la chaîne.

```cpp
#include <iostream>
#include <string_view>

void afficher(std::string_view texte) {
    std::cout << texte << '\n';
}
```

Utilisation :

```cpp
afficher("Bonjour");
```

Attention : `std::string_view` ne possède pas les caractères.

La chaîne d'origine doit rester valide pendant toute l'utilisation de la vue.

---

## 23 — La gestion des erreurs et exceptions

### 23.1 Qu'est-ce qu'une exception ?

Une exception est un mécanisme permettant de signaler et de traiter certaines erreurs pendant l'exécution.

### 23.2 `try`, `throw` et `catch`

```cpp
#include <iostream>
#include <stdexcept>

int diviser(int a, int b) {
    if (b == 0) {
        throw std::invalid_argument("Division par zéro.");
    }

    return a / b;
}

int main() {
    try {
        std::cout << diviser(10, 0);
    }
    catch (const std::invalid_argument& erreur) {
        std::cerr << erreur.what() << '\n';
    }
}
```

Explication :

- `try` contient le code susceptible de lancer une exception.
- `throw` lance une exception.
- `catch` intercepte une exception compatible.
- `what()` fournit un message descriptif.

### 23.3 Exceptions standard importantes

| Exception               | Utilité                                          |
| ----------------------- | ------------------------------------------------ |
| `std::exception`        | Classe de base de nombreuses exceptions standard |
| `std::runtime_error`    | Erreur d'exécution                               |
| `std::logic_error`      | Erreur de logique                                |
| `std::invalid_argument` | Argument invalide                                |
| `std::out_of_range`     | Indice hors limites                              |
| `std::bad_alloc`        | Échec d'allocation                               |

### 23.4 `std::optional`

C++17 fournit `std::optional`.

Il permet de représenter une valeur qui peut être présente ou absente.

```cpp
#include <optional>

std::optional<int> rechercher(bool trouve) {
    if (trouve) {
        return 42;
    }

    return std::nullopt;
}
```

Utilisation :

```cpp
auto resultat = rechercher(true);

if (resultat.has_value()) {
    std::cout << *resultat;
}
```

C'est utile lorsqu'une absence de résultat est une situation normale plutôt qu'une erreur exceptionnelle.

---

## PARTIE IV — PROGRAMMATION ORIENTÉE OBJET

## 24 — Introduction à la POO

La programmation orientée objet consiste à organiser un programme autour d'objets qui regroupent des données et des comportements.

Les quatre notions traditionnellement associées à la POO sont :

1. Encapsulation.
2. Abstraction.
3. Héritage.
4. Polymorphisme.

Exemple concret :

Un véhicule possède :

- Une marque.
- Une vitesse.
- Une couleur.

Il peut :

- Accélérer.
- Freiner.
- Démarrer.

Les données représentent son état, tandis que les méthodes représentent ses comportements.

---

## 25 — Les classes et objets

### 25.1 Créer une classe

```cpp
#include <iostream>
#include <string>

class Personnage {
public:
    std::string nom;
    int vie = 100;

    void afficher() const {
        std::cout << nom << " : " << vie << " PV\n";
    }
};
```

### 25.2 Créer un objet

```cpp
int main() {
    Personnage joueur;

    joueur.nom = "Alex";
    joueur.vie = 100;

    joueur.afficher();
}
```

`Personnage` est la classe.

`joueur` est un objet de cette classe.

### 25.3 Attributs et méthodes

| Terme    | Signification                     |
| -------- | --------------------------------- |
| Attribut | Donnée appartenant à un objet     |
| Méthode  | Fonction appartenant à une classe |
| Objet    | Instance d'une classe             |
| Classe   | Définition d'un type              |

### 25.4 Méthode constante

```cpp
void afficher() const {
    std::cout << nom;
}
```

Le `const` placé après les paramètres indique que la méthode ne modifie pas l'état observable de l'objet.

C'est une bonne pratique pour les méthodes de consultation.

---

## 26 — Les constructeurs et destructeurs

### 26.1 Constructeur

Un constructeur est une fonction spéciale appelée lors de la création d'un objet.

```cpp
class Personnage {
public:
    std::string nom;
    int vie;

    Personnage(const std::string& nomInitial, int vieInitiale)
        : nom(nomInitial), vie(vieInitiale) {
    }
};
```

Utilisation :

```cpp
Personnage joueur("Alex", 100);
```

### 26.2 Liste d'initialisation

La syntaxe :

```cpp
: nom(nomInitial), vie(vieInitiale)
```

est appelée liste d'initialisation des membres.

Elle initialise directement les attributs avant l'exécution du corps du constructeur.

Elle est indispensable pour certains membres, notamment les références et les membres `const`.

### 26.3 Constructeur par défaut

```cpp
class Joueur {
public:
    int vie;

    Joueur() : vie(100) {}
};
```

Il peut être utilisé lorsqu'on crée un objet sans fournir d'arguments.

### 26.4 Constructeur de copie

```cpp
class Exemple {
public:
    int valeur;

    Exemple(int v) : valeur(v) {}

    Exemple(const Exemple& autre)
        : valeur(autre.valeur) {
    }
};
```

Il crée un nouvel objet à partir d'un objet existant.

### 26.5 Destructeur

Un destructeur est appelé lorsque la durée de vie d'un objet se termine.

```cpp
class Exemple {
public:
    ~Exemple() {
        std::cout << "Objet détruit.\n";
    }
};
```

Il est particulièrement important pour la gestion de ressources.

---

## 27 — L'encapsulation

L'encapsulation consiste à protéger l'état interne d'une classe et à contrôler les opérations autorisées.

### 27.1 `private` et `public`

```cpp
class CompteBancaire {
private:
    double solde = 0.0;

public:
    void deposer(double montant) {
        if (montant > 0.0) {
            solde += montant;
        }
    }

    double obtenirSolde() const {
        return solde;
    }
};
```

L'utilisateur ne peut pas modifier directement `solde`.

Il doit utiliser les méthodes publiques.

### 27.2 Les niveaux d'accès

| Mot-clé     | Accessibilité                                                       |
| ----------- | ------------------------------------------------------------------- |
| `public`    | Accessible depuis l'extérieur                                       |
| `private`   | Accessible uniquement depuis la classe et ses amis                  |
| `protected` | Accessible depuis la classe, ses amis et certaines classes dérivées |

### 27.3 Pourquoi encapsuler ?

L'encapsulation permet :

- De protéger les données.
- De contrôler les modifications.
- D'éviter les états incohérents.
- De faciliter les évolutions internes.
- De définir une interface claire.

---

## 28 — L'héritage

L'héritage permet de créer une classe à partir d'une autre.

### 28.1 Exemple simple

```cpp
class Animal {
public:
    void manger() {
        std::cout << "L'animal mange.\n";
    }
};

class Chien : public Animal {
public:
    void aboyer() {
        std::cout << "Wouf !\n";
    }
};
```

Utilisation :

```cpp
Chien chien;

chien.manger();
chien.aboyer();
```

La classe `Chien` hérite des fonctionnalités accessibles de `Animal`.

### 28.2 Types d'héritage

| Type      | Signification                                                            |
| --------- | ------------------------------------------------------------------------ |
| Public    | Préserve globalement les niveaux d'accès de la base                      |
| Protected | Rend les membres publics et protégés de la base protégés dans la dérivée |
| Private   | Rend ces membres privés dans la dérivée                                  |

### 28.3 Constructeurs et héritage

```cpp
class Animal {
public:
    Animal(const std::string& nom) {
        std::cout << nom << '\n';
    }
};

class Chien : public Animal {
public:
    Chien(const std::string& nom)
        : Animal(nom) {
    }
};
```

Le constructeur de la classe de base est appelé avant le corps du constructeur de la classe dérivée.

---

## 29 — Le polymorphisme

Le polymorphisme permet d'utiliser une interface commune pour manipuler différents types d'objets.

### 29.1 Fonctions virtuelles

```cpp
#include <iostream>

class Animal {
public:
    virtual void parler() const {
        std::cout << "Son inconnu.\n";
    }

    virtual ~Animal() = default;
};

class Chien : public Animal {
public:
    void parler() const override {
        std::cout << "Wouf !\n";
    }
};

class Chat : public Animal {
public:
    void parler() const override {
        std::cout << "Miaou !\n";
    }
};
```

### 29.2 Utilisation

```cpp
int main() {
    Chien chien;
    Chat chat;

    Animal* animaux[] = {
        &chien,
        &chat
    };

    for (Animal* animal : animaux) {
        animal->parler();
    }
}
```

Résultat :

```text
Wouf !
Miaou !
```

La méthode appelée dépend du type réel de l'objet.

### 29.3 `override`

`override` indique qu'une méthode redéfinit une fonction virtuelle héritée.

Cela permet au compilateur de détecter certaines erreurs de signature.

### 29.4 Destructeur virtuel

Une classe destinée à être utilisée comme classe de base polymorphique doit généralement posséder un destructeur virtuel.

```cpp
virtual ~Animal() = default;
```

Cela garantit qu'une destruction via un pointeur vers la classe de base appelle également le destructeur de la classe dérivée.

---

## 30 — Les classes abstraites

Une classe abstraite contient au moins une fonction virtuelle pure.

```cpp
class Forme {
public:
    virtual double aire() const = 0;

    virtual ~Forme() = default;
};
```

La fonction :

```cpp
virtual double aire() const = 0;
```

est une fonction virtuelle pure.

La classe ne peut pas être instanciée directement.

### 30.1 Implémentation

```cpp
class Rectangle : public Forme {
private:
    double largeur;
    double hauteur;

public:
    Rectangle(double l, double h)
        : largeur(l), hauteur(h) {}

    double aire() const override {
        return largeur * hauteur;
    }
};
```

Utilisation :

```cpp
Rectangle rectangle(5.0, 3.0);

std::cout << rectangle.aire(); // 15
```

Les classes abstraites sont utiles pour définir des contrats communs.

---

## 31 — La surcharge des opérateurs

C++ permet de redéfinir certains opérateurs pour les types personnalisés.

### 31.1 Exemple : addition de vecteurs

```cpp
#include <iostream>

struct Point {
    int x;
    int y;

    Point operator+(const Point& autre) const {
        return {
            x + autre.x,
            y + autre.y
        };
    }
};
```

Utilisation :

```cpp
int main() {
    Point a{2, 3};
    Point b{4, 5};

    Point resultat = a + b;

    std::cout << resultat.x << ", "
              << resultat.y << '\n';
}
```

Résultat :

```text
6, 8
```

La surcharge doit conserver une signification intuitive pour l'opérateur concerné.

Ne surchargez pas les opérateurs uniquement pour raccourcir artificiellement le code.

---

## PARTIE V — CONCEPTS INTERMÉDIAIRES ET AVANCÉS

## 32 — Les namespaces

Un namespace permet de regrouper des éléments sous un même espace de noms.

Il évite notamment les conflits de noms.

### 32.1 Créer un namespace

```cpp
namespace Math {
    int additionner(int a, int b) {
        return a + b;
    }
}
```

Utilisation :

```cpp
int resultat = Math::additionner(10, 20);
```

### 32.2 Namespace standard

La bibliothèque standard utilise le namespace `std`.

```cpp
std::cout << "Bonjour";
std::string nom = "Alex";
std::vector<int> nombres;
```

### 32.3 `using`

```cpp
using std::cout;
using std::string;
```

Il est possible de simplifier certains noms.

Cependant, évitez généralement :

```cpp
using namespace std;
```

dans les en-têtes, car cela peut provoquer des conflits de noms dans les projets.

---

## 33 — Les fichiers et flux

C++ permet de lire et d'écrire des fichiers avec `<fstream>`.

### 33.1 Lire un fichier

```cpp
#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ifstream fichier("texte.txt");

    if (!fichier) {
        std::cerr << "Impossible d'ouvrir le fichier.\n";
        return 1;
    }

    std::string ligne;

    while (std::getline(fichier, ligne)) {
        std::cout << ligne << '\n';
    }
}
```

### 33.2 Écrire dans un fichier

```cpp
#include <fstream>

int main() {
    std::ofstream fichier("resultat.txt");

    if (!fichier) {
        return 1;
    }

    fichier << "Bonjour depuis C++.\n";
    fichier << "Deuxième ligne.\n";
}
```

### 33.3 Ajouter du contenu

```cpp
std::ofstream fichier(
    "resultat.txt",
    std::ios::app
);
```

Le mode `std::ios::app` permet d'ajouter du contenu à la fin du fichier.

### 33.4 Modes d'ouverture

| Mode               | Fonction                       |
| ------------------ | ------------------------------ |
| `std::ios::in`     | Lecture                        |
| `std::ios::out`    | Écriture                       |
| `std::ios::app`    | Ajout en fin de fichier        |
| `std::ios::binary` | Mode binaire                   |
| `std::ios::trunc`  | Troncature du contenu existant |

---

## 34 — Les templates

Les templates permettent d'écrire du code générique.

Ils évitent de reproduire la même logique pour plusieurs types.

### 34.1 Fonction template

```cpp
template <typename T>
T additionner(T a, T b) {
    return a + b;
}
```

Utilisation :

```cpp
int a = additionner(10, 20);

double b = additionner(2.5, 3.5);
```

Le compilateur génère les spécialisations nécessaires à partir des types utilisés.

### 34.2 Plusieurs paramètres

```cpp
template <typename T, typename U>
auto additionner(T a, U b) {
    return a + b;
}
```

Le type de retour est déduit grâce à `auto`.

### 34.3 Classe template

```cpp
template <typename T>
class Boite {
private:
    T valeur;

public:
    Boite(T v)
        : valeur(v) {}

    T obtenir() const {
        return valeur;
    }
};
```

Utilisation :

```cpp
Boite<int> boiteNombre(42);
Boite<std::string> boiteTexte("Bonjour");
```

### 34.4 Concepts C++20

Les concepts permettent de contraindre les types acceptés par un template.

```cpp
#include <concepts>

template <std::integral T>
T doubler(T valeur) {
    return valeur * 2;
}
```

Ici, `std::integral` impose un type entier.

Les concepts permettent de produire des interfaces génériques plus explicites et des diagnostics souvent plus compréhensibles.

---

## 35 — Les lambdas

Une lambda est une fonction anonyme que l'on peut définir directement dans une expression.

### 35.1 Syntaxe

```cpp
auto afficher = []() {
    std::cout << "Bonjour !\n";
};

afficher();
```

### 35.2 Avec paramètres

```cpp
auto additionner = [](int a, int b) {
    return a + b;
};

std::cout << additionner(10, 20);
```

### 35.3 Capture de variables

Une lambda peut accéder aux variables de son environnement grâce à sa capture.

Capture par valeur :

```cpp
int valeur = 10;

auto fonction = [valeur]() {
    std::cout << valeur;
};
```

Capture par référence :

```cpp
int valeur = 10;

auto fonction = [&valeur]() {
    valeur += 5;
};
```

Capture globale par valeur :

```cpp
[=]
```

Capture globale par référence :

```cpp
[&]
```

### 35.4 Exemple avec `std::sort`

```cpp
std::vector<int> nombres{5, 2, 8, 1};

std::sort(
    nombres.begin(),
    nombres.end(),
    [](int a, int b) {
        return a > b;
    }
);
```

La lambda définit ici un ordre décroissant.

---

## 36 — Les itérateurs

Un itérateur est un objet permettant de parcourir les éléments d'un conteneur.

### 36.1 Exemple

```cpp
std::vector<int> nombres{10, 20, 30};

for (auto it = nombres.begin();
     it != nombres.end();
     ++it) {

    std::cout << *it << '\n';
}
```

- `begin()` représente le début.
- `end()` représente la position située après le dernier élément.
- `*it` permet d'accéder à l'élément.

Attention : `end()` ne désigne pas un élément valide à déréférencer.

### 36.2 Types d'itérateurs

La bibliothèque standard distingue plusieurs catégories :

| Catégorie     | Capacités                            |
| ------------- | ------------------------------------ |
| Input         | Lecture séquentielle                 |
| Output        | Écriture séquentielle                |
| Forward       | Parcours vers l'avant                |
| Bidirectional | Parcours dans les deux sens          |
| Random access | Accès par déplacement arbitraire     |
| Contiguous    | Éléments stockés de manière contiguë |

Les catégories plus puissantes fournissent généralement les capacités des catégories inférieures.

### 36.3 Invalidation des itérateurs

Certaines opérations sur les conteneurs peuvent invalider des itérateurs ou références.

Exemple : une réallocation de `std::vector` peut invalider tous ses pointeurs, références et itérateurs vers ses éléments.

Il faut donc consulter les règles du conteneur utilisé.

---

## 37 — Les conversions de types

Une conversion transforme une valeur d'un type en une valeur d'un autre type.

### 37.1 Conversion implicite

```cpp
int nombre = 10;
double resultat = nombre;
```

Le compilateur effectue automatiquement la conversion.

### 37.2 Conversion explicite

```cpp
double valeur = 9.8;

int nombre = static_cast<int>(valeur);
```

Résultat : 9.

`static_cast` rend la conversion explicite.

Attention : il ne garantit pas que toutes les conversions soient sans perte ou sans danger.

### 37.3 Les principaux casts

| Cast               | Utilité                                                       |
| ------------------ | ------------------------------------------------------------- |
| `static_cast`      | Conversions classiques vérifiées statiquement                 |
| `dynamic_cast`     | Conversion vérifiée dans certaines hiérarchies polymorphiques |
| `const_cast`       | Modification des qualifications `const` ou `volatile`         |
| `reinterpret_cast` | Réinterprétation de bas niveau                                |

`reinterpret_cast` est particulièrement délicat et doit être réservé aux situations nécessitant réellement une manipulation de bas niveau.

### 37.4 `dynamic_cast`

```cpp
class Animal {
public:
    virtual ~Animal() = default;
};

class Chien : public Animal {
public:
    void aboyer() {}
};
```

Utilisation :

```cpp
Animal* animal = new Chien;

if (Chien* chien = dynamic_cast<Chien*>(animal)) {
    chien->aboyer();
}

delete animal;
```

Dans du code moderne, il est préférable d'utiliser des propriétaires RAII plutôt que `new` et `delete` manuels, même dans cet exemple.

---

## 38 — Les références rvalue et move semantics

Les références rvalue et les opérations de déplacement sont des mécanismes fondamentaux du C++ moderne.

### 38.1 Référence lvalue

Une référence lvalue classique se déclare avec `&`.

```cpp
int valeur = 10;

int& reference = valeur;
```

### 38.2 Référence rvalue

Une référence rvalue se déclare avec `&&`.

```cpp
int&& reference = 10;
```

Elle permet notamment de distinguer certaines expressions temporaires et de mettre en place des opérations de déplacement.

### 38.3 `std::move`

`std::move` ne déplace pas lui-même un objet.

Il transforme une expression en expression rvalue permettant notamment de sélectionner un constructeur ou opérateur de déplacement.

```cpp
#include <iostream>
#include <string>
#include <utility>

int main() {
    std::string source = "Bonjour";

    std::string destination = std::move(source);

    std::cout << destination << '\n';
}
```

Après un déplacement, l'objet source reste valide, mais son contenu est généralement non spécifié.

Il faut éviter de supposer qu'il est vide.

### 38.4 Constructeur de déplacement

```cpp
class Exemple {
private:
    std::string texte;

public:
    Exemple(std::string valeur)
        : texte(std::move(valeur)) {}
};
```

Le déplacement peut éviter certaines copies coûteuses.

### 38.5 Pourquoi est-ce important ?

Les move semantics permettent notamment :

- D'optimiser les transferts de ressources.
- D'éviter certaines copies.
- De rendre les conteneurs plus efficaces.
- De concevoir des types propriétaires de ressources.

---

## 39 — Les modules C++20

Les modules sont une fonctionnalité introduite avec C++20.

Ils constituent une alternative moderne au système traditionnel de fichiers d'en-tête.

### 39.1 Exemple de module

Fichier `math.cppm` :

```cpp
export module math;

export int additionner(int a, int b) {
    return a + b;
}
```

Fichier utilisant le module :

```cpp
import math;

int main() {
    return additionner(10, 20);
}
```

### 39.2 Avantages

- Meilleure isolation des déclarations.
- Réduction de certaines répétitions.
- Potentiel gain de temps de compilation.
- Meilleure organisation des interfaces.

La configuration et la prise en charge des modules dépendent encore de la chaîne de compilation utilisée.

---

## 40 — La programmation concurrente

La programmation concurrente permet d'exécuter plusieurs tâches de manière coordonnée.

Le C++ fournit notamment des outils dans `<thread>`, `<mutex>`, `<future>` et `<atomic>`.

### 40.1 Créer un thread

```cpp
#include <iostream>
#include <thread>

void travail() {
    std::cout << "Travail effectué.\n";
}

int main() {
    std::thread t(travail);

    t.join();
}
```

`join()` attend la fin du thread.

### 40.2 Protéger une ressource avec un mutex

```cpp
#include <iostream>
#include <mutex>
#include <thread>

std::mutex mutex;
int compteur = 0;

void incrementer() {
    for (int i = 0; i < 1000; ++i) {
        std::lock_guard<std::mutex> verrou(mutex);
        ++compteur;
    }
}
```

Utilisation :

```cpp
int main() {
    std::thread a(incrementer);
    std::thread b(incrementer);

    a.join();
    b.join();

    std::cout << compteur << '\n';
}
```

Le mutex empêche plusieurs threads d'accéder simultanément à la section protégée.

### 40.3 Les principaux problèmes

- **Race condition :** résultat dépendant de l'ordre des accès concurrents.
- **Deadlock :** plusieurs threads s'attendent mutuellement.
- **Starvation :** un thread n'obtient pas suffisamment de ressources.
- **Data race :** accès concurrents conflictuels non synchronisés à une même mémoire.

La programmation concurrente exige une gestion rigoureuse de la synchronisation et de la durée de vie des objets partagés.

---

## PARTIE VI — MAÎTRISE ET PRATIQUE

## 41 — Organisation d'un projet C++

Un projet C++ propre doit séparer les responsabilités.

### 41.1 Exemple d'arborescence

```text
MonProjet/
│
├── CMakeLists.txt
│
├── include/
│   ├── Joueur.hpp
│   └── Arme.hpp
│
├── src/
│   ├── main.cpp
│   ├── Joueur.cpp
│   └── Arme.cpp
│
├── tests/
│   └── tests.cpp
│
└── README.md
```

### 41.2 Fichiers d'en-tête

`Joueur.hpp` :

```cpp
#pragma once

#include <string>

class Joueur {
private:
    std::string nom;
    int vie;

public:
    Joueur(const std::string& nom, int vie);

    void afficher() const;
};
```

### 41.3 Fichier source

`Joueur.cpp` :

```cpp
#include "Joueur.hpp"

#include <iostream>

Joueur::Joueur(const std::string& nom, int vie)
    : nom(nom), vie(vie) {
}

void Joueur::afficher() const {
    std::cout << nom << " : "
              << vie << " PV\n";
}
```

### 41.4 Fichier principal

`main.cpp` :

```cpp
#include "Joueur.hpp"

int main() {
    Joueur joueur("Alex", 100);

    joueur.afficher();
}
```

### 41.5 Pourquoi séparer les fichiers ?

- Meilleure lisibilité.
- Séparation des interfaces et implémentations.
- Compilation modulaire.
- Réutilisation du code.
- Maintenance facilitée.

---

## 42 — Compilation et débogage

### 42.1 Activer les avertissements

Avec GCC :

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic main.cpp -o programme
```

Ne négligez pas les avertissements : ils signalent souvent des erreurs potentielles.

### 42.2 AddressSanitizer

AddressSanitizer permet de détecter plusieurs problèmes liés à la mémoire.

Avec GCC ou Clang :

```bash
g++ -std=c++20 -g -fsanitize=address -fno-omit-frame-pointer main.cpp -o programme
```

Il peut notamment détecter certains accès hors limites et usages après libération.

### 42.3 UndefinedBehaviorSanitizer

```bash
g++ -std=c++20 -g -fsanitize=undefined main.cpp -o programme
```

Il permet de détecter plusieurs catégories de comportements indéfinis.

### 42.4 Le débogueur

GDB et LLDB permettent de :

- Placer des points d'arrêt.
- Avancer instruction par instruction.
- Examiner les variables.
- Consulter la pile d'appels.
- Comprendre l'origine d'un problème.

### 42.5 Conseils de débogage

1. Lire précisément le message d'erreur.
2. Identifier la première erreur pertinente.
3. Réduire le problème à un exemple minimal.
4. Vérifier les valeurs des variables.
5. Contrôler les indices et les pointeurs.
6. Compiler régulièrement.

---

## 43 — Erreurs fréquentes

### 43.1 Oublier le point-virgule

Incorrect :

```cpp
int age = 20
```

Correct :

```cpp
int age = 20;
```

### 43.2 Confondre `=` et `==`

```cpp
int nombre = 10;

if (nombre == 10) {
    std::cout << "Correct.\n";
}
```

- `=` affecte une valeur.
- `==` compare deux valeurs.

### 43.3 Dépasser les limites d'un tableau

Incorrect :

```cpp
int nombres[3] = {1, 2, 3};

std::cout << nombres[3];
```

Les indices valides sont 0, 1 et 2.

Correct :

```cpp
std::cout << nombres[2];
```

### 43.4 Utiliser une variable non initialisée

Incorrect :

```cpp
int age;

std::cout << age;
```

Correct :

```cpp
int age{};
```

### 43.5 Déréférencer un pointeur nul

Incorrect :

```cpp
int* ptr = nullptr;

std::cout << *ptr;
```

Correct :

```cpp
if (ptr != nullptr) {
    std::cout << *ptr;
}
```

### 43.6 Diviser deux entiers en attendant un résultat décimal

Incorrect :

```cpp
double resultat = 5 / 2;
```

Résultat : 2.

Correct :

```cpp
double resultat = 5.0 / 2.0;
```

Résultat : 2.5.

### 43.7 Oublier de libérer une ressource

Évitez les allocations manuelles sans gestion appropriée.

Préférez :

```cpp
auto nombres = std::make_unique<int[]>(10);
```

ou, pour une collection dynamique :

```cpp
std::vector<int> nombres(10);
```

---

## 44 — Bonnes pratiques professionnelles

### 44.1 Nommage

Choisissez des noms explicites.

À éviter :

```cpp
int x;
int y;
int z;
```

À privilégier :

```cpp
int nombreJoueurs;
int scoreMaximum;
int niveauActuel;
```

### 44.2 Initialiser les variables

Préférez :

```cpp
int age{};
double prix{};
bool actif{};
```

Cela évite de laisser des variables locales dans un état indéterminé.

### 44.3 Utiliser `const`

Si une donnée ne doit pas être modifiée, exprimez-le dans le type.

```cpp
const double TVA = 0.20;
```

### 44.4 Préférer les conteneurs modernes

À éviter lorsque ce n'est pas nécessaire :

```cpp
int* nombres = new int[100];
```

À privilégier :

```cpp
std::vector<int> nombres(100);
```

### 44.5 Éviter les variables globales

Les variables globales rendent les dépendances moins visibles.

Préférez transmettre explicitement les données aux fonctions.

### 44.6 Écrire des fonctions spécialisées

Une fonction doit idéalement posséder une responsabilité claire.

Évitez les fonctions gigantesques qui réalisent de nombreuses tâches indépendantes.

### 44.7 Utiliser les références constantes

Pour les objets volumineux qui ne doivent pas être modifiés :

```cpp
void afficher(const std::vector<int>& nombres) {
    for (int nombre : nombres) {
        std::cout << nombre << '\n';
    }
}
```

### 44.8 Préférer RAII

Utilisez les objets propriétaires de ressources :

- `std::vector`
- `std::string`
- `std::unique_ptr`
- `std::shared_ptr`
- `std::ifstream`
- `std::lock_guard`

### 44.9 Éviter les comportements indéfinis

Le comportement indéfini est une situation dans laquelle la norme C++ n'impose pas de résultat précis.

Il peut résulter de :

- Débordements d'entiers signés.
- Déréférencements invalides.
- Accès hors limites.
- Utilisation d'objets après leur durée de vie.
- Data races.

Ne comptez jamais sur un résultat particulier dans ces situations.

### 44.10 Utiliser la bibliothèque standard

Avant de réécrire une fonctionnalité, vérifiez si elle existe déjà dans la bibliothèque standard.

Exemples :

- `std::sort`
- `std::find`
- `std::vector`
- `std::map`
- `std::string`
- `std::optional`
- `std::filesystem`

---

## 45 — Exercices pratiques

La meilleure façon d'apprendre le C++ est de pratiquer régulièrement.

Les exercices suivants suivent une progression de difficulté.

### Niveau 1 — Débutant

#### Exercice 1 : Bonjour

Créer un programme qui affiche :

```text
Bonjour, bienvenue en C++ !
```

Objectif :

- Comprendre `main()`.
- Utiliser `std::cout`.

#### Exercice 2 : Calculatrice

Demander deux nombres à l'utilisateur et afficher :

- Leur somme.
- Leur différence.
- Leur produit.
- Leur quotient si le diviseur n'est pas nul.

Objectif :

- Variables.
- Entrées et sorties.
- Opérateurs.
- Conditions.

#### Exercice 3 : Pair ou impair

Demander un entier et déterminer s'il est pair ou impair.

Indice :

```text
nombre % 2
```

#### Exercice 4 : Table de multiplication

Demander un nombre et afficher sa table de multiplication de 1 à 10.

Objectif :

- Boucle `for`.

### Niveau 2 — Intermédiaire

#### Exercice 5 : Moyenne

Demander cinq notes, calculer leur moyenne et afficher le résultat.

Objectif :

- Boucles.
- Variables.
- Calculs.

#### Exercice 6 : Recherche dans un tableau

Créer un `std::vector<int>` et rechercher si une valeur existe.

Objectif :

- Vecteurs.
- Boucles.
- `std::find`.

#### Exercice 7 : Gestion de contacts

Créer une structure `Contact` comprenant :

- Nom.
- Prénom.
- Numéro de téléphone.

Permettre d'ajouter plusieurs contacts et de les afficher.

Objectif :

- Structures.
- Vecteurs.
- Fonctions.

#### Exercice 8 : Gestion de notes

Créer une application qui permet de :

- Ajouter des notes.
- Afficher toutes les notes.
- Calculer la moyenne.
- Trouver la note maximale.
- Trouver la note minimale.

Objectif :

- Conteneurs.
- Algorithmes.
- Organisation du code.

### Niveau 3 — Avancé

#### Exercice 9 : Gestion bancaire

Créer une classe `CompteBancaire` avec :

- Un titulaire.
- Un solde privé.
- Une méthode de dépôt.
- Une méthode de retrait.
- Une méthode d'affichage du solde.

Interdire les opérations invalides.

Objectif :

- Classes.
- Encapsulation.
- Constructeurs.
- Validation.

#### Exercice 10 : Gestion d'inventaire

Créer une application de gestion d'objets avec :

- Nom.
- Quantité.
- Prix.
- Ajout et suppression.
- Recherche.
- Affichage.
- Sauvegarde dans un fichier.

Objectif :

- POO.
- Conteneurs.
- Fichiers.
- Fonctions.

#### Exercice 11 : Système de personnages

Créer plusieurs types de personnages :

- Guerrier.
- Mage.
- Archer.

Chaque personnage possède des caractéristiques et une méthode d'attaque.

Utiliser une classe de base abstraite.

Objectif :

- Héritage.
- Polymorphisme.
- Fonctions virtuelles.

---

## 46 — Projet final : Gestionnaire d'inventaire

### Objectif

Créer une application console permettant de gérer un inventaire de produits.

### Fonctionnalités

1. Ajouter un produit.
2. Supprimer un produit.
3. Modifier un produit.
4. Rechercher un produit.
5. Afficher tous les produits.
6. Trier les produits par prix.
7. Calculer la valeur totale du stock.
8. Sauvegarder les données.
9. Charger les données au démarrage.

### Modèle de données

```cpp
struct Produit {
    int id;
    std::string nom;
    double prix;
    int quantite;
};
```

### Organisation conseillée

```text
Inventaire/
│
├── include/
│   ├── Produit.hpp
│   └── Inventaire.hpp
│
├── src/
│   ├── main.cpp
│   ├── Produit.cpp
│   └── Inventaire.cpp
│
└── data/
    └── inventaire.txt
```

### Compétences mobilisées

- Types et variables.
- Structures et classes.
- Fonctions.
- Vecteurs.
- Algorithmes.
- Fichiers.
- Gestion des erreurs.
- Organisation d'un projet.

**Conseil :** commence par une version fonctionnelle en mémoire, puis ajoute progressivement la sauvegarde et le chargement des données.

---

## 47 — Glossaire

| Terme              | Définition                                                                     |
| ------------------ | ------------------------------------------------------------------------------ |
| Variable           | Élément permettant de stocker une valeur                                       |
| Type               | Catégorie définissant les valeurs et opérations possibles                      |
| Fonction           | Bloc de code réalisant une tâche                                               |
| Paramètre          | Donnée reçue par une fonction                                                  |
| Argument           | Valeur transmise lors de l'appel                                               |
| Pointeur           | Objet contenant une adresse                                                    |
| Référence          | Alias d'un objet existant                                                      |
| Classe             | Définition d'un type utilisateur                                               |
| Objet              | Instance d'une classe                                                          |
| Attribut           | Donnée appartenant à un objet                                                  |
| Méthode            | Fonction membre d'une classe                                                   |
| Constructeur       | Fonction spéciale initialisant un objet                                        |
| Destructeur        | Fonction spéciale appelée à la fin de vie d'un objet                           |
| Héritage           | Mécanisme de dérivation d'une classe                                           |
| Polymorphisme      | Utilisation d'interfaces communes avec des comportements différents            |
| Encapsulation      | Protection et contrôle de l'état interne                                       |
| Template           | Mécanisme de programmation générique                                           |
| Itérateur          | Objet permettant de parcourir un conteneur                                     |
| STL                | Ensemble de composants de la bibliothèque standard                             |
| RAII               | Gestion des ressources par durée de vie des objets                             |
| Heap               | Zone utilisée notamment pour les allocations dynamiques                        |
| Stack              | Pile utilisée notamment pour les appels de fonctions                           |
| Compilation        | Transformation du code source en code exécutable                               |
| Linking            | Assemblage des différents éléments nécessaires au programme                    |
| Exception          | Mécanisme de signalement d'une erreur                                          |
| Lambda             | Fonction anonyme                                                               |
| Namespace          | Espace de noms permettant d'organiser les déclarations                         |
| Lvalue             | Expression désignant généralement un objet identifiable                        |
| Rvalue             | Catégorie d'expression utilisée notamment pour les temporaires et déplacements |
| Undefined Behavior | Comportement non défini par la norme C++                                       |

---

## CONSEILS POUR APPRENDRE EFFICACEMENT

Apprendre le C++ ne consiste pas simplement à mémoriser des mots-clés.

Il faut comprendre comment les différents mécanismes fonctionnent ensemble.

Voici une progression recommandée :

| Étape | Notions à maîtriser                      |
| ----- | ---------------------------------------- |
| 1     | Variables, types et opérateurs           |
| 2     | Conditions et boucles                    |
| 3     | Fonctions et paramètres                  |
| 4     | Tableaux, chaînes et vecteurs            |
| 5     | Structures et énumérations               |
| 6     | Références et pointeurs                  |
| 7     | Classes et objets                        |
| 8     | Encapsulation, héritage et polymorphisme |
| 9     | Mémoire, RAII et pointeurs intelligents  |
| 10    | Templates, STL et lambdas                |
| 11    | Fichiers et organisation de projets      |
| 12    | Concurrence et fonctionnalités avancées  |

### Les règles d'or

1. Écrire du code tous les jours, même pendant 20 minutes.
2. Ne pas copier un exemple sans comprendre chaque instruction.
3. Modifier les exemples pour observer les conséquences.
4. Compiler régulièrement.
5. Lire et comprendre les messages d'erreur.
6. Réaliser des petits projets personnels.
7. Privilégier les solutions simples et lisibles.
8. Apprendre à utiliser la bibliothèque standard.
9. Comprendre la mémoire avant de manipuler des pointeurs complexes.
10. Ne pas brûler les étapes.

---

## RESSOURCES COMPLÉMENTAIRES

Pour approfondir les notions et consulter des références fiables :

- **Documentation officielle de référence :** [https://en.cppreference.com/w/](https://en.cppreference.com/w/)
- **Documentation du projet C++ :** [https://isocpp.org/](https://isocpp.org/)
- **Compiler Explorer :** [https://godbolt.org/](https://godbolt.org/)
- **LearnCpp :** [https://www.learncpp.com/](https://www.learncpp.com/)
- **C++ Core Guidelines :** [https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines)

---

## CONCLUSION

Le C++ est un langage puissant qui demande de la rigueur, notamment dans la gestion des types, des ressources et de la mémoire.

Sa maîtrise repose sur trois piliers :

**1. Comprendre le langage :** connaître sa syntaxe, ses types, ses fonctions et ses mécanismes.

**2. Comprendre ses mécanismes internes :** maîtriser les références, les pointeurs, les durées de vie, les objets et la gestion des ressources.

**3. Savoir construire des logiciels :** organiser son code, utiliser la bibliothèque standard, tester ses programmes et concevoir des architectures maintenables.

L'objectif n'est pas de connaître toutes les fonctionnalités du C++, mais de savoir choisir les bons outils pour résoudre un problème de manière efficace, sûre et compréhensible.

**La meilleure manière de progresser reste la pratique : lire, comprendre, expérimenter, corriger et recommencer.**

*Fin de la documentation — Guide C++ moderne.*
