# 🐍 GUIDE COMPLET DE PYTHON 3.15
## Documentation technique, pédagogique et pratique

**Version de référence : Python 3.15.3**  
**Date de publication : 8 décembre 2026**  
**Niveau : Débutant → Intermédiaire → Avancé**  
**Langage : Français**

---

# 📚 SOMMAIRE

1. Introduction à Python
2. Installation et configuration
3. Comprendre le fonctionnement de Python
4. Syntaxe et règles fondamentales
5. Variables et types de données
6. Opérateurs et expressions
7. Structures conditionnelles
8. Boucles et itérations
9. Structures de données
10. Fonctions et programmation modulaire
11. Gestion des exceptions
12. Programmation orientée objet (POO)
13. Modules, bibliothèques et imports
14. Nouveautés de Python 3.15
15. Gestion des fichiers et des données
16. Programmation asynchrone et concurrence
17. Typage statique et annotations
18. Gestion de la mémoire et performances
19. Profilage avec Python 3.15
20. Environnements virtuels et dépendances
21. Tests et débogage
22. Sécurité et bonnes pratiques
23. Exercices pratiques
24. Glossaire technique
25. Ressources officielles

---

# 1. INTRODUCTION À PYTHON

## 1.1. Qu'est-ce que Python ?

Python est un langage de programmation généraliste, interprété et de haut niveau, conçu pour privilégier la lisibilité du code et la productivité des développeurs.

Sa syntaxe relativement simple permet de développer des applications allant de petits scripts automatisés à des systèmes informatiques complexes.

Python est notamment utilisé dans :

- Le développement Web.
- L'intelligence artificielle et le Machine Learning.
- La Data Science et l'analyse statistique.
- L'automatisation de tâches.
- La cybersécurité.
- Le développement d'API.
- Le traitement de fichiers et de données.
- Le calcul scientifique.
- L'administration système.
- Les applications desktop.

### Pourquoi apprendre Python ?

Python présente plusieurs avantages :

| Avantage | Explication |
|---|---|
| Lisibilité | Syntaxe relativement proche du langage naturel. |
| Polyvalence | Utilisable dans de nombreux domaines informatiques. |
| Écosystème | Nombreuses bibliothèques et frameworks disponibles. |
| Productivité | Permet de développer rapidement des fonctionnalités. |
| Portabilité | Disponible sur Windows, Linux et macOS. |
| Communauté | Documentation et ressources nombreuses. |
| Extensibilité | Possibilité d'utiliser des extensions écrites en C, C++ et d'autres langages. |

## 1.2. Python 3.15.3 : version de référence

Python 3.15.3 est la troisième version de maintenance de la branche Python 3.15.

Elle a été publiée le 8 décembre 2026.

Cette version comprend notamment des corrections de bugs, des améliorations de compilation, des évolutions de la bibliothèque standard et des optimisations de l'interpréteur.

### Informations générales

| Élément | Information |
|---|---|
| Version | Python 3.15.3 |
| Version majeure | Python 3 |
| Première version 3.15 | 3.15.0 |
| Date de sortie initiale | 9 octobre 2026 |
| Date de Python 3.15.3 | 8 décembre 2026 |
| Encodage par défaut | UTF-8 |
| Implémentation de référence | CPython |
| Licence | PSF License |

**Important :** Python désigne le langage et son écosystème. CPython est son implémentation de référence, écrite principalement en C.

Les fonctionnalités liées à l'interpréteur et à sa compilation peuvent donc dépendre de l'implémentation utilisée.

---

# 2. INSTALLATION ET CONFIGURATION

## 2.1. Installer Python

Python peut être téléchargé depuis son site officiel :

https://www.python.org/downloads/

Il est recommandé d'utiliser une version stable et compatible avec les bibliothèques de son projet.

## 2.2. Vérifier l'installation

Dans un terminal :

```bash
python --version
```

Ou :

```bash
python3 --version
```

Sous Windows, il est également possible d'utiliser :

```powershell
py --version
```

Pour connaître la version exacte depuis un programme :

```python
import sys

print(sys.version)
print(sys.version_info)
```

Exemple de récupération des informations :

```python
import sys

version = sys.version_info

print("Version majeure :", version.major)
print("Version mineure :", version.minor)
print("Version de maintenance :", version.micro)
```

## 2.3. Lancer l'interpréteur interactif

Dans un terminal :

```bash
python
```

On accède alors à l'interpréteur interactif, également appelé REPL.

Exemple :

```python
>>> 10 + 5
15

>>> print("Bonjour Python !")
Bonjour Python !
```

Le REPL permet de tester rapidement des instructions sans créer de fichier.

Pour quitter :

```python
exit()
```

## 2.4. Créer son premier programme

Créer un fichier nommé :

```text
main.py
```

Écrire :

```python
print("Bonjour, bienvenue dans Python !")
```

Exécuter le programme :

```bash
python main.py
```

Résultat :

```text
Bonjour, bienvenue dans Python !
```

## 2.5. Choisir un éditeur de code

Quelques environnements populaires :

- Visual Studio Code.
- PyCharm.
- Thonny.
- IDLE.
- JupyterLab.

Pour débuter, Visual Studio Code constitue un environnement polyvalent.

---

# 3. COMPRENDRE LE FONCTIONNEMENT DE PYTHON

## 3.1. Comment Python exécute-t-il un programme ?

Dans CPython, le fonctionnement classique repose sur plusieurs étapes :

1. Lecture du code source.
2. Analyse lexicale et syntaxique.
3. Construction d'une représentation interne du programme.
4. Compilation en bytecode.
5. Exécution du bytecode par la machine virtuelle de CPython.

Schéma simplifié :

```text
Code source (.py)
       |
       v
Analyse syntaxique
       |
       v
Compilation
       |
       v
Bytecode Python
       |
       v
Interpréteur CPython
       |
       v
Exécution du programme
       |
       v
Résultat
```

Le bytecode est une représentation intermédiaire des instructions Python.

Il ne correspond pas directement au langage machine d'un processeur.

## 3.2. Le fichier .pyc

Python peut stocker du bytecode compilé dans des fichiers `.pyc`.

Ces fichiers se trouvent généralement dans un dossier :

```text
__pycache__/
```

Exemple :

```text
projet/
│
├── main.py
│
└── __pycache__/
    └── main.cpython-315.pyc
```

Le cache permet notamment d'éviter certaines recompilations lors des importations suivantes.

Attention : un fichier `.pyc` ne constitue pas un exécutable autonome et n'est pas garanti compatible entre toutes les versions de Python.

## 3.3. Python est-il interprété ou compilé ?

Python est souvent qualifié de langage interprété.

Cette description est simplifiée.

Dans CPython, le code source est généralement compilé en bytecode avant son exécution par l'interpréteur.

Python 3.15 améliore également son compilateur JIT expérimental.

Le JIT (*Just-In-Time Compiler*) permet de compiler certaines parties du programme en code machine pendant l'exécution.

L'objectif est d'améliorer les performances de certains programmes.

---

# 4. SYNTAXE ET RÈGLES FONDAMENTALES

## 4.1. L'indentation

Contrairement à certains langages, Python utilise l'indentation pour délimiter les blocs de code.

Exemple :

```python
if True:
    print("Instruction dans le bloc")
    print("Deuxième instruction")

print("Instruction en dehors du bloc")
```

Convention recommandée : quatre espaces par niveau d'indentation.

Il est préférable de ne pas mélanger tabulations et espaces.

## 4.2. Les commentaires

Un commentaire commence par `#`.

```python
# Ceci est un commentaire

print("Bonjour")
```

Pour expliquer une fonction, une classe ou un module, on utilise généralement une docstring.

```python
def addition(a, b):
    """
    Additionne deux nombres.

    Args:
        a: Premier nombre.
        b: Deuxième nombre.

    Returns:
        La somme des deux nombres.
    """
    return a + b
```

Une docstring est accessible avec :

```python
print(addition.__doc__)
```

## 4.3. Les instructions

Une instruction représente une opération effectuée par Python.

```python
nom = "Alice"
age = 25

print(nom)
print(age)
```

Il n'est généralement pas nécessaire de terminer une instruction par un point-virgule.

## 4.4. Les chaînes de caractères

Python propose plusieurs manières de créer des chaînes.

```python
nom = "Alice"
prenom = 'Marie'

message = """ 
Voici un texte
sur plusieurs lignes.
"""
```

Les chaînes formatées, appelées f-strings, permettent d'insérer des expressions directement dans un texte.

```python
nom = "Alice"
age = 25

message = f"{nom} a {age} ans."

print(message)
```

Résultat :

```text
Alice a 25 ans.
```

Les f-strings acceptent également des expressions :

```python
a = 10
b = 5

print(f"Résultat : {a + b}")
```

---

# 5. VARIABLES ET TYPES DE DONNÉES

## 5.1. Les variables

Une variable est un nom associé à un objet.

```python
nom = "Alice"
age = 25
taille = 1.72
est_etudiant = True
```

Python utilise un typage dynamique : il n'est pas nécessaire de déclarer explicitement le type d'une variable.

```python
valeur = 10
valeur = "Bonjour"

print(valeur)
```

Résultat :

```text
Bonjour
```

Cela ne signifie pas que Python ignore les types. Chaque objet possède bien un type.

## 5.2. Les principaux types natifs

| Type | Description | Exemple |
|---|---|---|
| int | Nombre entier | `42` |
| float | Nombre décimal | `3.14` |
| complex | Nombre complexe | `2 + 3j` |
| str | Chaîne de caractères | `"Bonjour"` |
| bool | Valeur booléenne | `True` |
| list | Liste modifiable | `[1, 2, 3]` |
| tuple | Séquence immuable | `(1, 2, 3)` |
| dict | Dictionnaire | `{"nom": "Alice"}` |
| set | Ensemble sans doublons | `{1, 2, 3}` |
| frozenset | Ensemble immuable | `frozenset({1, 2})` |
| NoneType | Absence de valeur | `None` |

## 5.3. Vérifier le type d'un objet

La fonction `type()` retourne le type exact d'un objet.

```python
age = 25

print(type(age))
```

Résultat :

```text
<class 'int'>
```

La fonction `isinstance()` permet de vérifier si un objet appartient à un type ou à une hiérarchie de types.

```python
age = 25

print(isinstance(age, int))
```

Résultat :

```text
True
```

## 5.4. Conversion de types

Python propose plusieurs fonctions de conversion.

```python
nombre = int("42")
decimal = float("3.14")
texte = str(100)
booleen = bool(1)
```

Exemple pratique :

```python
age = input("Quel âge avez-vous ? ")

age = int(age)

print(f"Vous avez {age} ans.")
```

Attention : `input()` retourne toujours une chaîne de caractères.

Une conversion invalide peut provoquer une exception.

```python
int("bonjour")  # ValueError
```

---

# 6. OPÉRATEURS ET EXPRESSIONS

## 6.1. Opérateurs arithmétiques

| Opérateur | Fonction | Exemple |
|---|---|---|
| `+` | Addition | `5 + 2` |
| `-` | Soustraction | `5 - 2` |
| `*` | Multiplication | `5 * 2` |
| `/` | Division réelle | `5 / 2` |
| `//` | Division entière arrondie vers le bas | `5 // 2` |
| `%` | Modulo | `5 % 2` |
| `**` | Puissance | `5 ** 2` |

Exemple :

```python
a = 10
b = 3

print(a + b)
print(a / b)
print(a // b)
print(a % b)
print(a ** b)
```

## 6.2. Opérateurs de comparaison

```python
a = 10
b = 20

print(a == b)
print(a != b)
print(a > b)
print(a < b)
print(a >= b)
print(a <= b)
```

Les résultats sont des booléens.

## 6.3. Opérateurs logiques

| Opérateur | Signification |
|---|---|
| `and` | ET logique |
| `or` | OU logique |
| `not` | Négation |

Exemple :

```python
age = 25
autorisation = True

if age >= 18 and autorisation:
    print("Accès autorisé")
```

## 6.4. Opérateurs d'appartenance

```python
langages = ["Python", "Java", "C++"]

print("Python" in langages)
print("PHP" not in langages)
```

## 6.5. Opérateurs d'identité

Les opérateurs `is` et `is not` vérifient si deux références désignent le même objet.

```python
a = None

print(a is None)
```

Il faut distinguer :

- `==` : comparaison d'égalité.
- `is` : comparaison d'identité.

Pour tester une valeur, utilisez généralement `==`.

Pour tester `None` ou une sentinelle unique, utilisez `is`.

---

# 7. STRUCTURES CONDITIONNELLES

## 7.1. if, elif et else

Ces instructions permettent d'exécuter du code selon une condition.

```python
age = 20

if age < 18:
    print("Mineur")

elif age == 18:
    print("Majorité")

else:
    print("Majeur")
```

## 7.2. Conditions multiples

```python
note = 15

if note >= 16:
    mention = "Très bien"

elif note >= 14:
    mention = "Bien"

elif note >= 12:
    mention = "Assez bien"

elif note >= 10:
    mention = "Passable"

else:
    mention = "Insuffisant"

print(mention)
```

## 7.3. Opérateur conditionnel

Il est possible d'écrire une condition sur une seule ligne.

```python
age = 20

statut = "Majeur" if age >= 18 else "Mineur"

print(statut)
```

Cette syntaxe est pratique pour les expressions simples.

Pour des conditions complexes, préférez un bloc `if` classique.

## 7.4. match et case

Depuis Python 3.10, Python propose le filtrage structurel avec `match`.

```python
commande = "demarrer"

match commande:
    case "demarrer":
        print("Démarrage")

    case "arreter":
        print("Arrêt")

    case "pause":
        print("Mise en pause")

    case _:
        print("Commande inconnue")
```

Le caractère `_` correspond au cas général.

`match` permet également de décomposer des structures de données et de vérifier leurs formes.

---

# 8. BOUCLES ET ITÉRATIONS

## 8.1. La boucle for

La boucle `for` parcourt les éléments d'un itérable.

```python
noms = ["Alice", "Bob", "Charlie"]

for nom in noms:
    print(nom)
```

## 8.2. La fonction range()

`range()` génère une séquence d'entiers.

```python
for nombre in range(5):
    print(nombre)
```

Résultat :

```text
0
1
2
3
4
```

Avec un début et une fin :

```python
for nombre in range(2, 10):
    print(nombre)
```

Avec un pas :

```python
for nombre in range(0, 20, 2):
    print(nombre)
```

## 8.3. La boucle while

La boucle `while` continue tant qu'une condition est vraie.

```python
compteur = 0

while compteur < 5:
    print(compteur)
    compteur += 1
```

Attention aux boucles infinies.

## 8.4. break et continue

`break` interrompt immédiatement une boucle.

```python
for nombre in range(10):

    if nombre == 5:
        break

    print(nombre)
```

`continue` passe directement à l'itération suivante.

```python
for nombre in range(10):

    if nombre % 2 == 0:
        continue

    print(nombre)
```

## 8.5. enumerate()

`enumerate()` permet de récupérer simultanément l'index et la valeur.

```python
langages = ["Python", "Java", "Rust"]

for index, langage in enumerate(langages):
    print(index, langage)
```

Pour commencer à 1 :

```python
for index, langage in enumerate(langages, start=1):
    print(index, langage)
```

## 8.6. zip()

`zip()` permet de parcourir plusieurs séquences simultanément.

```python
noms = ["Alice", "Bob"]
ages = [25, 30]

for nom, age in zip(noms, ages):
    print(f"{nom} : {age} ans")
```

---

# 9. STRUCTURES DE DONNÉES

## 9.1. Les listes

Une liste est une collection ordonnée et modifiable.

```python
nombres = [10, 20, 30, 40]
```

Accéder à un élément :

```python
print(nombres[0])
print(nombres[-1])
```

Modifier :

```python
nombres[0] = 100
```

Ajouter :

```python
nombres.append(50)
```

Supprimer :

```python
nombres.remove(20)
```

Autres opérations :

```python
nombres.insert(0, 5)
nombres.pop()
nombres.sort()
nombres.reverse()
```

Copier une liste :

```python
copie = nombres.copy()
```

Attention : une simple affectation ne crée pas une nouvelle liste.

```python
a = [1, 2, 3]
b = a

b.append(4)

print(a)  # [1, 2, 3, 4]
```

Les deux variables référencent le même objet.

## 9.2. Les tuples

Un tuple est une séquence ordonnée et immuable.

```python
coordonnees = (10, 20)
```

Décomposition :

```python
x, y = coordonnees

print(x)
print(y)
```

Un tuple contenant un seul élément doit comporter une virgule :

```python
valeur = (10,)
```

## 9.3. Les dictionnaires

Un dictionnaire stocke des associations clé-valeur.

```python
utilisateur = {
    "nom": "Alice",
    "age": 25,
    "ville": "Paris"
}
```

Accéder à une valeur :

```python
print(utilisateur["nom"])
```

Utiliser `get()` :

```python
print(utilisateur.get("email", "Non renseigné"))
```

Ajouter ou modifier :

```python
utilisateur["age"] = 26
utilisateur["email"] = "alice@example.com"
```

Parcourir :

```python
for cle, valeur in utilisateur.items():
    print(cle, valeur)
```

## 9.4. Les ensembles

Un ensemble `set` contient des éléments uniques.

```python
nombres = {1, 2, 3, 3, 4}

print(nombres)
```

Les doublons sont éliminés.

Opérations :

```python
a = {1, 2, 3}
b = {3, 4, 5}

print(a | b)  # Union
print(a & b)  # Intersection
print(a - b)  # Différence
print(a ^ b)  # Différence symétrique
```

## 9.5. Compréhensions

Les compréhensions permettent de construire des collections de manière concise.

Liste :

```python
carres = [x ** 2 for x in range(10)]
```

Avec condition :

```python
pairs = [x for x in range(20) if x % 2 == 0]
```

Dictionnaire :

```python
carres = {
    x: x ** 2
    for x in range(5)
}
```

Ensemble :

```python
lettres = {
    lettre.lower()
    for lettre in "PYTHON"
}
```

Une compréhension doit rester lisible. Pour une logique complexe, utilisez une boucle classique.

---

# 10. FONCTIONS ET PROGRAMMATION MODULAIRE

## 10.1. Déclarer une fonction

Une fonction est un bloc de code réutilisable.

```python
def saluer():
    print("Bonjour !")

saluer()
```

## 10.2. Paramètres et arguments

```python
def saluer(nom):
    print(f"Bonjour {nom} !")

saluer("Alice")
```

## 10.3. Valeurs de retour

L'instruction `return` permet de retourner un résultat.

```python
def addition(a, b):
    return a + b

resultat = addition(10, 5)

print(resultat)
```

Sans `return` explicite, une fonction retourne `None`.

## 10.4. Paramètres par défaut

```python
def saluer(nom="Utilisateur"):
    return f"Bonjour {nom}"

print(saluer())
print(saluer("Alice"))
```

Attention à ne pas utiliser une liste ou un dictionnaire mutable comme valeur par défaut.

Mauvaise pratique :

```python
def ajouter(valeur, liste=[]):
    liste.append(valeur)
    return liste
```

Bonne pratique :

```python
def ajouter(valeur, liste=None):

    if liste is None:
        liste = []

    liste.append(valeur)

    return liste
```

## 10.5. Arguments positionnels et nommés

```python
def creer_utilisateur(nom, age, ville):
    return {
        "nom": nom,
        "age": age,
        "ville": ville
    }
```

Appel positionnel :

```python
creer_utilisateur("Alice", 25, "Paris")
```

Appel nommé :

```python
creer_utilisateur(
    nom="Alice",
    age=25,
    ville="Paris"
)
```

## 10.6. *args et **kwargs

`*args` récupère des arguments positionnels supplémentaires.

```python
def additionner(*nombres):
    return sum(nombres)

print(additionner(1, 2, 3, 4))
```

`**kwargs` récupère des arguments nommés supplémentaires.

```python
def afficher_infos(**infos):

    for cle, valeur in infos.items():
        print(f"{cle} : {valeur}")

afficher_infos(nom="Alice", age=25)
```

## 10.7. Fonctions lambda

Une fonction lambda est une fonction anonyme limitée à une expression.

```python
carre = lambda x: x ** 2

print(carre(5))
```

Exemple avec `sorted()` :

```python
utilisateurs = [
    {"nom": "Alice", "age": 25},
    {"nom": "Bob", "age": 20}
]

tries = sorted(
    utilisateurs,
    key=lambda utilisateur: utilisateur["age"]
)
```

Pour une logique complexe, préférez une fonction classique.

## 10.8. Fonctions génératrices

Une fonction contenant `yield` produit des valeurs progressivement.

```python
def generer_nombres():

    for nombre in range(5):
        yield nombre

for nombre in generer_nombres():
    print(nombre)
```

Un générateur permet notamment d'éviter de stocker immédiatement toute une collection en mémoire.

---

# 11. GESTION DES EXCEPTIONS

## 11.1. Pourquoi gérer les exceptions ?

Une exception représente un événement qui interrompt le déroulement normal d'une opération.

Exemples :

- Division par zéro.
- Fichier introuvable.
- Conversion impossible.
- Accès à une clé inexistante.
- Erreur de connexion.

## 11.2. try et except

```python
try:

    nombre = int(input("Entrez un nombre : "))

    resultat = 100 / nombre

    print(resultat)

except ValueError:
    print("Vous devez saisir un nombre entier.")

except ZeroDivisionError:
    print("La division par zéro est impossible.")
```

## 11.3. else et finally

```python
try:

    nombre = int("42")

except ValueError:

    print("Erreur de conversion")

else:

    print("Conversion réussie")

finally:

    print("Fin du traitement")
```

- `try` : code susceptible de provoquer une exception.
- `except` : traitement de l'exception.
- `else` : exécuté si aucune exception n'a été levée.
- `finally` : exécuté dans tous les cas, sauf interruption brutale du processus.

## 11.4. Lever une exception

L'instruction `raise` permet de déclencher volontairement une exception.

```python
def verifier_age(age):

    if age < 0:
        raise ValueError("L'âge ne peut pas être négatif.")

    return True
```

## 11.5. Créer ses propres exceptions

```python
class SoldeInsuffisantError(Exception):
    """Exception déclenchée lorsque le solde est insuffisant."""

def retirer(solde, montant):

    if montant > solde:
        raise SoldeInsuffisantError(
            "Le solde disponible est insuffisant."
        )

    return solde - montant
```

Il est recommandé de capturer les exceptions les plus précises possible plutôt que d'utiliser systématiquement `except Exception`.

---

# 12. PROGRAMMATION ORIENTÉE OBJET (POO)

## 12.1. Comprendre la POO

La programmation orientée objet organise le programme autour d'objets.

Un objet possède généralement :

- Des attributs : ses données.
- Des méthodes : ses comportements.

Une classe constitue un modèle permettant de créer des objets.

## 12.2. Créer une classe

```python
class Utilisateur:

    def __init__(self, nom, age):
        self.nom = nom
        self.age = age

    def se_presenter(self):
        return f"Je suis {self.nom} et j'ai {self.age} ans."

alice = Utilisateur("Alice", 25)

print(alice.se_presenter())
```

`__init__()` initialise les attributs de l'objet.

`self` représente l'instance actuelle.

## 12.3. Attributs et méthodes

```python
class CompteBancaire:

    def __init__(self, titulaire, solde=0):
        self.titulaire = titulaire
        self.solde = solde

    def deposer(self, montant):

        if montant <= 0:
            raise ValueError("Montant invalide")

        self.solde += montant

    def consulter_solde(self):
        return self.solde
```

## 12.4. Encapsulation

L'encapsulation consiste à contrôler l'accès aux données d'un objet.

Python utilise notamment des conventions de nommage.

```python
class Utilisateur:

    def __init__(self, nom):
        self._nom = nom
```

Un attribut préfixé par `_` est considéré comme interne par convention.

Un attribut préfixé par `__` utilise le name mangling, qui modifie son nom interne.

Ce mécanisme ne constitue pas une protection de sécurité absolue.

## 12.5. Héritage

L'héritage permet à une classe de reprendre les caractéristiques d'une autre.

```python
class Animal:

    def parler(self):
        return "Son inconnu"

class Chien(Animal):

    def parler(self):
        return "Wouf !"

chien = Chien()

print(chien.parler())
```

## 12.6. Polymorphisme

Le polymorphisme permet d'utiliser différentes implémentations derrière une même interface.

```python
class Chat:

    def parler(self):
        return "Miaou"

class Chien:

    def parler(self):
        return "Wouf"

def faire_parler(animal):
    print(animal.parler())

faire_parler(Chat())
faire_parler(Chien())
```

## 12.7. Classes abstraites

Le module `abc` permet de définir des classes abstraites.

```python
from abc import ABC, abstractmethod

class Forme(ABC):

    @abstractmethod
    def aire(self):
        pass

class Rectangle(Forme):

    def __init__(self, largeur, hauteur):
        self.largeur = largeur
        self.hauteur = hauteur

    def aire(self):
        return self.largeur * self.hauteur
```

## 12.8. Dataclasses

Le module `dataclasses` simplifie la création de classes destinées principalement à stocker des données.

```python
from dataclasses import dataclass

@dataclass
class Produit:
    nom: str
    prix: float
    stock: int = 0

produit = Produit("Clavier", 49.99, 10)

print(produit)
```

Les dataclasses peuvent générer automatiquement plusieurs méthodes, notamment `__init__()` et `__repr__()`.

---

# 13. MODULES, BIBLIOTHÈQUES ET IMPORTS

## 13.1. Qu'est-ce qu'un module ?

Un module est généralement un fichier Python contenant du code réutilisable.

Exemple :

```text
projet/
│
├── main.py
└── calculs.py
```

Dans `calculs.py` :

```python
def addition(a, b):
    return a + b
```

Dans `main.py` :

```python
import calculs

print(calculs.addition(10, 5))
```

## 13.2. Les différentes formes d'importation

Importation complète :

```python
import math

print(math.sqrt(25))
```

Importation ciblée :

```python
from math import sqrt

print(sqrt(25))
```

Importation avec alias :

```python
import numpy as np
```

Il est généralement préférable d'éviter :

```python
from module import *
```

Cette syntaxe peut rendre l'origine des noms difficile à identifier.

## 13.3. Les packages

Un package regroupe plusieurs modules.

Exemple :

```text
application/
│
├── main.py
│
└── services/
    ├── __init__.py
    ├── utilisateurs.py
    └── paiements.py
```

Importation :

```python
from services.utilisateurs import creer_utilisateur
```

Les imports relatifs sont également possibles à l'intérieur d'un package.

```python
from .utilisateurs import creer_utilisateur
```

## 13.4. Le point d'entrée principal

```python
def main():
    print("Application démarrée")

if __name__ == "__main__":
    main()
```

Cette condition permet d'exécuter le programme uniquement lorsqu'il est lancé directement, et non lorsqu'il est importé comme module.

---

# 14. NOUVEAUTÉS DE PYTHON 3.15

Python 3.15 apporte plusieurs évolutions importantes du langage, de l'interpréteur et de la bibliothèque standard.

Les principales nouveautés sont détaillées ci-dessous.

## 14.1. PEP 810 — Imports paresseux explicites

**Fonctionnalité :** Lazy Imports.

Python 3.15 introduit le mot-clé contextuel `lazy`.

Son objectif est de différer le chargement effectif d'un module jusqu'au premier accès à son contenu.

### Fonctionnement classique

```python
import json
import pathlib

print("Application démarrée")
```

Les imports classiques sont exécutés immédiatement lors de l'importation du module.

### Avec les imports paresseux

```python
lazy import json
lazy from pathlib import Path

print("Application démarrée")

donnees = {
    "nom": "Alice",
    "age": 25
}

resultat = json.dumps(donnees)

print(resultat)
```

Le chargement effectif des modules concernés est différé jusqu'à leur utilisation.

### Pourquoi utiliser lazy ?

Les avantages potentiels sont :

- Réduction du temps de démarrage.
- Chargement évité pour les fonctionnalités inutilisées.
- Organisation des imports conservée en haut du fichier.
- Réduction du travail initial pour certaines applications.

### Exemple pratique : application CLI

```python
lazy import pandas
lazy import matplotlib.pyplot as plt

def analyser_donnees(fichier):

    donnees = pandas.read_csv(fichier)

    donnees.hist()

    plt.show()

def main():
    print("Application prête")

    # L'analyse ne sera déclenchée que si cette fonction est appelée.
```

### Points de vigilance

Les imports paresseux ne sont pas adaptés à toutes les situations.

Il faut notamment faire attention :

- Aux modules qui exécutent des effets de bord à l'importation.
- Aux erreurs d'importation qui peuvent apparaître plus tard.
- Aux dépendances circulaires.
- Aux bibliothèques qui reposent sur une initialisation immédiate.

Le mot-clé `lazy` est utilisable au niveau du module, et non dans n'importe quel bloc de code.

### Configuration globale

Python 3.15 propose également des mécanismes de configuration :

```bash
python -X lazy_imports main.py
```

Variable d'environnement :

```bash
PYTHON_LAZY_IMPORTS=1
```

L'API `sys` comprend notamment :

```python
import sys

sys.set_lazy_imports("all")
```

Il existe également `sys.set_lazy_imports_filter()` pour définir un filtrage plus précis.

**À retenir :** `lazy` ne supprime pas l'importation. Il en reporte l'exécution effective.

---

## 14.2. PEP 814 — Nouveau type frozendict

**Fonctionnalité :** Dictionnaire immuable natif.

Python 3.15 introduit `frozendict`, un type de dictionnaire dont le contenu ne peut plus être modifié après sa création.

### Dictionnaire classique

```python
configuration = {
    "environnement": "production",
    "port": 8080
}

configuration["port"] = 9000
```

Le dictionnaire classique est modifiable.

### Avec frozendict

```python
configuration = frozendict({
    "environnement": "production",
    "port": 8080
})

print(configuration["port"])
```

Toute tentative de modification est interdite.

```python
configuration["port"] = 9000
```

Cette opération provoque une exception.

### Pourquoi utiliser frozendict ?

Il est particulièrement intéressant pour :

- Les configurations immuables.
- Les constantes structurées.
- Les clés de dictionnaires.
- Les caches.
- Les données partagées entre plusieurs parties d'un programme.

### Utilisation comme clé

```python
configuration = frozendict({
    "mode": "production",
    "debug": False
})

cache = {
    configuration: "Configuration enregistrée"
}

print(cache[configuration])
```

### Attention à la hachabilité

Un `frozendict` est hachable lorsque toutes ses clés et valeurs sont elles-mêmes hachables.

Un objet contenant une liste comme valeur ne sera donc pas nécessairement hachable.

### Attention à l'immuabilité

L'immuabilité du conteneur ne signifie pas nécessairement que tous les objets qu'il référence sont immuables.

Il s'agit d'une distinction importante entre immuabilité superficielle et immuabilité profonde.

---

## 14.3. PEP 661 — Valeurs sentinelles avec sentinel()

Une sentinelle est un objet unique servant à représenter une situation particulière.

Exemple : distinguer une valeur absente d'une valeur explicitement égale à `None`.

### Ancienne approche

```python
MISSING = object()

def recuperer(valeur=MISSING):

    if valeur is MISSING:
        return "Aucune valeur fournie"

    return valeur
```

### Nouvelle approche avec Python 3.15

```python
MISSING = sentinel("MISSING")

def recuperer(valeur=MISSING):

    if valeur is MISSING:
        return "Aucune valeur fournie"

    return valeur
```

### Exemple d'utilisation

```python
print(recuperer())
print(recuperer(None))
print(recuperer("Bonjour"))
```

Résultat conceptuel :

```text
Aucune valeur fournie
None
Bonjour
```

La différence est essentielle :

- Aucun argument : la sentinelle est utilisée.
- Argument `None` : une valeur a été explicitement fournie.
- Argument `"Bonjour"` : une chaîne a été fournie.

### Pourquoi utiliser sentinel() ?

Les sentinelles sont utiles dans :

- Les API.
- Les fonctions avec paramètres facultatifs.
- Les systèmes de configuration.
- Les bibliothèques.
- Les mécanismes de sérialisation.
- Les traitements de données.

Il faut comparer une sentinelle avec `is`, et non simplement avec `==`.

---

## 14.4. PEP 798 — Dépaquetage dans les compréhensions

Python 3.15 étend les possibilités des compréhensions grâce aux opérateurs `*` et `**`.

Cette évolution facilite l'aplatissement et la combinaison de collections.

### Aplatir une liste

```python
listes = [
    [1, 2],
    [3, 4],
    [5, 6]
]

resultat = [
    *liste
    for liste in listes
]

print(resultat)
```

Résultat :

```text
[1, 2, 3, 4, 5, 6]
```

### Combiner des ensembles

```python
ensembles = [
    {1, 2},
    {2, 3},
    {3, 4}
]

resultat = {
    *ensemble
    for ensemble in ensembles
}

print(resultat)
```

### Combiner des dictionnaires

```python
dictionnaires = [
    {"nom": "Alice"},
    {"age": 25},
    {"ville": "Paris"}
]

resultat = {
    **dictionnaire
    for dictionnaire in dictionnaires
}

print(resultat)
```

### Comprendre la différence

Avant cette évolution, on pouvait déjà aplatir des collections avec une compréhension imbriquée :

```python
resultat = [
    element
    for liste in listes
    for element in liste
]
```

La nouvelle syntaxe permet d'exprimer directement le dépaquetage.

Elle s'applique également aux compréhensions de générateurs.

**À retenir :** cette nouveauté simplifie certaines opérations de combinaison de collections, mais ne rend pas les compréhensions classiques obsolètes.

---

## 14.5. PEP 686 — UTF-8 comme encodage par défaut

Python 3.15 utilise UTF-8 par défaut pour les opérations textuelles concernées.

UTF-8 est un encodage Unicode permettant de représenter les caractères de nombreuses langues.

### Pourquoi est-ce important ?

Sans encodage explicitement défini, un programme peut rencontrer des problèmes lors de la lecture de fichiers selon la configuration régionale de la machine.

Exemple :

```python
with open("texte.txt", "r") as fichier:
    contenu = fichier.read()
```

Avec Python 3.15, UTF-8 est l'encodage par défaut.

### Bonne pratique

Même si UTF-8 est désormais le comportement par défaut, il reste pertinent de préciser l'encodage.

```python
with open(
    "texte.txt",
    "r",
    encoding="utf-8"
) as fichier:

    contenu = fichier.read()
```

Écriture :

```python
with open(
    "texte.txt",
    "w",
    encoding="utf-8"
) as fichier:

    fichier.write("Bonjour le monde !")
```

### Compatibilité

Le mode UTF-8 peut être contrôlé avec :

```bash
PYTHONUTF8=0
```

Pour utiliser explicitement l'encodage de la locale :

```python
with open(
    "texte.txt",
    encoding="locale"
) as fichier:

    contenu = fichier.read()
```

**À retenir :** pour les fichiers textuels échangés entre systèmes, privilégiez explicitement UTF-8.

---

## 14.6. PEP 799 — Nouveau système de profilage

Python 3.15 introduit le package `profiling`.

Son objectif est de centraliser les outils de profilage et de diagnostic des performances.

Il comprend notamment :

- `profiling.sampling`
- `profiling.tracing`

### Qu'est-ce que le profilage ?

Le profilage consiste à observer l'exécution d'un programme pour identifier les opérations qui consomment le plus de ressources.

Il permet notamment d'étudier :

- Le temps CPU.
- Les fonctions coûteuses.
- Les appels de fonctions.
- Les problèmes de performances.
- Le comportement des tâches asynchrones.
- Les temps d'attente et les points de blocage.

### Profilage statistique

Le profilage par échantillonnage observe périodiquement l'état d'un programme.

Il permet de déterminer quelles parties du code occupent le plus de temps d'exécution.

Python 3.15 introduit notamment Tachyon, un profileur statistique haute fréquence.

### Profilage déterministe

Le profilage par traçage enregistre les événements d'exécution, notamment les appels et retours de fonctions.

Cette approche fournit des informations détaillées, mais peut entraîner une surcharge d'exécution plus importante.

### Deux approches complémentaires

| Méthode | Caractéristique |
|---|---|
| Sampling | Observation périodique de l'exécution. |
| Tracing | Enregistrement des événements d'exécution. |

### Utilisation

Le package est organisé autour des outils :

```python
import profiling.sampling
import profiling.tracing
```

Tachyon permet notamment de lancer un programme, de s'attacher à un processus existant ou de produire des instantanés.

Les interfaces en ligne de commande et les options exactes sont à consulter dans la documentation de la version installée.

**À retenir :** un profileur permet de mesurer les performances réelles au lieu de supposer quelles parties du programme sont lentes.

---

## 14.7. PEP 747 — TypeForm

Python 3.15 améliore les possibilités d'annotation des formes de types avec `TypeForm`.

Cette évolution concerne principalement le typage statique et les bibliothèques qui manipulent les informations de types.

Elle facilite notamment la représentation et l'annotation d'expressions de types.

Il faut distinguer :

- Les objets représentant des valeurs.
- Les objets représentant des types.
- Les annotations utilisées par les outils de vérification statique.

Le typage statique ne remplace pas automatiquement les vérifications effectuées à l'exécution.

---

## 14.8. PEP 728 — TypedDict avec clés supplémentaires typées

`TypedDict` permet de définir la structure attendue d'un dictionnaire.

Python 3.15 prend en charge les évolutions introduites par la PEP 728.

Exemple :

```python
from typing import TypedDict

class Utilisateur(TypedDict):
    nom: str
    age: int
```

Une évolution importante concerne la possibilité de spécifier les types des clés supplémentaires d'un dictionnaire.

Cela permet de définir des structures plus précises pour les données dynamiques.

Cette fonctionnalité est particulièrement utile pour les API, les données JSON et les systèmes de configuration.

---

## 14.9. PEP 829 — Fichiers de configuration de démarrage .start

Python 3.15 introduit les fichiers `.start`.

Ils permettent de déclarer des points d'entrée exécutés au démarrage de l'environnement Python.

Exemple de contenu conceptuel :

```text
mon_package.initialisation:demarrer
```

Ce mécanisme vise notamment à améliorer la lisibilité et l'auditabilité du code exécuté pendant l'initialisation de Python.

Il constitue une évolution du mécanisme historique des fichiers `.pth`.

Les lignes exécutables dans les fichiers `.pth` sont dépréciées dans ce contexte.

---

## 14.10. JIT : amélioration du compilateur expérimental

Python 3.15 poursuit les améliorations du compilateur JIT expérimental.

Le JIT cherche à transformer certaines instructions exécutées fréquemment en code machine.

Objectif :

- Réduire certains coûts d'interprétation.
- Accélérer certains traitements.
- Améliorer les performances des programmes adaptés.

Il ne faut cependant pas considérer le JIT comme une garantie d'accélération pour tous les programmes.

Son efficacité dépend notamment :

- Du processeur.
- De la compilation de Python.
- Du type de programme.
- Du profil d'exécution.
- Des optimisations disponibles.

Le JIT reste une fonctionnalité expérimentale et son activation dépend du build utilisé.

---

## 14.11. Free-threaded Python et évolution du GIL

Le GIL (*Global Interpreter Lock*) est un mécanisme historique de CPython qui limite l'exécution simultanée de bytecode Python par plusieurs threads dans une même instance de l'interpréteur.

Les builds free-threaded permettent de fonctionner sans ce verrou global.

Python 3.15 poursuit les évolutions de cette architecture.

### Comparaison

| Mode | Fonctionnement |
|---|---|
| CPython classique | GIL activé. |
| CPython free-threaded | Possibilité d'exécuter plusieurs threads sans GIL global. |

### Exemple avec threading

```python
import threading

def calcul():
    total = sum(range(1_000_000))
    print(total)

threads = []

for _ in range(4):

    thread = threading.Thread(target=calcul)

    threads.append(thread)

    thread.start()

for thread in threads:
    thread.join()
```

Dans un build free-threaded compatible, plusieurs threads peuvent exécuter du code Python simultanément.

### Attention

Le free-threading ne signifie pas que tout programme devient automatiquement plus rapide.

Il faut prendre en compte :

- La compatibilité des extensions natives.
- Les accès concurrents aux données.
- Les problèmes de synchronisation.
- Les sections critiques.
- Les coûts de coordination entre threads.

---

## 14.12. Interpréteur tail-calling sous Windows

Les binaires officiels Windows 64 bits de Python 3.15 utilisent le nouvel interpréteur basé sur le tail-calling.

Cette évolution concerne principalement l'implémentation interne de CPython.

Elle vise à améliorer certaines propriétés d'exécution et à réduire certains coûts associés à l'interpréteur.

Ce changement ne nécessite généralement aucune modification du code Python existant.

---

## 14.13. Retour au ramasse-miettes générationnel classique

Python 3.15 utilise le collecteur générationnel classique.

Le ramasse-miettes (*Garbage Collector*) permet notamment de récupérer la mémoire occupée par des cycles de références devenus inaccessibles.

Python utilise également le comptage de références dans CPython.

Il faut distinguer :

- Le comptage de références.
- La détection des cycles.
- La gestion de la mémoire par l'allocateur.

Ces mécanismes contribuent ensemble à la gestion de la mémoire.

---

## 14.14. math.integer

Python 3.15 introduit le module :

```python
import math.integer
```

Il regroupe des fonctions mathématiques destinées aux opérations sur les entiers.

Il complète les fonctionnalités déjà présentes dans `math`.

Il est recommandé de consulter la référence officielle de ce module pour connaître les fonctions exactes et leurs signatures.

---

## 14.15. Autres améliorations importantes

Python 3.15 apporte également :

- Une amélioration des messages d'erreur.
- Des suggestions plus pertinentes en cas de faute de frappe.
- Des évolutions du shell interactif.
- Davantage de coloration dans les sorties du terminal.
- Des améliorations d'asyncio.
- Des évolutions de la bibliothèque `unicodedata`.
- Des améliorations du module `argparse`.
- Des améliorations de la bibliothèque `typing`.
- Une ABI stable pour les builds free-threaded.
- L'activation des frame pointers par défaut sur les plateformes prises en charge.

Ces évolutions améliorent notamment le développement, le diagnostic et l'observabilité des applications.

---

# 15. GESTION DES FICHIERS ET DES DONNÉES

## 15.1. Ouvrir un fichier

La fonction `open()` permet d'ouvrir un fichier.

```python
fichier = open(
    "document.txt",
    "r",
    encoding="utf-8"
)

contenu = fichier.read()

fichier.close()
```

Il est toutefois préférable d'utiliser `with`.

```python
with open(
    "document.txt",
    "r",
    encoding="utf-8"
) as fichier:

    contenu = fichier.read()
```

Le fichier est automatiquement fermé à la fin du bloc.

## 15.2. Les principaux modes

| Mode | Fonction |
|---|---|
| `r` | Lecture |
| `w` | Écriture avec remplacement |
| `a` | Ajout à la fin |
| `x` | Création exclusive |
| `b` | Mode binaire |
| `t` | Mode texte |

## 15.3. Lire ligne par ligne

```python
with open("document.txt", encoding="utf-8") as fichier:

    for ligne in fichier:
        print(ligne.rstrip())
```

Cette méthode évite de charger systématiquement tout le fichier en mémoire.

## 15.4. Lire un fichier JSON

```python
import json

with open("utilisateur.json", encoding="utf-8") as fichier:

    donnees = json.load(fichier)

print(donnees)
```

Écrire un fichier JSON :

```python
import json

donnees = {
    "nom": "Alice",
    "age": 25
}

with open(
    "utilisateur.json",
    "w",
    encoding="utf-8"
) as fichier:

    json.dump(
        donnees,
        fichier,
        indent=4,
        ensure_ascii=False
    )
```

## 15.5. Manipuler les chemins avec pathlib

Le module `pathlib` facilite la gestion des chemins.

```python
from pathlib import Path

chemin = Path("documents") / "rapport.txt"

print(chemin.exists())
print(chemin.name)
print(chemin.suffix)
```

Créer un dossier :

```python
Path("nouveau_dossier").mkdir(
    parents=True,
    exist_ok=True
)
```

---

# 16. PROGRAMMATION ASYNCHRONE ET CONCURRENCE

## 16.1. Comprendre la concurrence

La concurrence permet de gérer plusieurs tâches pendant une même période.

Elle est particulièrement intéressante pour :

- Les requêtes réseau.
- Les appels API.
- Les accès aux fichiers.
- Les opérations d'entrée-sortie.
- Les applications comportant de nombreuses connexions.

Il faut distinguer trois concepts :

| Concept | Description |
|---|---|
| Concurrence | Plusieurs tâches progressent de manière coordonnée. |
| Parallélisme | Plusieurs opérations sont exécutées simultanément. |
| Asynchronisme | Une tâche peut suspendre son exécution pendant une attente. |

## 16.2. asyncio

Le module `asyncio` permet de créer des programmes asynchrones.

```python
import asyncio

async def tache(nom):

    print(f"Début : {nom}")

    await asyncio.sleep(2)

    print(f"Fin : {nom}")

async def main():

    await asyncio.gather(
        tache("A"),
        tache("B"),
        tache("C")
    )

asyncio.run(main())
```

Les tâches peuvent progresser pendant les périodes d'attente.

## 16.3. async et await

- `async def` définit une coroutine.
- `await` suspend temporairement une coroutine jusqu'à ce qu'une opération soit terminée.

Il ne faut pas utiliser `await` sur une fonction ordinaire qui ne retourne pas un objet awaitable.

## 16.4. Threads et processus

Le module `threading` permet de gérer plusieurs threads.

Le module `multiprocessing` permet de créer plusieurs processus.

| Outil | Utilisation fréquente |
|---|---|
| threading | Opérations d'entrée-sortie concurrentes. |
| asyncio | Nombreuses opérations asynchrones. |
| multiprocessing | Calculs CPU parallèles avec plusieurs processus. |

Le choix dépend de la nature du travail effectué.

---

# 17. TYPAGE STATIQUE ET ANNOTATIONS

## 17.1. Pourquoi utiliser les annotations ?

Python est dynamiquement typé, mais il permet d'indiquer les types attendus.

```python
def addition(a: int, b: int) -> int:
    return a + b
```

Cela facilite :

- La compréhension du code.
- La maintenance.
- L'autocomplétion.
- La détection de certaines erreurs.
- L'utilisation d'outils de vérification statique.

Attention : les annotations ne sont généralement pas des vérifications automatiques à l'exécution.

## 17.2. Typage des collections

```python
nombres: list[int] = [1, 2, 3]

utilisateur: dict[str, int] = {
    "age": 25
}
```

## 17.3. Types optionnels

```python
def rechercher_utilisateur(
    identifiant: int
) -> str | None:

    if identifiant == 1:
        return "Alice"

    return None
```

## 17.4. Union de types

```python
def afficher(valeur: int | str):
    print(valeur)
```

La fonction accepte un entier ou une chaîne.

## 17.5. Generic

Les types génériques permettent de créer des fonctions et des structures réutilisables.

```python
def premier[T](elements: list[T]) -> T:
    return elements[0]
```

Cette syntaxe correspond à la nouvelle syntaxe des paramètres de type introduite dans Python 3.12.

Elle est utilisable dans Python 3.15.

## 17.6. TypedDict

```python
from typing import TypedDict

class Produit(TypedDict):
    nom: str
    prix: float
    stock: int

produit: Produit = {
    "nom": "Clavier",
    "prix": 49.99,
    "stock": 10
}
```

---

# 18. GESTION DE LA MÉMOIRE ET PERFORMANCES

## 18.1. Gestion automatique de la mémoire

Python gère automatiquement la durée de vie de nombreux objets.

Dans CPython, le comptage de références joue un rôle central.

Lorsqu'un objet n'est plus référencé, il peut être libéré.

Les cycles de références nécessitent toutefois un mécanisme complémentaire : le ramasse-miettes cyclique.

## 18.2. Module gc

Le module `gc` permet d'interagir avec le collecteur de cycles.

```python
import gc

print(gc.isenabled())

gc.collect()
```

`gc.collect()` déclenche une collecte.

Il ne faut pas l'appeler systématiquement sans raison : Python effectue déjà ses collectes automatiquement.

## 18.3. Optimiser son code

Quelques bonnes pratiques :

1. Choisir des structures de données adaptées.
2. Éviter les calculs redondants.
3. Utiliser les générateurs lorsque cela est pertinent.
4. Limiter les copies inutiles.
5. Éviter les traitements coûteux dans les boucles.
6. Mesurer les performances avant d'optimiser.
7. Utiliser des bibliothèques spécialisées lorsque cela apporte un avantage réel.

## 18.4. Mesurer un temps d'exécution

```python
import time

debut = time.perf_counter()

resultat = sum(range(1_000_000))

fin = time.perf_counter()

print("Durée :", fin - debut)
```

`perf_counter()` est adapté à la mesure des durées courtes.

## 18.5. Comprendre le JIT

Le JIT peut accélérer certaines parties d'un programme, mais il ne remplace pas les optimisations algorithmiques.

Un algorithme inefficace reste généralement inefficace même avec un compilateur plus performant.

---

# 19. PROFILAGE AVEC PYTHON 3.15

Le profilage permet d'identifier les véritables goulots d'étranglement.

Il faut distinguer :

- Le profilage CPU.
- Le profilage mémoire.
- Le profilage statistique.
- Le profilage déterministe.
- Le profilage des applications asynchrones.

## 19.1. Identifier une fonction coûteuse

Exemple :

```python
def calcul_lourd():

    total = 0

    for nombre in range(10_000_000):
        total += nombre

    return total
```

Un profileur permet d'observer le temps consommé par cette fonction.

## 19.2. Sampling

Le sampling observe périodiquement l'exécution.

Il est particulièrement utile pour les applications qui tournent longtemps.

Il fournit une vision statistique du comportement du programme.

## 19.3. Tracing

Le tracing enregistre les événements d'exécution.

Il peut notamment permettre de déterminer combien de temps sont consommés dans les différentes fonctions.

## 19.4. Règle fondamentale

Ne jamais optimiser uniquement sur la base d'une impression.

La bonne démarche est :

```text
1. Observer le comportement
          |
          v
2. Mesurer les performances
          |
          v
3. Identifier le problème
          |
          v
4. Modifier le code
          |
          v
5. Mesurer à nouveau
          |
          v
6. Vérifier les résultats
```

---

# 20. ENVIRONNEMENTS VIRTUELS ET DÉPENDANCES

## 20.1. Pourquoi utiliser un environnement virtuel ?

Un environnement virtuel permet d'isoler les dépendances d'un projet.

Chaque projet peut ainsi posséder ses propres bibliothèques et versions.

Cela évite de modifier directement l'environnement Python global.

## 20.2. Créer un environnement

```bash
python -m venv .venv
```

## 20.3. Activer l'environnement

Windows PowerShell :

```powershell
.venv\Scripts\Activate.ps1
```

Windows CMD :

```cmd
.venv\Scripts\activate.bat
```

Linux et macOS :

```bash
source .venv/bin/activate
```

## 20.4. Installer une bibliothèque

```bash
python -m pip install requests
```

## 20.5. Afficher les dépendances

```bash
python -m pip list
```

## 20.6. Exporter les dépendances

```bash
python -m pip freeze > requirements.txt
```

## 20.7. Réinstaller les dépendances

```bash
python -m pip install -r requirements.txt
```

## 20.8. Désactiver l'environnement

```bash
deactivate
```

**Bonne pratique :** chaque projet devrait disposer d'un environnement virtuel indépendant.

---

# 21. TESTS ET DÉBOGAGE

## 21.1. Pourquoi tester ?

Les tests permettent de vérifier que le programme produit les résultats attendus.

Ils facilitent la maintenance et réduisent les régressions.

## 21.2. Les assertions

```python
def addition(a, b):
    return a + b

assert addition(2, 3) == 5
```

Les assertions sont utiles pour certaines vérifications internes.

Elles ne doivent pas remplacer les validations indispensables à la sécurité ou au fonctionnement d'une application.

## 21.3. unittest

Python propose un framework de tests intégré.

```python
import unittest

def addition(a, b):
    return a + b

class TestAddition(unittest.TestCase):

    def test_addition(self):
        self.assertEqual(addition(2, 3), 5)

if __name__ == "__main__":
    unittest.main()
```

## 21.4. Débogage avec breakpoint()

```python
def addition(a, b):

    breakpoint()

    return a + b

addition(10, 20)
```

`breakpoint()` permet d'interrompre l'exécution pour examiner les variables et suivre le déroulement du programme.

## 21.5. Logging

Le module `logging` permet de produire des journaux structurés.

```python
import logging

logging.basicConfig(
    level=logging.INFO,
    format="%(levelname)s : %(message)s"
)

logging.debug("Information de débogage")
logging.info("Application démarrée")
logging.warning("Attention")
logging.error("Une erreur est survenue")
```

---

# 22. SÉCURITÉ ET BONNES PRATIQUES

## 22.1. Éviter eval() et exec() avec des données non fiables

Ces fonctions permettent d'exécuter du code dynamique.

Elles peuvent provoquer de graves vulnérabilités si elles sont utilisées avec des données contrôlées par un utilisateur.

À éviter :

```python
eval(input("Entrez une expression : "))
```

Privilégiez une analyse explicite des entrées.

## 22.2. Ne jamais stocker de mots de passe en clair

Les mots de passe doivent être protégés à l'aide de mécanismes de hachage adaptés, avec sel et paramètres de coût appropriés.

Pour les applications réelles, utilisez une bibliothèque spécialisée et éprouvée.

## 22.3. Utiliser les variables d'environnement

Les informations sensibles ne doivent pas être directement inscrites dans le code source.

```python
import os

api_key = os.environ.get("API_KEY")
```

## 22.4. Éviter les chemins non contrôlés

Les chemins fournis par des utilisateurs doivent être validés afin d'éviter notamment les attaques par traversée de répertoires (*path traversal*).

## 22.5. Bonnes conventions

| Convention | Recommandation |
|---|---|
| Variables | `snake_case` |
| Fonctions | `snake_case` |
| Classes | `PascalCase` |
| Constantes | `UPPER_CASE` |
| Modules | `snake_case` |
| Packages | Noms courts et simples |

Référence : PEP 8.

https://peps.python.org/pep-0008/

## 22.6. Organiser son projet

Exemple d'architecture :

```text
mon_projet/
│
├── README.md
├── pyproject.toml
├── requirements.txt
│
├── .venv/
│
├── src/
│   └── mon_projet/
│       ├── __init__.py
│       ├── main.py
│       │
│       ├── models/
│       │   └── utilisateur.py
│       │
│       ├── services/
│       │   └── authentification.py
│       │
│       └── utils/
│           └── outils.py
│
└── tests/
    └── test_utilisateur.py
```

Cette organisation facilite la maintenance, les tests et l'évolution du projet.

---

# 23. EXERCICES PRATIQUES

Les exercices suivants permettent de vérifier progressivement la compréhension des notions.

## Niveau 1 — Débutant

### Exercice 1 : Affichage

Créer un programme qui affiche :

```text
Bonjour, je découvre Python !
```

### Exercice 2 : Variables

Créer trois variables :

- nom
- âge
- ville

Afficher une phrase contenant ces informations.

### Exercice 3 : Calculatrice

Créer un programme qui demande deux nombres et affiche :

- Leur somme.
- Leur différence.
- Leur produit.
- Leur quotient.

Prévoir le cas où le deuxième nombre est égal à zéro.

### Exercice 4 : Pair ou impair

Demander un entier et déterminer s'il est pair ou impair.

Indice :

```python
nombre % 2
```

## Niveau 2 — Intermédiaire

### Exercice 5 : Gestion de liste

Créer une liste de nombres et afficher :

- Le plus grand.
- Le plus petit.
- La somme.
- La moyenne.

### Exercice 6 : Compteur de mots

Créer une fonction qui reçoit une phrase et retourne son nombre de mots.

### Exercice 7 : Gestion des utilisateurs

Créer un dictionnaire contenant plusieurs utilisateurs et leurs informations.

Permettre de rechercher un utilisateur par son identifiant.

### Exercice 8 : Gestion d'exceptions

Créer un programme qui demande un nombre entier.

Si l'utilisateur saisit autre chose, afficher un message d'erreur sans interrompre brutalement le programme.

## Niveau 3 — Avancé

### Exercice 9 : Programmation orientée objet

Créer une classe `CompteBancaire` comprenant :

- Un titulaire.
- Un solde.
- Une méthode de dépôt.
- Une méthode de retrait.
- Une méthode de consultation.

Empêcher les montants négatifs et les retraits supérieurs au solde.

### Exercice 10 : Gestion de fichiers

Créer un programme qui :

1. Enregistre des utilisateurs dans un fichier JSON.
2. Recharge les données.
3. Permet de modifier un utilisateur.
4. Gère les erreurs de lecture.

### Exercice 11 : Programmation asynchrone

Créer trois coroutines indépendantes.

Simuler des opérations réseau avec `asyncio.sleep()` et les exécuter avec `asyncio.gather()`.

### Exercice 12 : Imports paresseux

Avec Python 3.15, créer un programme qui utilise un import `lazy`.

Comparer le comportement de démarrage avec un import classique.

### Exercice 13 : Profilage

Créer une fonction volontairement coûteuse.

Utiliser un outil de profilage pour identifier les opérations les plus gourmandes en ressources.

---

# 24. GLOSSAIRE TECHNIQUE

| Terme | Définition |
|---|---|
| API | Interface permettant à des logiciels de communiquer. |
| Argument | Valeur transmise à une fonction lors de son appel. |
| Attribut | Donnée associée à un objet. |
| Async | Mécanisme de programmation asynchrone. |
| Bytecode | Représentation intermédiaire du code Python. |
| Classe | Modèle permettant de créer des objets. |
| Coroutine | Fonction asynchrone pouvant être suspendue et reprise. |
| CPython | Implémentation de référence de Python. |
| Débogage | Recherche et correction des erreurs. |
| Décorateur | Fonction modifiant ou enrichissant un comportement. |
| Encodage | Méthode de représentation des caractères. |
| Exception | Événement interrompant le déroulement normal d'une opération. |
| Fonction | Bloc de code réutilisable. |
| Free-threading | Exécution multithread sans GIL global. |
| Garbage Collector | Mécanisme de récupération de mémoire. |
| Générateur | Objet produisant des valeurs progressivement. |
| GIL | Global Interpreter Lock. |
| Héritage | Mécanisme de réutilisation entre classes. |
| Interpréteur | Programme exécutant le code Python. |
| Itérable | Objet pouvant fournir ses éléments successivement. |
| JIT | Compilation à la volée pendant l'exécution. |
| Module | Fichier contenant du code Python réutilisable. |
| Objet | Instance d'une classe ou valeur manipulée par Python. |
| Package | Organisation de plusieurs modules. |
| PEP | Python Enhancement Proposal. |
| Profilage | Mesure et analyse des performances. |
| POO | Programmation orientée objet. |
| REPL | Environnement interactif de programmation. |
| Sentinelle | Objet unique représentant une valeur ou un état particulier. |
| Thread | Fil d'exécution. |
| Typage dynamique | Détermination du type des objets à l'exécution. |
| Typage statique | Analyse des types avant l'exécution, généralement par un outil externe. |
| UTF-8 | Encodage Unicode largement utilisé. |
| Virtualenv | Environnement Python isolé. |

---

# 25. RESSOURCES OFFICIELLES

Pour approfondir Python, privilégier les ressources officielles et les spécifications techniques.

## Documentation générale

Documentation Python 3.15 :

https://docs.python.org/3.15/

Tutoriel officiel :

https://docs.python.org/3.15/tutorial/

Référence du langage :

https://docs.python.org/3.15/reference/

Référence de la bibliothèque standard :

https://docs.python.org/3.15/library/

## Nouveautés de Python 3.15

What’s New in Python 3.15 :

https://docs.python.org/3.15/whatsnew/3.15.html

Guide de migration :

https://docs.python.org/3.15/whatsnew/3.15.html#porting-to-python-3-15

## Téléchargement

Python 3.15.3 :

https://www.python.org/downloads/release/python-3153/

Historique des versions :

https://www.python.org/doc/versions/

## PEP importantes

| PEP | Sujet |
|---|---|
| PEP 661 | Type sentinel |
| PEP 686 | UTF-8 par défaut |
| PEP 728 | TypedDict et clés supplémentaires |
| PEP 747 | TypeForm |
| PEP 798 | Dépaquetage dans les compréhensions |
| PEP 799 | Package de profilage |
| PEP 800 | Bases disjointes dans le système de typage |
| PEP 810 | Imports paresseux |
| PEP 814 | frozendict |
| PEP 829 | Fichiers de démarrage .start |

Les PEP détaillent les motivations, les spécifications et les choix techniques associés aux évolutions du langage.

---

# 🎯 CONCLUSION

Python est un langage polyvalent dont la simplicité apparente repose sur un écosystème technique particulièrement riche.

Maîtriser Python ne consiste pas uniquement à connaître sa syntaxe. Il faut également comprendre son modèle d'exécution, ses structures de données, ses mécanismes de gestion mémoire, ses outils de développement et les principes de conception logicielle.

Python 3.15 poursuit cette évolution avec plusieurs fonctionnalités importantes :

- **Lazy Imports** : différer le chargement des modules.
- **frozendict** : disposer de dictionnaires immuables natifs.
- **sentinel()** : représenter explicitement des valeurs particulières.
- **Unpacking in Comprehensions** : simplifier la combinaison de collections.
- **UTF-8 par défaut** : améliorer la portabilité des opérations textuelles.
- **Profiling** : disposer d'outils modernes d'analyse des performances.
- **Free-threading** : poursuivre les évolutions de l'exécution multithread.
- **JIT** : améliorer les possibilités d'optimisation de l'interpréteur.

## Parcours d'apprentissage recommandé

| Étape | Compétence à maîtriser |
|---|---|
| 1 | Syntaxe, variables et types |
| 2 | Conditions et boucles |
| 3 | Listes, dictionnaires et ensembles |
| 4 | Fonctions et modules |
| 5 | Exceptions et fichiers |
| 6 | Programmation orientée objet |
| 7 | Typage et architecture logicielle |
| 8 | Bibliothèques et API |
| 9 | Programmation asynchrone |
| 10 | Tests, sécurité et performances |
| 11 | Nouveautés avancées de Python 3.15 |

**Conseil final :** apprendre Python efficacement demande de pratiquer régulièrement. Il est préférable de comprendre chaque concept, de l'expérimenter dans un petit programme, puis de l'intégrer dans un projet concret.

La documentation officielle reste la référence pour vérifier le comportement exact d'une fonctionnalité et sa compatibilité avec une version donnée de Python.

---

*Fin de la documentation — Python 3.15.3.*

**Remarque technique \:** les fonctionnalités propres à Python 3.15, notamment `lazy`, `frozendict`, `sentinel()` et les nouvelles compréhensions, nécessitent bien Python 3.15. Elles ne doivent pas être présentées comme compatibles avec Python 3.14 ou les versions antérieures.

La version 3.15.3 et sa date de publication ont été vérifiées sur les sources officielles : [Python.org — Python 3.15.3](https://www.python.org/downloads/release/python-3153/?utm_source=chatgpt.com) et [Documentation officielle — Nouveautés de Python 3.15](https://docs.python.org/3.15/whatsnew/3.15.html?utm_source=chatgpt.com)\.