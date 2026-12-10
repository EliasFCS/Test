# C# — DOCUMENTATION COMPLÈTE
## Guide d'apprentissage du langage, de ses fonctionnalités et de l'écosystème .NET

> **Version du document :** Décembre 2026  
> **Langage :** C# 15  
> **Plateforme :** .NET 11  
> **Environnement conseillé :** Visual Studio 2026 ou Visual Studio Code  
> **Niveau :** Débutant → Intermédiaire → Avancé → Expert

---

# SOMMAIRE

1. Introduction au C# et à l'écosystème .NET
2. Installation et configuration de l'environnement
3. Comprendre le fonctionnement de C#
4. Structure d'un programme
5. Variables, constantes et types de données
6. Opérateurs et expressions
7. Conditions et structures de contrôle
8. Boucles et itérations
9. Méthodes et paramètres
10. Gestion des chaînes de caractères
11. Tableaux et collections
12. Programmation orientée objet (POO)
13. Classes, objets et constructeurs
14. Encapsulation, héritage et polymorphisme
15. Interfaces et classes abstraites
16. Structures, énumérations et records
17. Gestion des erreurs et exceptions
18. Gestion de la mémoire et Garbage Collector
19. LINQ : manipulation des données
20. Délégués, événements et expressions lambda
21. Programmation asynchrone : async / await
22. Fichiers et entrées/sorties
23. Génériques et contraintes de types
24. Pattern Matching et expressions switch
25. Nullable Reference Types
26. Span<T>, Memory<T> et performances
27. Programmation parallèle et concurrence
28. Les fonctionnalités modernes de C# 12
29. Les fonctionnalités modernes de C# 13
30. Les nouveautés de C# 14
31. Les nouveautés de C# 15
32. Comprendre le fonctionnement de .NET 11
33. Architecture logicielle et bonnes pratiques
34. Tests unitaires et débogage
35. Les principaux frameworks de l'écosystème .NET
36. Commandes essentielles de la CLI .NET
37. Glossaire technique
38. Parcours d'apprentissage recommandé
39. Ressources officielles

---

# 1. INTRODUCTION AU C# ET À L'ÉCOSYSTÈME .NET

## 1.1. Qu'est-ce que C# ?

C# (prononcé « C Sharp ») est un langage de programmation moderne, fortement typé, orienté objet et multiparadigme, développé par Microsoft.

Il appartient à l'écosystème .NET et permet de développer différents types d'applications :

- Applications console.
- Applications de bureau.
- Applications web.
- API REST.
- Applications mobiles.
- Jeux vidéo.
- Services backend.
- Applications cloud.
- Logiciels professionnels.
- Applications utilisant l'intelligence artificielle.

C# combine plusieurs caractéristiques importantes :

| Caractéristique | Explication |
|---|---|
| Fortement typé | Les variables possèdent un type défini. |
| Orienté objet | Le code peut être organisé autour de classes et d'objets. |
| Compilé | Le code source est transformé en langage intermédiaire puis exécuté. |
| Multiplateforme | Fonctionne notamment sous Windows, Linux et macOS. |
| Géré | Le runtime .NET prend en charge plusieurs aspects de la mémoire. |
| Moderne | Le langage évolue régulièrement. |
| Multiparadigme | Prend en charge la POO, la programmation fonctionnelle et d'autres approches. |

## 1.2. Qu'est-ce que .NET ?

.NET est une plateforme de développement créée par Microsoft.

Elle fournit les outils nécessaires pour compiler, exécuter et développer des applications en C#.

Elle comprend notamment :

- Le runtime .NET.
- Le compilateur C#.
- Les bibliothèques standard.
- Les outils de développement.
- Les frameworks applicatifs.
- Les outils de diagnostic et de débogage.

Il faut distinguer trois éléments :

**C# :** le langage utilisé pour écrire le programme.

**.NET :** la plateforme qui fournit les bibliothèques, le runtime et les outils.

**ASP.NET Core :** un framework de .NET permettant notamment de développer des applications web et des API.

Exemple :

```csharp
Console.WriteLine("Bonjour depuis C# !");
```

C# représente le langage, tandis que `Console.WriteLine` appartient aux bibliothèques fournies par .NET.

## 1.3. Les principales versions

| Version | Année | Principales évolutions |
|---|---:|---|
| C# 1.0 | 2002 | Classes, objets, propriétés, méthodes. |
| C# 2.0 | 2005 | Génériques, types nullable, itérateurs. |
| C# 3.0 | 2007 | LINQ, expressions lambda, types anonymes. |
| C# 4.0 | 2010 | Paramètres dynamiques, arguments nommés. |
| C# 5.0 | 2012 | async / await. |
| C# 6.0 | 2015 | Interpolation de chaînes, opérateur null-conditionnel. |
| C# 7.x | 2017-2018 | Tuples, pattern matching, variables out. |
| C# 8.0 | 2019 | Nullable Reference Types, switch expressions, indices. |
| C# 9.0 | 2020 | Records, init, instructions de premier niveau. |
| C# 10 | 2021 | Global using, namespaces fichier. |
| C# 11 | 2022 | Raw string literals, required, generic math. |
| C# 12 | 2023 | Primary constructors, collection expressions. |
| C# 13 | 2024 | params collections, nouveau type Lock. |
| C# 14 | 2025 | Extension members, field, nouvelles conversions Span. |
| C# 15 | 2026 | Union types, closed hierarchies, indexeurs d'extension. |

**À retenir :** C# et .NET évoluent ensemble, mais leurs numéros de version sont différents.

C# 15 est la version du langage associée à .NET 11.

## 1.4. Cycle de support de .NET 11

.NET 11 est une version STS (Standard Term Support).

- Publication : novembre 2026.
- Fin de support prévue : novembre 2028.
- Durée de support : environ 24 mois.

.NET 10 est une version LTS (Long Term Support), avec une période de support plus longue.

---

# 2. INSTALLATION ET CONFIGURATION

## 2.1. Les outils nécessaires

Pour développer en C#, plusieurs outils sont disponibles.

**Visual Studio 2026**

Environnement de développement intégré (IDE) complet.

Il fournit :
- Éditeur de code.
- IntelliSense.
- Débogueur.
- Gestion des projets.
- Outils de tests.
- Analyse du code.
- Gestion des dépendances.

**Visual Studio Code**

Éditeur léger et multiplateforme.

Il peut être utilisé avec :
- Le SDK .NET.
- L'extension C#.
- C# Dev Kit.
- Le débogueur .NET.

**SDK .NET 11**

Le SDK permet de compiler, créer, tester et exécuter des projets .NET.

## 2.2. Vérifier l'installation

Dans un terminal :

```bash
dotnet --version
```

Pour afficher les SDK installés :

```bash
dotnet --list-sdks
```

Pour afficher les runtimes installés :

```bash
dotnet --list-runtimes
```

## 2.3. Créer un projet

Créer une application console :

```bash
dotnet new console -n MonApplication
```

Entrer dans le dossier :

```bash
cd MonApplication
```

Exécuter le programme :

```bash
dotnet run
```

Compiler le projet :

```bash
dotnet build
```

Le projet contient généralement un fichier :

```text
MonApplication.csproj
```

Exemple de configuration :

```xml
<Project Sdk="Microsoft.NET.Sdk">

  <PropertyGroup>
    <OutputType>Exe</OutputType>
    <TargetFramework>net11.0</TargetFramework>
    <ImplicitUsings>enable</ImplicitUsings>
    <Nullable>enable</Nullable>
  </PropertyGroup>

</Project>
```

Les propriétés importantes :

- `OutputType` : définit le type de sortie.
- `TargetFramework` : définit la plateforme .NET ciblée.
- `ImplicitUsings` : active les imports implicites.
- `Nullable` : active l'analyse des références nullables.

---

# 3. COMPRENDRE LE FONCTIONNEMENT DE C#

## 3.1. Du code source à l'exécution

Un programme C# passe par plusieurs étapes.

```text
Code source C#
      |
      v
Compilateur Roslyn
      |
      v
Assemblies .NET
      |
      v
Code IL (Intermediate Language)
      |
      v
Runtime .NET
      |
      v
Compilation JIT ou exécution Native AOT
      |
      v
Code machine
      |
      v
Exécution du programme
```

**Étape 1 : écriture du code**

Le développeur écrit des fichiers `.cs`.

**Étape 2 : compilation**

Le compilateur Roslyn analyse le code, vérifie les types et produit des assemblies.

**Étape 3 : génération du langage intermédiaire**

Le code est transformé en IL (Intermediate Language).

**Étape 4 : exécution**

Le runtime .NET prend en charge l'exécution du programme.

**Étape 5 : compilation JIT**

Le JIT (Just-In-Time) compile les méthodes en code machine lorsque cela est nécessaire.

## 3.2. JIT et AOT

Deux mécanismes importants existent.

**JIT — Just-In-Time**

Le code IL est compilé en code machine pendant l'exécution.

Avantages :
- Optimisations adaptées à l'environnement d'exécution.
- Bonne flexibilité.
- Fonctionnement standard de nombreuses applications .NET.

**AOT — Ahead-Of-Time**

Le code est compilé en code natif avant son exécution.

Avec Native AOT :
- Le programme peut être distribué sous forme native.
- Le runtime .NET n'a généralement pas besoin d'être installé séparément.
- Le démarrage peut être plus rapide.
- L'empreinte mémoire peut être réduite.

Attention : Native AOT impose certaines contraintes, notamment concernant la réflexion, le chargement dynamique et le trimming.

---

# 4. STRUCTURE D'UN PROGRAMME C#

## 4.1. Premier programme

```csharp
using System;

namespace MonApplication;

public class Program
{
    public static void Main(string[] args)
    {
        Console.WriteLine("Bonjour le monde !");
    }
}
```

Explications :

- `using System` : importe l'espace de noms System.
- `namespace` : organise le code.
- `class Program` : déclare une classe.
- `Main` : point d'entrée traditionnel du programme.
- `static` : permet d'appeler la méthode sans créer d'objet.
- `void` : indique qu'aucune valeur n'est retournée.
- `Console.WriteLine` : affiche du texte.

## 4.2. Instructions de premier niveau

Depuis C# 9, il est possible d'écrire un programme sans déclarer explicitement une classe Program.

```csharp
Console.WriteLine("Bonjour !");
Console.WriteLine("Bienvenue en C#.");
```

Cette syntaxe est particulièrement adaptée aux petits programmes, aux démonstrations et à l'apprentissage.

## 4.3. Commentaires

Commentaire sur une ligne :

```csharp
// Ceci est un commentaire.
```

Commentaire multiligne :

```csharp
/*
    Ceci est un commentaire
    sur plusieurs lignes.
*/
```

Documentation XML :

```csharp
/// <summary>
/// Calcule la somme de deux nombres.
/// </summary>
/// <param name="a">Premier nombre.</param>
/// <param name="b">Deuxième nombre.</param>
/// <returns>La somme des deux nombres.</returns>
public static int Additionner(int a, int b)
{
    return a + b;
}
```

Les commentaires XML peuvent être exploités par IntelliSense et les outils de génération de documentation.

---

# 5. VARIABLES, CONSTANTES ET TYPES DE DONNÉES

## 5.1. Déclarer une variable

Une variable représente un emplacement logique permettant de conserver une valeur.

Syntaxe :

```csharp
type nomVariable = valeur;
```

Exemples :

```csharp
int age = 25;
double prix = 19.99;
string nom = "Alice";
bool estConnecte = true;
char initiale = 'A';
```

## 5.2. Les principaux types numériques

| Type | Taille | Utilisation |
|---|---:|---|
| byte | 8 bits | Entier positif de 0 à 255. |
| sbyte | 8 bits | Petit entier signé. |
| short | 16 bits | Entier court. |
| ushort | 16 bits | Entier court positif. |
| int | 32 bits | Entiers courants. |
| uint | 32 bits | Entiers positifs. |
| long | 64 bits | Grands entiers. |
| ulong | 64 bits | Grands entiers positifs. |
| float | 32 bits | Nombres décimaux approximatifs. |
| double | 64 bits | Calculs flottants courants. |
| decimal | 128 bits | Calculs financiers. |

Exemple :

```csharp
int population = 100000;
long distance = 9000000000L;

float temperature = 23.5f;
double moyenne = 15.75;
decimal solde = 1250.50m;
```

**Important :** `decimal` est généralement préférable pour représenter des montants financiers, car il offre une représentation décimale plus adaptée.

## 5.3. Les autres types fondamentaux

```csharp
string prenom = "Thomas";
char lettre = 'T';
bool actif = true;
```

## 5.4. Déclaration avec var

Le mot-clé `var` permet au compilateur de déduire automatiquement le type.

```csharp
var age = 25;           // int
var nom = "Thomas";     // string
var prix = 19.99;       // double
```

Le typage reste statique.

Ceci est incorrect :

```csharp
var valeur = 10;
valeur = "Bonjour"; // Erreur : valeur est un int.
```

`var` ne signifie donc pas que la variable peut changer de type.

## 5.5. Constantes

Une constante est une valeur qui ne peut pas être modifiée après sa déclaration.

```csharp
const double Pi = 3.14159265359;
const int AgeMinimum = 18;
```

Une constante doit généralement être initialisée avec une expression connue à la compilation.

Pour une valeur initialisée à l'exécution mais qui ne doit plus changer ensuite, on peut utiliser `readonly`.

```csharp
public class Configuration
{
    public readonly DateTime DateCreation = DateTime.Now;
}
```

## 5.6. Conversion de types

Conversion implicite :

```csharp
int nombre = 10;
double resultat = nombre;
```

Conversion explicite :

```csharp
double prix = 19.99;
int prixEntier = (int)prix;
```

La conversion explicite peut entraîner une perte d'information.

Conversion avec Convert :

```csharp
string texte = "42";
int nombre = Convert.ToInt32(texte);
```

Conversion sécurisée avec TryParse :

```csharp
string texte = "42";

if (int.TryParse(texte, out int nombre))
{
    Console.WriteLine($"Nombre : {nombre}");
}
else
{
    Console.WriteLine("Conversion impossible.");
}
```

`TryParse` est généralement préférable lorsque les données proviennent d'un utilisateur ou d'une source externe.

---

# 6. OPÉRATEURS ET EXPRESSIONS

## 6.1. Opérateurs arithmétiques

| Opérateur | Signification | Exemple |
|---|---|---|
| + | Addition | `a + b` |
| - | Soustraction | `a - b` |
| * | Multiplication | `a * b` |
| / | Division | `a / b` |
| % | Modulo | `a % b` |

Exemple :

```csharp
int a = 10;
int b = 3;

Console.WriteLine(a + b); // 13
Console.WriteLine(a - b); // 7
Console.WriteLine(a * b); // 30
Console.WriteLine(a / b); // 3
Console.WriteLine(a % b); // 1
```

Attention à la division entière :

```csharp
int resultat = 10 / 3; // 3
```

Pour obtenir un résultat décimal :

```csharp
double resultat = 10.0 / 3.0;
```

## 6.2. Opérateurs de comparaison

```csharp
int age = 20;

Console.WriteLine(age == 20);
Console.WriteLine(age != 18);
Console.WriteLine(age > 18);
Console.WriteLine(age < 30);
Console.WriteLine(age >= 18);
Console.WriteLine(age <= 25);
```

Les résultats sont de type `bool`.

## 6.3. Opérateurs logiques

| Opérateur | Signification |
|---|---|
| && | ET logique |
| || | OU logique |
| ! | NON logique |

Exemple :

```csharp
int age = 25;
bool possedeUnCompte = true;

if (age >= 18 && possedeUnCompte)
{
    Console.WriteLine("Accès autorisé.");
}
```

## 6.4. Opérateurs d'affectation

```csharp
int nombre = 10;

nombre += 5; // nombre = nombre + 5
nombre -= 2;
nombre *= 3;
nombre /= 2;
nombre %= 4;
```

## 6.5. Incrémentation et décrémentation

```csharp
int compteur = 0;

compteur++;
compteur++;

compteur--;

Console.WriteLine(compteur);
```

`++compteur` et `compteur++` ne produisent pas toujours le même résultat lorsqu'ils sont utilisés dans une expression.

## 6.6. Opérateur ternaire

Permet d'écrire une condition simple sur une seule expression.

```csharp
int age = 20;

string statut = age >= 18 ? "Majeur" : "Mineur";
```

Syntaxe :

```csharp
condition ? valeurSiVrai : valeurSiFaux;
```

## 6.7. Opérateurs null

Opérateur `??` :

```csharp
string? nom = null;

string resultat = nom ?? "Inconnu";
```

Opérateur `??=` :

```csharp
string? nom = null;

nom ??= "Utilisateur";
```

Opérateur `?.` :

```csharp
string? nom = null;

int? longueur = nom?.Length;
```

Ces opérateurs permettent d'écrire du code plus concis et plus sûr face aux valeurs null.

---

# 7. CONDITIONS ET STRUCTURES DE CONTRÔLE

## 7.1. if / else

```csharp
int age = 20;

if (age >= 18)
{
    Console.WriteLine("Vous êtes majeur.");
}
else
{
    Console.WriteLine("Vous êtes mineur.");
}
```

## 7.2. else if

```csharp
int note = 15;

if (note >= 16)
{
    Console.WriteLine("Très bien.");
}
else if (note >= 14)
{
    Console.WriteLine("Bien.");
}
else if (note >= 10)
{
    Console.WriteLine("Passable.");
}
else
{
    Console.WriteLine("Insuffisant.");
}
```

## 7.3. switch classique

```csharp
int jour = 3;

switch (jour)
{
    case 1:
        Console.WriteLine("Lundi");
        break;

    case 2:
        Console.WriteLine("Mardi");
        break;

    case 3:
        Console.WriteLine("Mercredi");
        break;

    default:
        Console.WriteLine("Jour inconnu");
        break;
}
```

## 7.4. Switch expression

Depuis C# 8, une expression switch permet de retourner directement une valeur.

```csharp
int note = 15;

string resultat = note switch
{
    >= 16 => "Très bien",
    >= 14 => "Bien",
    >= 10 => "Passable",
    _ => "Insuffisant"
};
```

Le symbole `_` représente le cas général.

---

# 8. BOUCLES ET ITÉRATIONS

Les boucles permettent de répéter des instructions.

## 8.1. Boucle for

Utilisée lorsque le nombre d'itérations est connu ou contrôlé par un compteur.

```csharp
for (int i = 0; i < 5; i++)
{
    Console.WriteLine(i);
}
```

Résultat :

```text
0
1
2
3
4
```

## 8.2. Boucle while

Répète une instruction tant qu'une condition est vraie.

```csharp
int compteur = 0;

while (compteur < 5)
{
    Console.WriteLine(compteur);
    compteur++;
}
```

## 8.3. Boucle do / while

La condition est vérifiée après la première exécution.

```csharp
int nombre = 0;

do
{
    Console.WriteLine(nombre);
    nombre++;
}
while (nombre < 5);
```

Le bloc est donc exécuté au moins une fois.

## 8.4. Boucle foreach

Permet de parcourir une collection.

```csharp
string[] noms =
{
    "Alice",
    "Bob",
    "Thomas"
};

foreach (string nom in noms)
{
    Console.WriteLine(nom);
}
```

## 8.5. break et continue

`break` interrompt la boucle.

```csharp
for (int i = 0; i < 10; i++)
{
    if (i == 5)
        break;

    Console.WriteLine(i);
}
```

`continue` passe directement à l'itération suivante.

```csharp
for (int i = 0; i < 10; i++)
{
    if (i % 2 == 0)
        continue;

    Console.WriteLine(i);
}
```

## 8.6. Boucles imbriquées

```csharp
for (int i = 0; i < 3; i++)
{
    for (int j = 0; j < 3; j++)
    {
        Console.WriteLine($"{i}, {j}");
    }
}
```

Les boucles imbriquées sont utiles pour parcourir des grilles, des matrices ou des structures multidimensionnelles.

---

# 9. MÉTHODES ET PARAMÈTRES

## 9.1. Qu'est-ce qu'une méthode ?

Une méthode est un bloc de code réutilisable qui réalise une opération précise.

Syntaxe :

```csharp
modificateurs typeRetour NomMethode(parametres)
{
    // Instructions
}
```

Exemple :

```csharp
public static int Additionner(int a, int b)
{
    return a + b;
}
```

Utilisation :

```csharp
int resultat = Additionner(10, 20);

Console.WriteLine(resultat);
```

## 9.2. Méthode void

Une méthode `void` ne retourne aucune valeur.

```csharp
public static void DireBonjour()
{
    Console.WriteLine("Bonjour !");
}
```

## 9.3. Paramètres optionnels

```csharp
public static void Saluer(string nom, string message = "Bonjour")
{
    Console.WriteLine($"{message}, {nom} !");
}
```

Utilisation :

```csharp
Saluer("Alice");
Saluer("Bob", "Bonsoir");
```

## 9.4. Arguments nommés

```csharp
public static void CreerUtilisateur(
    string nom,
    int age,
    bool actif)
{
    Console.WriteLine(nom);
}
```

Appel :

```csharp
CreerUtilisateur(
    nom: "Alice",
    age: 25,
    actif: true
);
```

## 9.5. Paramètres ref, out et in

`ref` : transmet une variable par référence. La variable doit être initialisée avant l'appel.

```csharp
static void Doubler(ref int nombre)
{
    nombre *= 2;
}

int valeur = 10;

Doubler(ref valeur);

Console.WriteLine(valeur); // 20
```

`out` : permet à une méthode de produire une valeur supplémentaire.

```csharp
static bool EssayerDiviser(
    int a,
    int b,
    out double resultat)
{
    if (b == 0)
    {
        resultat = 0;
        return false;
    }

    resultat = (double)a / b;
    return true;
}
```

`in` : transmet une référence en lecture seule.

```csharp
static double Calculer(in decimal prix)
{
    return (double)prix;
}
```

Ces paramètres sont utiles dans certains scénarios de performance et de conception d'API.

## 9.6. Surcharge de méthodes

Plusieurs méthodes peuvent posséder le même nom si leurs signatures diffèrent.

```csharp
static int Additionner(int a, int b)
{
    return a + b;
}

static double Additionner(double a, double b)
{
    return a + b;
}

static int Additionner(int a, int b, int c)
{
    return a + b + c;
}
```

Le compilateur choisit la surcharge correspondant aux arguments.

## 9.7. Expressions lambda

Une lambda est une fonction anonyme.

```csharp
Func<int, int> carre = x => x * x;

Console.WriteLine(carre(5)); // 25
```

Syntaxe générale :

```csharp
(parametres) => expression
```

Exemple avec plusieurs instructions :

```csharp
Func<int, int, int> additionner = (a, b) =>
{
    int resultat = a + b;
    return resultat;
};
```

---

# 10. GESTION DES CHAÎNES DE CARACTÈRES

## 10.1. Déclaration

```csharp
string nom = "Alice";
```

Une chaîne de caractères est immuable : les opérations de modification produisent généralement une nouvelle chaîne.

## 10.2. Interpolation

```csharp
string prenom = "Alice";
int age = 25;

string message = $"Je m'appelle {prenom} et j'ai {age} ans.";
```

## 10.3. Concaténation

```csharp
string prenom = "Alice";
string nom = "Martin";

string identite = prenom + " " + nom;
```

## 10.4. Méthodes utiles

```csharp
string texte = " Bonjour CSharp ";

Console.WriteLine(texte.Length);
Console.WriteLine(texte.Trim());
Console.WriteLine(texte.ToUpperInvariant());
Console.WriteLine(texte.ToLowerInvariant());
Console.WriteLine(texte.Contains("CSharp"));
Console.WriteLine(texte.Replace("CSharp", "C#"));
Console.WriteLine(texte.StartsWith(" Bonjour"));
Console.WriteLine(texte.EndsWith(" "));
```

## 10.5. Découper une chaîne

```csharp
string fruits = "Pomme,Banane,Orange";

string[] resultat = fruits.Split(',');

foreach (string fruit in resultat)
{
    Console.WriteLine(fruit);
}
```

## 10.6. StringBuilder

Pour construire de grandes chaînes avec de nombreuses modifications successives, `StringBuilder` peut être plus efficace.

```csharp
using System.Text;

StringBuilder builder = new();

builder.Append("Bonjour ");
builder.Append("Alice");
builder.Append(" !");

string resultat = builder.ToString();

Console.WriteLine(resultat);
```

## 10.7. Raw string literals

Depuis C# 11, les chaînes brutes permettent d'éviter de nombreux caractères d'échappement.

```csharp
string json = """
{
    "nom": "Alice",
    "age": 25
}
""";
```

Elles sont particulièrement utiles pour le JSON, le SQL, le HTML et les expressions régulières.

---

# 11. TABLEAUX ET COLLECTIONS

## 11.1. Tableaux

Un tableau stocke plusieurs éléments du même type.

```csharp
int[] nombres = { 10, 20, 30, 40 };
```

Accéder à un élément :

```csharp
Console.WriteLine(nombres[0]);
```

Les indices commencent à zéro.

Modifier un élément :

```csharp
nombres[0] = 100;
```

Taille :

```csharp
Console.WriteLine(nombres.Length);
```

## 11.2. Tableaux multidimensionnels

```csharp
int[,] matrice =
{
    { 1, 2, 3 },
    { 4, 5, 6 }
};

Console.WriteLine(matrice[1, 2]); // 6
```

## 11.3. List<T>

Une liste est une collection dynamique.

```csharp
List<string> noms = new();

noms.Add("Alice");
noms.Add("Bob");
noms.Add("Thomas");

noms.Remove("Bob");

Console.WriteLine(noms.Count);
```

Parcourir une liste :

```csharp
foreach (string nom in noms)
{
    Console.WriteLine(nom);
}
```

## 11.4. Dictionary<TKey, TValue>

Un dictionnaire stocke des associations clé/valeur.

```csharp
Dictionary<string, int> ages = new();

ages["Alice"] = 25;
ages["Bob"] = 30;

Console.WriteLine(ages["Alice"]);
```

Accès sécurisé :

```csharp
if (ages.TryGetValue("Alice", out int age))
{
    Console.WriteLine(age);
}
```

## 11.5. HashSet<T>

Une collection qui interdit les doublons selon son comparateur d'égalité.

```csharp
HashSet<int> nombres = new();

nombres.Add(10);
nombres.Add(20);
nombres.Add(10);

Console.WriteLine(nombres.Count); // 2
```

## 11.6. Queue<T>

Une file fonctionne selon le principe FIFO : First In, First Out.

```csharp
Queue<string> file = new();

file.Enqueue("Alice");
file.Enqueue("Bob");

Console.WriteLine(file.Dequeue()); // Alice
```

## 11.7. Stack<T>

Une pile fonctionne selon le principe LIFO : Last In, First Out.

```csharp
Stack<string> pile = new();

pile.Push("A");
pile.Push("B");

Console.WriteLine(pile.Pop()); // B
```

## 11.8. Expressions de collection

Depuis C# 12, il est possible de créer plusieurs collections avec une syntaxe unifiée.

```csharp
int[] nombres = [1, 2, 3];

List<string> noms = ["Alice", "Bob"];

ReadOnlySpan<int> valeurs = [10, 20, 30];
```

L'opérateur `..` permet d'inclure les éléments d'une autre collection.

```csharp
int[] premiers = [1, 2, 3];
int[] seconds = [4, 5, 6];

int[] resultat = [.. premiers, .. seconds];
```

---

# 12. PROGRAMMATION ORIENTÉE OBJET (POO)

La programmation orientée objet est un paradigme qui organise le code autour d'objets.

Un objet possède généralement :

- Un état : ses données.
- Un comportement : ses méthodes.
- Une identité : son existence propre.

Les quatre grands principes de la POO sont :

1. Encapsulation.
2. Héritage.
3. Polymorphisme.
4. Abstraction.

## 12.1. Classe et objet

Une classe est un modèle permettant de créer des objets.

```csharp
public class Personne
{
    public string Nom { get; set; } = "";

    public int Age { get; set; }

    public void SePresenter()
    {
        Console.WriteLine(
            $"Je m'appelle {Nom} et j'ai {Age} ans."
        );
    }
}
```

Créer un objet :

```csharp
Personne personne = new();

personne.Nom = "Alice";
personne.Age = 25;

personne.SePresenter();
```

## 12.2. Constructeurs

Un constructeur initialise un objet lors de sa création.

```csharp
public class Utilisateur
{
    public string Nom { get; }
    public int Age { get; }

    public Utilisateur(string nom, int age)
    {
        Nom = nom;
        Age = age;
    }
}
```

Utilisation :

```csharp
Utilisateur utilisateur = new("Alice", 25);
```

## 12.3. Encapsulation

L'encapsulation consiste à contrôler l'accès aux données d'un objet.

```csharp
public class CompteBancaire
{
    private decimal _solde;

    public decimal Solde => _solde;

    public void Deposer(decimal montant)
    {
        if (montant <= 0)
            throw new ArgumentOutOfRangeException(nameof(montant));

        _solde += montant;
    }
}
```

Le champ `_solde` est privé.

Il ne peut pas être modifié directement depuis l'extérieur de la classe.

## 12.4. Modificateurs d'accès

| Modificateur | Accessibilité |
|---|---|
| public | Accessible depuis partout où le type est visible. |
| private | Accessible uniquement dans le type contenant. |
| protected | Accessible dans le type et ses descendants. |
| internal | Accessible dans le même assembly. |
| protected internal | Même assembly OU type dérivé. |
| private protected | Même assembly ET type dérivé. |
| file | Limité au fichier source, pour certains types. |

## 12.5. Héritage

L'héritage permet à une classe de reprendre les membres d'une autre classe.

```csharp
public class Animal
{
    public string Nom { get; set; } = "";

    public void Dormir()
    {
        Console.WriteLine("L'animal dort.");
    }
}

public class Chien : Animal
{
    public void Aboyer()
    {
        Console.WriteLine("Wouf !");
    }
}
```

Utilisation :

```csharp
Chien chien = new();

chien.Nom = "Rex";
chien.Dormir();
chien.Aboyer();
```

## 12.6. Polymorphisme

Le polymorphisme permet de manipuler différents objets au travers d'un type commun.

```csharp
public class Animal
{
    public virtual void FaireDuBruit()
    {
        Console.WriteLine("Bruit inconnu.");
    }
}

public class Chien : Animal
{
    public override void FaireDuBruit()
    {
        Console.WriteLine("Wouf !");
    }
}

public class Chat : Animal
{
    public override void FaireDuBruit()
    {
        Console.WriteLine("Miaou !");
    }
}
```

Utilisation :

```csharp
Animal[] animaux =
[
    new Chien(),
    new Chat()
];

foreach (Animal animal in animaux)
{
    animal.FaireDuBruit();
}
```

Le comportement exécuté dépend du type réel de l'objet.

## 12.7. Classes abstraites

Une classe abstraite sert de modèle à des classes dérivées.

Elle ne peut pas être instanciée directement.

```csharp
public abstract class Forme
{
    public abstract double CalculerAire();
}

public class Cercle : Forme
{
    public double Rayon { get; }

    public Cercle(double rayon)
    {
        Rayon = rayon;
    }

    public override double CalculerAire()
    {
        return Math.PI * Rayon * Rayon;
    }
}
```

## 12.8. Interfaces

Une interface définit un contrat.

```csharp
public interface IPayable
{
    decimal CalculerMontant();
}
```

Implémentation :

```csharp
public class Facture : IPayable
{
    public decimal Montant { get; set; }

    public decimal CalculerMontant()
    {
        return Montant;
    }
}
```

Une classe peut implémenter plusieurs interfaces.

```csharp
public class Service : IDisposable, IComparable<Service>
{
    public void Dispose()
    {
        // Libération des ressources.
    }

    public int CompareTo(Service? other)
    {
        return 0;
    }
}
```

## 12.9. static

Un membre statique appartient au type lui-même, et non à une instance.

```csharp
public class Calculatrice
{
    public static int Additionner(int a, int b)
    {
        return a + b;
    }
}
```

Utilisation :

```csharp
int resultat = Calculatrice.Additionner(10, 20);
```

## 12.10. sealed

Le mot-clé `sealed` empêche l'héritage d'une classe.

```csharp
public sealed class Configuration
{
}
```

Il peut également empêcher la redéfinition d'une méthode virtuelle dans une classe dérivée.

---

# 13. STRUCTURES, ENUMERATIONS ET RECORDS

## 13.1. Struct

Une structure est un type valeur.

```csharp
public struct Point
{
    public int X { get; set; }
    public int Y { get; set; }
}
```

Utilisation :

```csharp
Point point = new()
{
    X = 10,
    Y = 20
};
```

Les structures sont adaptées aux petites valeurs ayant une sémantique de copie.

Attention : un struct n'est pas nécessairement stocké sur la pile. Son emplacement dépend du contexte d'utilisation.

## 13.2. Record

Un record est conçu pour représenter des données et fournit une égalité fondée sur les valeurs.

```csharp
public record Personne(string Nom, int Age);
```

Utilisation :

```csharp
Personne personne1 = new("Alice", 25);
Personne personne2 = new("Alice", 25);

Console.WriteLine(personne1 == personne2); // True
```

Avec un record class, l'égalité compare principalement les valeurs des membres utilisés par la sémantique du record.

## 13.3. Record struct

Un record struct est un type valeur possédant la sémantique de données des records.

```csharp
public readonly record struct Coordonnees(
    double Latitude,
    double Longitude
);
```

## 13.4. Expressions with

Les records prennent en charge la création d'une copie modifiée.

```csharp
public record Utilisateur(string Nom, int Age);

Utilisateur original = new("Alice", 25);

Utilisateur modifie = original with
{
    Age = 26
};
```

L'objet initial n'est pas modifié.

Attention : `with` effectue une copie superficielle. Les objets référencés par les membres ne sont pas automatiquement clonés en profondeur.

## 13.5. Enum

Une énumération définit un ensemble de constantes nommées.

```csharp
public enum StatutCommande
{
    EnAttente,
    EnPreparation,
    Expediee,
    Livree,
    Annulee
}
```

Utilisation :

```csharp
StatutCommande statut = StatutCommande.Expediee;

if (statut == StatutCommande.Expediee)
{
    Console.WriteLine("La commande est expédiée.");
}
```

---

# 14. GESTION DES ERREURS ET EXCEPTIONS

## 14.1. Comprendre les exceptions

Une exception représente un événement anormal qui interrompt le déroulement normal d'une opération.

Exemples :
- Division par zéro.
- Fichier introuvable.
- Accès refusé.
- Argument invalide.
- Connexion réseau interrompue.

## 14.2. try / catch

```csharp
try
{
    int resultat = 10 / 0;
}
catch (DivideByZeroException ex)
{
    Console.WriteLine(ex.Message);
}
```

## 14.3. finally

Le bloc `finally` est exécuté après le traitement du bloc try/catch, sauf interruption exceptionnelle du processus.

```csharp
try
{
    Console.WriteLine("Début");
}
catch (Exception ex)
{
    Console.WriteLine(ex.Message);
}
finally
{
    Console.WriteLine("Fin du traitement.");
}
```

## 14.4. Lever une exception

```csharp
static void VerifierAge(int age)
{
    if (age < 18)
    {
        throw new ArgumentException(
            "L'âge doit être supérieur ou égal à 18.",
            nameof(age)
        );
    }
}
```

## 14.5. Exceptions personnalisées

```csharp
public class SoldeInsuffisantException : Exception
{
    public SoldeInsuffisantException(string message)
        : base(message)
    {
    }
}
```

Utilisation :

```csharp
throw new SoldeInsuffisantException(
    "Le solde est insuffisant."
);
```

**Bonne pratique :**

Ne pas utiliser les exceptions pour gérer les situations normales et prévisibles.

Pour une conversion, une recherche ou une opération pouvant échouer normalement, préférer des méthodes comme :

- `TryParse`.
- `TryGetValue`.
- `TryDequeue`.
- Des types de résultats explicites.

---

# 15. GESTION DE LA MÉMOIRE ET GARBAGE COLLECTOR

## 15.1. Stack et Heap

Deux notions importantes :

**Stack (pile)**

La pile d'exécution conserve notamment les informations liées aux appels de méthodes et aux variables locales.

**Heap (tas)**

Le tas managé héberge notamment les objets de référence et certaines allocations de types valeur.

Il ne faut pas confondre type valeur et allocation sur la pile.

Un struct peut être stocké :
- Dans une variable locale.
- Comme membre d'un objet sur le tas.
- Dans un tableau.
- Dans d'autres emplacements selon son contexte.

## 15.2. Types valeur et types référence

| Type valeur | Type référence |
|---|---|
| int | class |
| bool | string |
| double | array |
| struct | delegate |
| enum | record class |

Un type valeur contient directement sa valeur.

Un type référence contient une référence vers un objet.

## 15.3. Garbage Collector

Le Garbage Collector (GC) est le mécanisme de gestion automatique de la mémoire managée.

Il identifie les objets qui ne sont plus accessibles depuis les racines connues du runtime et récupère leur mémoire.

Il fonctionne avec plusieurs générations :

- Génération 0 : objets récemment alloués.
- Génération 1 : objets ayant survécu à une première collecte.
- Génération 2 : objets ayant une durée de vie plus longue.
- LOH : Large Object Heap, destiné notamment aux grandes allocations.

## 15.4. IDisposable

Certaines ressources nécessitent une libération explicite :

- Fichiers.
- Flux.
- Connexions.
- Ressources natives.
- Certains objets réseau.

On utilise `IDisposable` et généralement `using`.

```csharp
using FileStream fichier = File.OpenRead("document.txt");

// Lecture du fichier.
```

À la sortie de la portée, `Dispose()` est appelé automatiquement.

## 15.5. Async dispose

Pour les ressources nécessitant une libération asynchrone :

```csharp
await using var stream = new FileStream(
    "document.txt",
    FileMode.Open,
    FileAccess.Read,
    FileShare.Read,
    4096,
    useAsync: true
);
```

Le type doit prendre en charge `IAsyncDisposable`.

---

# 16. LINQ : MANIPULATION DES DONNÉES

LINQ signifie Language Integrated Query.

Il permet de rechercher, filtrer, transformer et agréger des données directement en C#.

Namespace :

```csharp
using System.Linq;
```

## 16.1. Exemple de collection

```csharp
List<int> nombres = [1, 2, 3, 4, 5, 6];
```

## 16.2. Where

Filtrer des éléments.

```csharp
var resultat = nombres.Where(n => n > 3);
```

Résultat :

```text
4, 5, 6
```

## 16.3. Select

Transformer les éléments.

```csharp
var carres = nombres.Select(n => n * n);
```

## 16.4. OrderBy et OrderByDescending

```csharp
var croissant = nombres.OrderBy(n => n);

var decroissant = nombres.OrderByDescending(n => n);
```

## 16.5. First et FirstOrDefault

```csharp
int premier = nombres.First();

int? resultat = nombres
    .Where(n => n > 100)
    .Cast<int?>()
    .FirstOrDefault();
```

`First()` déclenche une exception si aucun élément n'existe.

`FirstOrDefault()` renvoie la valeur par défaut.

## 16.6. Any et All

```csharp
bool contientGrandNombre = nombres.Any(n => n > 5);

bool tousPositifs = nombres.All(n => n > 0);
```

## 16.7. Sum, Average, Min et Max

```csharp
int somme = nombres.Sum();

double moyenne = nombres.Average();

int minimum = nombres.Min();

int maximum = nombres.Max();
```

## 16.8. GroupBy

```csharp
var personnes = new[]
{
    new { Nom = "Alice", Ville = "Paris" },
    new { Nom = "Bob", Ville = "Lyon" },
    new { Nom = "Thomas", Ville = "Paris" }
};

var groupes = personnes.GroupBy(p => p.Ville);

foreach (var groupe in groupes)
{
    Console.WriteLine(groupe.Key);

    foreach (var personne in groupe)
    {
        Console.WriteLine(personne.Nom);
    }
}
```

## 16.9. Syntaxe Query

LINQ propose également une syntaxe proche de SQL.

```csharp
var resultat =
    from nombre in nombres
    where nombre > 3
    orderby nombre descending
    select nombre;
```

## 16.10. Exécution différée

De nombreuses opérations LINQ utilisent l'exécution différée.

```csharp
var resultat = nombres.Where(n => n > 3);
```

À ce stade, le filtrage n'est généralement pas encore exécuté.

Il sera effectué lors de l'énumération.

Pour matérialiser le résultat :

```csharp
List<int> liste = resultat.ToList();
```

Ou :

```csharp
int[] tableau = resultat.ToArray();
```

---

# 17. DÉLÉGUÉS ET ÉVÉNEMENTS

## 17.1. Délégués

Un délégué représente une référence vers une méthode compatible avec une signature donnée.

```csharp
public delegate int Operation(int a, int b);
```

Utilisation :

```csharp
static int Additionner(int a, int b)
{
    return a + b;
}

Operation operation = Additionner;

int resultat = operation(10, 20);
```

## 17.2. Action

`Action` représente une méthode qui ne retourne aucune valeur.

```csharp
Action<string> afficher = message =>
{
    Console.WriteLine(message);
};

afficher("Bonjour !");
```

## 17.3. Func

`Func` représente une méthode qui retourne une valeur.

```csharp
Func<int, int, int> additionner = (a, b) => a + b;

int resultat = additionner(10, 20);
```

Le dernier paramètre générique représente le type de retour.

## 17.4. Predicate

`Predicate<T>` représente une méthode qui prend un élément et retourne un booléen.

```csharp
Predicate<int> estPair = n => n % 2 == 0;

Console.WriteLine(estPair(10));
```

## 17.5. Événements

Les événements permettent à un objet de notifier d'autres objets lorsqu'une action se produit.

```csharp
public class Bouton
{
    public event EventHandler? Clique;

    public void Cliquer()
    {
        Clique?.Invoke(this, EventArgs.Empty);
    }
}
```

Abonnement :

```csharp
Bouton bouton = new();

bouton.Clique += (sender, args) =>
{
    Console.WriteLine("Bouton cliqué !");
};

bouton.Cliquer();
```

Un événement encapsule un mécanisme de notification basé sur les délégués.

---

# 18. PROGRAMMATION ASYNCHRONE : ASYNC / AWAIT

## 18.1. Pourquoi l'asynchronisme ?

Certaines opérations prennent du temps :

- Appels HTTP.
- Accès à une base de données.
- Lecture de fichiers.
- Communication réseau.
- Appels à des services externes.

L'asynchronisme permet d'éviter de bloquer inutilement un thread pendant l'attente de ces opérations.

## 18.2. async et await

```csharp
static async Task Main()
{
    await ExecuterAsync();
}

static async Task ExecuterAsync()
{
    Console.WriteLine("Début");

    await Task.Delay(2000);

    Console.WriteLine("Fin");
}
```

`async` permet notamment d'utiliser `await` dans une méthode.

`await` attend la fin d'une opération asynchrone sans bloquer le thread pendant cette attente.

## 18.3. Task

`Task` représente une opération asynchrone qui ne retourne pas directement de résultat.

```csharp
static async Task TelechargerAsync()
{
    await Task.Delay(1000);
}
```

## 18.4. Task<T>

`Task<T>` représente une opération asynchrone qui produit une valeur.

```csharp
static async Task<int> CalculerAsync()
{
    await Task.Delay(1000);

    return 42;
}
```

Utilisation :

```csharp
int resultat = await CalculerAsync();
```

## 18.5. HttpClient

Exemple concret d'appel HTTP :

```csharp
using System.Net.Http;

using HttpClient client = new();

string contenu = await client.GetStringAsync(
    "https://example.com"
);

Console.WriteLine(contenu);
```

Dans une application réelle, `HttpClient` est généralement réutilisé ou géré par `IHttpClientFactory` afin d'éviter les problèmes liés à une création excessive d'instances.

## 18.6. ValueTask

`ValueTask<T>` est une alternative à `Task<T>` dans certains scénarios où le résultat est fréquemment disponible de manière synchrone.

```csharp
static ValueTask<int> ObtenirValeurAsync()
{
    return ValueTask.FromResult(42);
}
```

Il ne faut pas remplacer systématiquement Task par ValueTask.

Son utilisation doit être justifiée par des mesures de performance.

## 18.7. IAsyncEnumerable<T>

Permet de parcourir des données produites progressivement de manière asynchrone.

```csharp
static async IAsyncEnumerable<int> GenererNombresAsync()
{
    for (int i = 1; i <= 5; i++)
    {
        await Task.Delay(500);

        yield return i;
    }
}
```

Utilisation :

```csharp
await foreach (int nombre in GenererNombresAsync())
{
    Console.WriteLine(nombre);
}
```

## 18.8. Task.WhenAll

Attend plusieurs opérations asynchrones.

```csharp
Task t1 = Task.Delay(1000);
Task t2 = Task.Delay(2000);
Task t3 = Task.Delay(1500);

await Task.WhenAll(t1, t2, t3);
```

Les opérations sont lancées avant l'attente.

Attention : asynchronisme et parallélisme sont deux notions différentes.

---

# 19. FICHIERS ET ENTRÉES/SORTIES

## 19.1. Lire un fichier

```csharp
string contenu = File.ReadAllText("document.txt");

Console.WriteLine(contenu);
```

## 19.2. Écrire un fichier

```csharp
File.WriteAllText(
    "document.txt",
    "Bonjour depuis C#!"
);
```

## 19.3. Ajouter du contenu

```csharp
File.AppendAllText(
    "document.txt",
    "\nNouvelle ligne."
);
```

## 19.4. Lire un fichier de manière asynchrone

```csharp
string contenu = await File.ReadAllTextAsync(
    "document.txt"
);
```

## 19.5. Manipuler les dossiers

```csharp
Directory.CreateDirectory("Documents");

bool existe = Directory.Exists("Documents");

Directory.Delete("Documents", recursive: true);
```

Attention : la suppression récursive peut supprimer définitivement tous les fichiers contenus dans le dossier.

---

# 20. GÉNÉRIQUES

Les génériques permettent d'écrire du code réutilisable avec différents types.

## 20.1. Classe générique

```csharp
public class Boite<T>
{
    public T? Valeur { get; set; }
}
```

Utilisation :

```csharp
Boite<int> boiteNombre = new()
{
    Valeur = 42
};

Boite<string> boiteTexte = new()
{
    Valeur = "Bonjour"
};
```

## 20.2. Méthode générique

```csharp
static void Afficher<T>(T valeur)
{
    Console.WriteLine(valeur);
}
```

Appels :

```csharp
Afficher<int>(42);
Afficher<string>("Bonjour");

// Inférence de type :
Afficher(100);
```

## 20.3. Contraintes génériques

Les contraintes limitent les types pouvant être utilisés.

```csharp
public class Repository<T>
    where T : class
{
}
```

Principales contraintes :

| Contrainte | Signification |
|---|---|
| where T : class | Type référence. |
| where T : struct | Type valeur non nullable. |
| where T : notnull | Type non nullable. |
| where T : new() | Constructeur public sans paramètre. |
| where T : BaseType | Hérite d'un type donné. |
| where T : IInterface | Implémente une interface. |
| where T : unmanaged | Type non managé. |

Exemple :

```csharp
static T Creer<T>()
    where T : new()
{
    return new T();
}
```

---

# 21. PATTERN MATCHING

Le pattern matching permet de tester une valeur et d'en extraire des informations selon sa structure.

## 21.1. Pattern de type

```csharp
object valeur = "Bonjour";

if (valeur is string texte)
{
    Console.WriteLine(texte.Length);
}
```

## 21.2. Pattern de constantes

```csharp
int code = 200;

string resultat = code switch
{
    200 => "Succès",
    404 => "Introuvable",
    500 => "Erreur serveur",
    _ => "Code inconnu"
};
```

## 21.3. Pattern relationnel

```csharp
int age = 25;

string categorie = age switch
{
    < 18 => "Mineur",
    >= 18 and < 65 => "Adulte",
    >= 65 => "Senior"
};
```

## 21.4. Pattern logique

Les mots-clés disponibles comprennent :

- `and`
- `or`
- `not`

Exemple :

```csharp
if (age is >= 18 and < 65)
{
    Console.WriteLine("Adulte.");
}
```

## 21.5. Property patterns

```csharp
public class Utilisateur
{
    public string Nom { get; set; } = "";
    public int Age { get; set; }
}
```

Utilisation :

```csharp
if (utilisateur is
    {
        Nom: "Alice",
        Age: >= 18
    })
{
    Console.WriteLine("Utilisateur majeur nommé Alice.");
}
```

## 21.6. List patterns

```csharp
int[] nombres = [1, 2, 3];

if (nombres is [1, 2, 3])
{
    Console.WriteLine("Séquence reconnue.");
}
```

Le pattern `..` permet de représenter une séquence de longueur variable.

```csharp
if (nombres is [1, .., 3])
{
    Console.WriteLine("Début et fin reconnus.");
}
```

---

# 22. NULLABLE REFERENCE TYPES

Depuis C# 8, le langage propose un système d'analyse des références nullables.

Il permet de distinguer les références qui peuvent contenir `null` de celles qui ne sont pas censées en contenir.

## 22.1. Référence non nullable

```csharp
string nom = "Alice";
```

## 22.2. Référence nullable

```csharp
string? nom = null;
```

## 22.3. Vérification

```csharp
string? nom = null;

if (nom is not null)
{
    Console.WriteLine(nom.Length);
}
```

## 22.4. Null-forgiving operator

```csharp
string? nom = ObtenirNom();

Console.WriteLine(nom!.Length);
```

Le symbole `!` indique au compilateur que le développeur affirme que la valeur n'est pas null.

Il ne réalise aucune vérification à l'exécution.

Une mauvaise utilisation peut provoquer une NullReferenceException.

---

# 23. SPAN<T>, MEMORY<T> ET PERFORMANCES

## 23.1. Span<T>

`Span<T>` représente une zone contiguë de mémoire.

Il peut représenter :
- Un tableau.
- Une portion de tableau.
- Une partie d'une chaîne sous forme de caractères.
- Une autre zone mémoire compatible.

Exemple :

```csharp
int[] nombres = [10, 20, 30, 40, 50];

Span<int> portion = nombres.AsSpan(1, 3);

portion[0] = 999;

Console.WriteLine(nombres[1]); // 999
```

La modification concerne directement le tableau d'origine.

## 23.2. ReadOnlySpan<T>

Représente une vue en lecture seule.

```csharp
int[] nombres = [10, 20, 30];

ReadOnlySpan<int> valeurs = nombres;

Console.WriteLine(valeurs[0]);
```

## 23.3. Memory<T>

`Memory<T>` offre une abstraction mémoire compatible avec plusieurs scénarios asynchrones.

```csharp
Memory<int> memoire = new int[10];

Span<int> portion = memoire.Span;

portion[0] = 42;
```

Contrairement à `Span<T>`, `Memory<T>` peut être conservé dans des objets et utilisé dans des scénarios asynchrones.

## 23.4. ref struct

Certains types, comme `Span<T>`, sont des `ref struct`.

Ils sont soumis à des restrictions particulières concernant leur stockage, leur capture et leur durée de vie.

Ces restrictions protègent la sécurité mémoire.

## 23.5. Quand utiliser Span ?

Span est particulièrement intéressant pour :

- Réduire les allocations.
- Manipuler des portions de tableaux.
- Traiter des buffers.
- Parser du texte.
- Optimiser les opérations mémoire.

Il ne faut cependant pas utiliser Span partout.

Une optimisation doit être justifiée par un besoin réel et des mesures.

---

# 24. PROGRAMMATION PARALLÈLE ET CONCURRENCE

## 24.1. Différence entre concurrence et parallélisme

**Concurrence :** plusieurs opérations progressent sur une même période, éventuellement en alternance.

**Parallélisme :** plusieurs opérations sont réellement exécutées simultanément, généralement sur plusieurs cœurs.

## 24.2. Task.Run

Pour exécuter une opération CPU intensive sur un thread du ThreadPool :

```csharp
int resultat = await Task.Run(() =>
{
    int somme = 0;

    for (int i = 0; i < 1_000_000; i++)
    {
        somme += i;
    }

    return somme;
});
```

`Task.Run` n'est généralement pas nécessaire pour simplement attendre une opération réseau ou fichier déjà asynchrone.

## 24.3. Parallel.For

```csharp
Parallel.For(0, 10, i =>
{
    Console.WriteLine(i);
});
```

## 24.4. Lock

Le verrouillage permet de protéger une section critique.

```csharp
private readonly object _verrou = new();

private int _compteur;

public void Incrementer()
{
    lock (_verrou)
    {
        _compteur++;
    }
}
```

## 24.5. System.Threading.Lock

Depuis C# 13, le type `System.Threading.Lock` permet de fournir un mécanisme de synchronisation adapté à l'instruction lock.

```csharp
private readonly Lock _verrou = new();

private int _compteur;

public void Incrementer()
{
    lock (_verrou)
    {
        _compteur++;
    }
}
```

## 24.6. CancellationToken

Permet d'annuler une opération coopérative.

```csharp
static async Task ExecuterAsync(
    CancellationToken cancellationToken)
{
    await Task.Delay(
        5000,
        cancellationToken
    );
}
```

Utilisation :

```csharp
using CancellationTokenSource source = new();

source.CancelAfter(2000);

try
{
    await ExecuterAsync(source.Token);
}
catch (OperationCanceledException)
{
    Console.WriteLine("Opération annulée.");
}
```

## 24.7. Channels

`System.Threading.Channels` permet de mettre en place des mécanismes de communication asynchrone entre producteurs et consommateurs.

```csharp
using System.Threading.Channels;

Channel<int> channel = Channel.CreateUnbounded<int>();

await channel.Writer.WriteAsync(42);

channel.Writer.Complete();

await foreach (int valeur in channel.Reader.ReadAllAsync())
{
    Console.WriteLine(valeur);
}
```

---

# 25. LES FONCTIONNALITÉS MODERNES DE C# 12

C# 12 introduit plusieurs améliorations importantes.

## 25.1. Primary constructors

Les constructeurs principaux permettent de déclarer les paramètres directement dans la déclaration d'une classe ou d'une structure.

```csharp
public class Personne(string nom, int age)
{
    public void Afficher()
    {
        Console.WriteLine($"{nom}, {age} ans.");
    }
}
```

Il n'est plus nécessaire de déclarer explicitement un constructeur classique.

Attention : contrairement aux records, les classes ordinaires ne génèrent pas automatiquement des propriétés publiques à partir de ces paramètres.

## 25.2. Collection expressions

```csharp
int[] nombres = [1, 2, 3];

List<string> noms = ["Alice", "Bob"];
```

## 25.3. Inline arrays

C# 12 permet également de déclarer des tableaux intégrés de taille fixe avec l'attribut `InlineArray`.

Cette fonctionnalité est principalement destinée aux scénarios avancés de performance et de manipulation mémoire.

## 25.4. Alias de types

C# 12 permet de créer des alias pour certains types complexes.

```csharp
using MesNombres = int[];
```

---

# 26. LES FONCTIONNALITÉS MODERNES DE C# 13

C# 13 apporte notamment des évolutions aux collections, à la gestion des références et à la synchronisation.

## 26.1. params collections

Historiquement, `params` était principalement utilisé avec les tableaux.

C# 13 permet de l'utiliser avec d'autres types de collections compatibles.

```csharp
static int Additionner(params ReadOnlySpan<int> nombres)
{
    int somme = 0;

    foreach (int nombre in nombres)
    {
        somme += nombre;
    }

    return somme;
}
```

Utilisation :

```csharp
int resultat = Additionner(1, 2, 3, 4, 5);
```

Cela permet de concevoir des API plus flexibles et potentiellement plus efficaces.

## 26.2. Nouveau type Lock

Le type `System.Threading.Lock` permet de synchroniser l'accès à une ressource partagée.

```csharp
private readonly Lock _lock = new();

public void Modifier()
{
    lock (_lock)
    {
        // Section critique.
    }
}
```

## 26.3. ref struct améliorés

C# 13 assouplit certaines restrictions concernant les `ref struct`.

Ils peuvent notamment être utilisés dans davantage de scénarios liés aux interfaces et aux méthodes `async` ou aux itérateurs, sous réserve de respecter les contraintes de durée de vie.

## 26.4. Nouvelle directive partial

C# 13 permet notamment davantage de déclarations partielles pour certains membres.

Ces évolutions facilitent le travail des générateurs de code et des outils.

## 26.5. Opérateur d'indexation avec from-end

Les expressions de collection permettent de manipuler les éléments à partir de la fin.

```csharp
int[] nombres = [10, 20, 30, 40];

Console.WriteLine(nombres[^1]); // 40
```

L'opérateur `^` représente un index compté depuis la fin.

---

# 27. LES NOUVEAUTÉS DE C# 14

C# 14 est associé à .NET 10.

Il introduit notamment les membres d'extension, le mot-clé `field` et plusieurs améliorations du langage.

## 27.1. Extension members

Avant C# 14, les méthodes d'extension étaient généralement déclarées sous cette forme :

```csharp
public static class StringExtensions
{
    public static bool EstVide(this string texte)
    {
        return string.IsNullOrWhiteSpace(texte);
    }
}
```

Utilisation :

```csharp
string texte = "";

Console.WriteLine(texte.EstVide());
```

C# 14 introduit les blocs d'extension.

Ils permettent d'étendre des types avec davantage de membres.

```csharp
public static class StringExtensions
{
    extension(string texte)
    {
        public bool EstVide => string.IsNullOrWhiteSpace(texte);

        public string Inverser()
        {
            return new string(texte.Reverse().ToArray());
        }
    }
}
```

Utilisation :

```csharp
string texte = "Bonjour";

Console.WriteLine(texte.EstVide);
Console.WriteLine(texte.Inverser());
```

Les membres d'extension peuvent notamment inclure :
- Des propriétés d'instance.
- Des méthodes d'instance.
- Des membres statiques d'extension.
- Des opérateurs d'extension.

Ils ne modifient pas réellement le type d'origine.

## 27.2. Mot-clé field

Le mot-clé `field` donne accès au champ de sauvegarde généré automatiquement par le compilateur pour une propriété.

Avant :

```csharp
private string _nom = "";

public string Nom
{
    get => _nom;

    set
    {
        _nom = value.Trim();
    }
}
```

Avec C# 14 :

```csharp
public string Nom
{
    get;
    set => field = value.Trim();
}
```

Le compilateur génère le champ de sauvegarde.

Autre exemple :

```csharp
public string Email
{
    get;
    set => field = value?.Trim().ToLowerInvariant()
        ?? string.Empty;
}
```

Cette syntaxe permet de réduire le code répétitif.

## 27.3. Affectation conditionnelle avec null

C# 14 permet notamment l'affectation conditionnelle.

```csharp
utilisateur?.Nom = "Alice";
```

Si `utilisateur` est null, l'affectation n'est pas effectuée.

## 27.4. Améliorations de Span

C# 14 introduit davantage de conversions implicites entre certains types de collection et les abstractions `Span<T>` et `ReadOnlySpan<T>`.

Cela simplifie certaines API orientées performance.

## 27.5. Autres évolutions

C# 14 introduit également :

- L'amélioration de `nameof` avec les types génériques non construits.
- Des modificateurs sur certains paramètres lambda simples.
- Des événements et constructeurs partiels.
- Des opérateurs d'affectation composée définis par l'utilisateur.
- De nouvelles directives pour les applications basées sur des fichiers.

---

# 28. LES NOUVEAUTÉS DE C# 15

C# 15 est associé à .NET 11 et constitue la version majeure du langage en novembre 2026.

Il introduit plusieurs fonctionnalités importantes concernant la modélisation des données, les collections, les extensions et le contrôle de flux.

## 28.1. Types Union (Union Types)

### Définition

Un type union représente une valeur qui peut appartenir à un ensemble fermé de types différents.

Contrairement à une hiérarchie classique, les types composants n'ont pas besoin de partager une classe parente ou une interface commune.

Cette fonctionnalité permet de représenter précisément les différentes possibilités d'une valeur.

### Exemple

```csharp
public record class Chat(string Nom);

public record class Chien(string Nom);

public record class Oiseau(string Nom);

public union Animal(Chat, Chien, Oiseau);
```

Le type `Animal` peut contenir :
- Un Chat.
- Un Chien.
- Un Oiseau.

### Utilisation

```csharp
Animal animal = new Chien("Rex");
```

Les conversions implicites depuis les types composants sont prises en charge.

### Pattern matching exhaustif

```csharp
static string ObtenirNom(Animal animal)
{
    return animal switch
    {
        Chien chien => chien.Nom,
        Chat chat => chat.Nom,
        Oiseau oiseau => oiseau.Nom
    };
}
```

Le compilateur vérifie que tous les cas de l'union sont traités.

Il n'est pas nécessaire d'ajouter une branche `_` si tous les cas sont couverts.

### Cas d'utilisation

Les types union sont particulièrement intéressants pour :

- Les résultats d'opérations.
- Les réponses d'API.
- Les états d'un workflow.
- Les événements métier.
- Les modèles de données fermés.

Exemple conceptuel :

```csharp
public record class Succes(string Message);

public record class Echec(string Erreur);

public record class EnAttente;

public union ResultatOperation(
    Succes,
    Echec,
    EnAttente
);
```

Une opération peut désormais représenter explicitement trois résultats possibles.

**Avantage :** le modèle de données exprime directement les états autorisés.

## 28.2. Hiérarchies fermées (Closed Hierarchies)

### Définition

C# 15 introduit le modificateur `closed`.

Il permet de déclarer une classe dont les descendants directs ne peuvent être déclarés que dans le même assembly.

Une classe `closed` est implicitement abstraite.

### Exemple

```csharp
public closed record class EtatCommande;

public record class EnAttente : EtatCommande;

public record class Expediee : EtatCommande;

public record class Annulee : EtatCommande;
```

Les trois types représentent les descendants directs autorisés.

### Pattern matching exhaustif

```csharp
static string ObtenirDescription(EtatCommande etat)
{
    return etat switch
    {
        EnAttente => "Commande en attente.",
        Expediee => "Commande expédiée.",
        Annulee => "Commande annulée."
    };
}
```

Le compilateur connaît les descendants directs et peut vérifier l'exhaustivité.

### Attention à l'héritage indirect

Une hiérarchie fermée n'est pas automatiquement fermée de manière transitive.

Si un descendant intermédiaire est lui-même ouvert, il peut encore avoir des descendants dans d'autres assemblies.

Il faut donc déclarer également les types intermédiaires `closed` lorsque l'on souhaite contrôler toute la hiérarchie.

### Cas d'utilisation

- États d'une commande.
- États d'authentification.
- États d'une connexion.
- Types de notifications.
- Modèles métier contrôlés.

## 28.3. Arguments dans les expressions de collection

C# 15 introduit la possibilité de fournir des arguments au mécanisme de construction d'une collection avec `with(...)`.

Cela permet notamment de transmettre des paramètres comme une capacité initiale ou un comparateur.

### Exemple classique

```csharp
HashSet<string> emails = new(
    StringComparer.OrdinalIgnoreCase
)
{
    "alice@example.com",
    "ALICE@example.com"
};
```

### Avec C# 15

```csharp
HashSet<string> emails =
[
    with(StringComparer.OrdinalIgnoreCase),
    "alice@example.com",
    "ALICE@example.com"
];
```

Les deux chaînes sont considérées comme égales par le comparateur insensible à la casse.

### Autre exemple

```csharp
List<string> noms =
[
    with(capacity: 100),
    "Alice",
    "Bob"
];
```

### Utilité

Cette fonctionnalité améliore :
- Le contrôle de l'initialisation.
- La configuration des collections.
- La lisibilité.
- L'utilisation des expressions de collection avec des constructeurs personnalisés.

## 28.4. Indexeurs d'extension

### Définition

C# 14 introduit les blocs d'extension.

C# 15 les complète avec la possibilité de déclarer des indexeurs d'extension.

Un indexeur permet d'accéder à une valeur avec la syntaxe :

```csharp
objet[index]
```

### Exemple

```csharp
public static class SequenceExtensions
{
    extension(IEnumerable<int> sequence)
    {
        public int this[int index]
        {
            get => sequence.ElementAt(index);
        }
    }
}
```

Utilisation :

```csharp
IEnumerable<int> nombres = Enumerable.Range(1, 10);

int troisieme = nombres[2];

Console.WriteLine(troisieme); // 3
```

### Avantages

- Syntaxe naturelle.
- Extension de types existants.
- Meilleure lisibilité de certaines API.

### Attention

L'exemple utilise `ElementAt`, qui peut parcourir une séquence depuis son début.

Sur une séquence qui ne possède pas d'accès direct par index, les performances peuvent être moins bonnes qu'avec un tableau ou une liste.

## 28.5. break et continue étiquetés

### Définition

C# 15 permet de nommer une boucle ou un switch afin de cibler précisément une structure englobante avec `break` ou `continue`.

Cela simplifie le contrôle de flux dans les boucles imbriquées.

### Exemple

```csharp
recherche:
foreach (var categorie in categories)
{
    foreach (var produit in categorie.Produits)
    {
        if (produit.Sku == skuRecherche)
        {
            resultat = produit;
            break recherche;
        }
    }
}
```

Le `break recherche` quitte directement la boucle identifiée.

### Continue étiqueté

```csharp
lignes:
for (int ligne = 0; ligne < 10; ligne++)
{
    for (int colonne = 0; colonne < 10; colonne++)
    {
        if (colonne == 5)
        {
            continue lignes;
        }

        Console.WriteLine($"{ligne}, {colonne}");
    }
}
```

Le `continue lignes` passe à l'itération suivante de la boucle extérieure.

### Avantages

- Réduction des variables booléennes de contrôle.
- Suppression de certains usages de `goto`.
- Contrôle de flux plus explicite.
- Meilleure lisibilité des recherches imbriquées.

## 28.6. Membres statiques non virtuels dans les interfaces

C# 15 améliore la compatibilité des membres statiques d'interface sur des runtimes plus anciens.

Il devient possible de déclarer des méthodes statiques d'aide dans une interface sans imposer une implémentation à chaque type.

### Exemple

```csharp
public interface IMesure
{
    public static double ConvertirEnMetres(
        double centimetres)
    {
        return centimetres / 100;
    }
}
```

Utilisation :

```csharp
double metres = IMesure.ConvertirEnMetres(250);

Console.WriteLine(metres); // 2.5
```

Il faut distinguer ces membres statiques non virtuels des membres `static abstract` ou `static virtual`, qui possèdent d'autres exigences de compatibilité avec le runtime.

## 28.7. Sécurité mémoire (Memory Safety)

C# 15 introduit une évolution importante de la gestion des contextes non sécurisés.

Cette fonctionnalité est disponible en préversion et doit être activée explicitement.

### Contexte unsafe classique

```csharp
unsafe
{
    int nombre = 42;

    int* pointeur = &nombre;

    Console.WriteLine(*pointeur);
}
```

Le code unsafe permet de manipuler directement des pointeurs.

### Expression unsafe

C# 15 introduit une expression permettant d'isoler le contexte non sécurisé à une seule expression.

```csharp
class Entete
{
    static readonly int Signature =
        unsafe(LireSignature());
}
```

Cette syntaxe est utile dans certains emplacements où un bloc `unsafe` traditionnel ne peut pas être utilisé.

### Évolution des règles

C# 15 commence à distinguer plus précisément :
- La manipulation des pointeurs.
- L'accès effectif à la mémoire non managée.
- Les opérations nécessitant un contexte non sécurisé.

Les opérations qui déréférencent les pointeurs continuent de nécessiter des protections appropriées.

### Attention

La sécurité mémoire est une fonctionnalité avancée.

Elle doit être utilisée avec prudence, particulièrement dans les bibliothèques natives, les buffers et les opérations bas niveau.

### Activation de la préversion

Dans certains projets, il faut activer :

```xml
<PropertyGroup>
    <LangVersion>preview</LangVersion>
</PropertyGroup>
```

La fonctionnalité utilise également le feature flag :

```text
updated-memory-safety-rules
```

Il faut consulter la documentation de la version du SDK pour connaître les modalités exactes d'activation.

## 28.8. Tableau récapitulatif de C# 15

| Fonctionnalité | Objectif | Difficulté |
|---|---|---|
| Union Types | Représenter plusieurs types possibles. | Avancé |
| Closed Hierarchies | Limiter les descendants autorisés. | Avancé |
| Collection Arguments | Configurer les collections à leur création. | Intermédiaire |
| Extension Indexers | Ajouter des indexeurs à des types existants. | Avancé |
| Labeled break/continue | Contrôler les boucles imbriquées. | Intermédiaire |
| Static Interface Members | Ajouter des aides statiques aux interfaces. | Intermédiaire |
| Memory Safety | Améliorer le contrôle des opérations mémoire. | Expert |

---

# 29. COMPRENDRE .NET 11

## 29.1. Architecture générale

.NET 11 fournit l'environnement d'exécution et les bibliothèques nécessaires aux applications C#.

Les principaux composants sont :

- CLR : Common Language Runtime.
- JIT : compilateur à la volée.
- Garbage Collector : gestion automatique de la mémoire.
- BCL : Base Class Library.
- SDK : outils de développement.
- ASP.NET Core : framework web.
- Entity Framework Core : ORM.
- Native AOT : compilation native anticipée.

## 29.2. CLR

Le CLR est le runtime qui gère notamment :

- L'exécution du code managé.
- La gestion mémoire.
- Les exceptions.
- Le chargement des assemblies.
- Les mécanismes de sécurité et d'interopérabilité.

## 29.3. BCL

La Base Class Library regroupe les bibliothèques fondamentales de .NET.

Exemples :

```csharp
System.String
System.Int32
System.Collections.Generic.List<T>
System.IO.File
System.Threading.Tasks.Task
System.Net.Http.HttpClient
```

## 29.4. Frameworks principaux

| Framework | Utilisation |
|---|---|
| ASP.NET Core | Applications web et API. |
| Blazor | Interfaces web avec C#. |
| Entity Framework Core | Accès aux bases de données. |
| .NET MAUI | Applications multiplateformes. |
| WPF | Applications Windows avec interfaces graphiques. |
| Windows Forms | Applications de bureau Windows. |
| Orleans | Applications distribuées et systèmes à acteurs. |

## 29.5. ASP.NET Core

ASP.NET Core permet de développer des API et des applications web.

Exemple de Minimal API :

```csharp
var builder = WebApplication.CreateBuilder(args);

var app = builder.Build();

app.MapGet("/", () => "Bienvenue sur mon API !");

app.MapGet("/bonjour/{nom}", (string nom) =>
{
    return $"Bonjour {nom} !";
});

app.Run();
```

## 29.6. Entity Framework Core

EF Core est un ORM (Object-Relational Mapper).

Il permet de manipuler des bases de données avec des objets C#.

Exemple :

```csharp
public class Utilisateur
{
    public int Id { get; set; }

    public string Nom { get; set; } = "";
}
```

Un DbContext permet de gérer les opérations :

```csharp
public class ApplicationDbContext : DbContext
{
    public DbSet<Utilisateur> Utilisateurs => Set<Utilisateur>();
}
```

Exemple de requête :

```csharp
var utilisateurs = await dbContext.Utilisateurs
    .Where(u => u.Nom.StartsWith("A"))
    .ToListAsync();
```

## 29.7. Native AOT

Native AOT permet de compiler une application en code natif avant son exécution.

Configuration :

```xml
<PropertyGroup>
    <PublishAot>true</PublishAot>
</PropertyGroup>
```

Publication :

```bash
dotnet publish -c Release
```

Native AOT est intéressant pour :
- Les applications légères.
- Les outils en ligne de commande.
- Les démarrages rapides.
- Certains services cloud.

Il impose néanmoins des contraintes de compatibilité et de génération de code.

---

# 30. ARCHITECTURE LOGICIELLE ET BONNES PRATIQUES

## 30.1. Séparation des responsabilités

Une classe doit idéalement avoir une responsabilité clairement définie.

Mauvaise approche :

```csharp
public class GestionUtilisateur
{
    public void CreerUtilisateur()
    {
        // Validation.
        // Accès à la base de données.
        // Envoi d'un email.
        // Génération du rapport.
    }
}
```

Approche préférable :

```text
UtilisateurService
       |
       +-- UtilisateurValidator
       |
       +-- UtilisateurRepository
       |
       +-- EmailService
```

Chaque composant possède une responsabilité précise.

## 30.2. SOLID

Les cinq principes SOLID constituent des recommandations importantes en conception orientée objet.

**S — Single Responsibility Principle**

Une classe doit avoir une responsabilité principale.

**O — Open/Closed Principle**

Un composant doit être ouvert à l'extension et fermé aux modifications inutiles.

**L — Liskov Substitution Principle**

Un type dérivé doit pouvoir remplacer son type de base sans casser les attentes du programme.

**I — Interface Segregation Principle**

Préférer plusieurs interfaces spécialisées à une interface trop volumineuse.

**D — Dependency Inversion Principle**

Les modules de haut niveau doivent dépendre d'abstractions plutôt que d'implémentations concrètes.

## 30.3. Injection de dépendances

L'injection de dépendances permet de fournir à un composant les objets dont il a besoin.

Exemple :

```csharp
public interface IMessageService
{
    void Envoyer(string message);
}

public class MessageService : IMessageService
{
    public void Envoyer(string message)
    {
        Console.WriteLine(message);
    }
}

public class NotificationService
{
    private readonly IMessageService _messageService;

    public NotificationService(IMessageService messageService)
    {
        _messageService = messageService;
    }

    public void Notifier()
    {
        _messageService.Envoyer("Notification envoyée.");
    }
}
```

Enregistrement dans ASP.NET Core :

```csharp
builder.Services.AddScoped<
    IMessageService,
    MessageService
>();
```

Les principaux cycles de vie :

| Cycle | Comportement |
|---|---|
| Singleton | Une instance partagée pendant la durée de vie du conteneur. |
| Scoped | Une instance par portée, généralement une requête HTTP. |
| Transient | Une nouvelle instance à chaque résolution. |

## 30.4. Architecture en couches

Une architecture courante sépare :

```text
Presentation
     |
     v
Application
     |
     v
Domain
     |
     v
Infrastructure
```

**Presentation :** interface utilisateur et endpoints.

**Application :** orchestration des cas d'utilisation.

**Domain :** règles métier et entités.

**Infrastructure :** bases de données, fichiers et services externes.

## 30.5. Clean Code

Quelques règles importantes :

- Choisir des noms explicites.
- Éviter les méthodes trop longues.
- Limiter les responsabilités d'une classe.
- Éviter les répétitions inutiles.
- Préférer la composition lorsque l'héritage n'est pas nécessaire.
- Gérer correctement les erreurs.
- Éviter les dépendances inutiles.
- Documenter les API publiques.
- Écrire des tests.
- Mesurer les performances avant d'optimiser.

## 30.6. Conventions de nommage

| Élément | Convention | Exemple |
|---|---|---|
| Classe | PascalCase | `UtilisateurService` |
| Méthode | PascalCase | `CreerUtilisateur` |
| Propriété | PascalCase | `NomUtilisateur` |
| Constante publique | PascalCase | `AgeMinimum` |
| Variable locale | camelCase | `nombreUtilisateurs` |
| Paramètre | camelCase | `utilisateurId` |
| Champ privé | _camelCase | `_nomUtilisateur` |
| Interface | I + PascalCase | `IRepository` |

---

# 31. TESTS UNITAIRES ET DÉBOGAGE

## 31.1. Tests unitaires

Un test unitaire vérifie le comportement d'une petite partie du programme de manière isolée.

Les frameworks populaires comprennent :

- xUnit.
- NUnit.
- MSTest.

## 31.2. Exemple avec xUnit

Classe à tester :

```csharp
public class Calculatrice
{
    public int Additionner(int a, int b)
    {
        return a + b;
    }
}
```

Test :

```csharp
public class CalculatriceTests
{
    [Fact]
    public void Additionner_DeuxNombres_RetourneLaSomme()
    {
        Calculatrice calculatrice = new();

        int resultat = calculatrice.Additionner(10, 20);

        Assert.Equal(30, resultat);
    }
}
```

## 31.3. Structure AAA

Un test unitaire suit généralement trois étapes :

**Arrange :** préparer les données.

**Act :** exécuter l'opération.

**Assert :** vérifier le résultat.

## 31.4. Débogage

Les outils de débogage permettent de :

- Placer des points d'arrêt.
- Avancer instruction par instruction.
- Examiner les variables.
- Observer la pile d'appels.
- Identifier les exceptions.
- Analyser les performances.

---

# 32. COMMANDES ESSENTIELLES DE LA CLI .NET

| Commande | Fonction |
|---|---|
| `dotnet --version` | Affiche la version du SDK. |
| `dotnet --info` | Affiche les informations de l'installation. |
| `dotnet new console` | Crée une application console. |
| `dotnet new webapi` | Crée une API web. |
| `dotnet new classlib` | Crée une bibliothèque. |
| `dotnet restore` | Restaure les dépendances. |
| `dotnet build` | Compile le projet. |
| `dotnet run` | Exécute le projet. |
| `dotnet test` | Exécute les tests. |
| `dotnet clean` | Nettoie les fichiers de compilation. |
| `dotnet publish` | Prépare la publication. |
| `dotnet add package` | Ajoute un package NuGet. |
| `dotnet list package` | Liste les packages. |
| `dotnet format` | Formate le code. |

Exemple :

```bash
dotnet new console -n Application
cd Application
dotnet run
dotnet build -c Release
dotnet test
dotnet publish -c Release
```

---

# 33. GLOSSAIRE TECHNIQUE

| Terme | Définition |
|---|---|
| Assembly | Unité de déploiement contenant du code compilé. |
| BCL | Bibliothèque standard de .NET. |
| CLR | Runtime d'exécution de .NET. |
| GC | Garbage Collector, gestionnaire de mémoire. |
| IL | Langage intermédiaire produit par la compilation. |
| JIT | Compilation du code au moment de l'exécution. |
| AOT | Compilation anticipée en code natif. |
| SDK | Ensemble d'outils de développement. |
| Runtime | Environnement nécessaire à l'exécution. |
| NuGet | Gestionnaire de packages .NET. |
| LINQ | Technologie de requête intégrée au langage. |
| ORM | Outil de correspondance objet-relationnel. |
| API | Interface de programmation. |
| POO | Programmation orientée objet. |
| DI | Injection de dépendances. |
| Async | Programmation asynchrone. |
| Thread | Fil d'exécution. |
| Task | Représentation d'une opération asynchrone. |
| Span | Vue sur une zone contiguë de mémoire. |
| Record | Type orienté données avec égalité par valeur. |
| Delegate | Référence vers une méthode compatible. |
| Event | Mécanisme de notification. |
| Nullable | Type ou référence pouvant représenter une absence de valeur. |
| Reflection | Capacité d'inspecter des types et membres à l'exécution. |
| Middleware | Composant d'un pipeline de traitement, notamment HTTP. |
| Repository | Abstraction d'accès aux données. |
| Ref struct | Structure soumise à des restrictions particulières de durée de vie. |

---

# 34. PARCOURS D'APPRENTISSAGE RECOMMANDÉ

Pour apprendre efficacement C#, il est préférable de progresser par étapes.

## Niveau 1 — Fondamentaux

Objectif : comprendre la syntaxe et écrire des programmes simples.

À maîtriser :
- Variables.
- Types.
- Opérateurs.
- Conditions.
- Boucles.
- Méthodes.
- Tableaux.
- Collections.
- Chaînes de caractères.

Projet conseillé :

Créer une calculatrice en console.

Fonctionnalités :
- Addition.
- Soustraction.
- Multiplication.
- Division.
- Vérification des erreurs.
- Menu interactif.

## Niveau 2 — Programmation orientée objet

Objectif : apprendre à structurer un programme.

À maîtriser :
- Classes.
- Objets.
- Constructeurs.
- Propriétés.
- Encapsulation.
- Héritage.
- Polymorphisme.
- Interfaces.
- Records.
- Exceptions.

Projet conseillé :

Créer un système de gestion bancaire.

Fonctionnalités :
- Création de comptes.
- Dépôts.
- Retraits.
- Consultation du solde.
- Historique des transactions.
- Gestion des erreurs.

## Niveau 3 — C# intermédiaire

Objectif : exploiter les capacités du langage.

À maîtriser :
- LINQ.
- Génériques.
- Délégués.
- Événements.
- Lambda.
- Pattern matching.
- Nullable Reference Types.
- Fichiers.
- Sérialisation JSON.

Projet conseillé :

Créer une application de gestion de tâches avec sauvegarde JSON.

## Niveau 4 — C# avancé

Objectif : maîtriser les mécanismes modernes de .NET.

À maîtriser :
- async / await.
- Task et ValueTask.
- CancellationToken.
- IAsyncEnumerable.
- Span et Memory.
- Concurrence.
- Synchronisation.
- Injection de dépendances.
- Tests unitaires.

Projet conseillé :

Créer un client API asynchrone avec gestion des erreurs et tests unitaires.

## Niveau 5 — C# expert

Objectif : développer des applications robustes et performantes.

À maîtriser :
- Architecture logicielle.
- SOLID.
- Clean Architecture.
- Native AOT.
- Optimisation mémoire.
- Profilage.
- Générateurs de code.
- Expressions avancées.
- Unsafe et interopérabilité.
- Fonctionnalités avancées de C# 14 et C# 15.

Projet conseillé :

Créer une API professionnelle avec :
- ASP.NET Core.
- Entity Framework Core.
- Authentification.
- Autorisation.
- Validation.
- Journalisation.
- Tests.
- Architecture en couches.
- Documentation Swagger / OpenAPI.

---

# 35. RESSOURCES OFFICIELLES

Les ressources suivantes permettent d'approfondir les notions abordées dans ce document.

**Documentation générale C#**

https://learn.microsoft.com/fr-fr/dotnet/csharp/

**Nouveautés de C# 15**

https://learn.microsoft.com/fr-fr/dotnet/csharp/whats-new/csharp-15

**Nouveautés de C# 14**

https://learn.microsoft.com/fr-fr/dotnet/csharp/whats-new/csharp-14

**Nouveautés de C# 13**

https://learn.microsoft.com/fr-fr/dotnet/csharp/whats-new/csharp-13

**Documentation .NET 11**

https://learn.microsoft.com/fr-fr/dotnet/core/whats-new/dotnet-11/overview

**Documentation ASP.NET Core**

https://learn.microsoft.com/fr-fr/aspnet/core/

**Documentation Entity Framework Core**

https://learn.microsoft.com/fr-fr/ef/core/

**Documentation sur les performances .NET**

https://learn.microsoft.com/fr-fr/dotnet/framework/performance/

**Documentation sur le cycle de support .NET**

https://learn.microsoft.com/fr-fr/dotnet/core/releases-and-support

---

# 36. MÉMO FINAL — LES NOTIONS À CONNAÎTRE ABSOLUMENT

| Notion | À quoi sert-elle ? |
|---|---|
| class | Définir un type référence. |
| struct | Définir un type valeur. |
| record | Définir un type orienté données. |
| interface | Définir un contrat. |
| abstract | Définir un type ou membre abstrait. |
| sealed | Empêcher l'héritage ou certaines redéfinitions. |
| static | Associer un membre au type. |
| virtual | Autoriser la redéfinition. |
| override | Redéfinir un membre virtuel. |
| new | Créer un objet ou masquer un membre selon le contexte. |
| var | Déduire le type à la compilation. |
| const | Déclarer une constante de compilation. |
| readonly | Limiter les possibilités de modification. |
| required | Imposer l'initialisation d'un membre. |
| init | Autoriser l'initialisation uniquement pendant la construction. |
| ref | Transmettre ou manipuler une référence. |
| out | Produire une valeur via un paramètre. |
| in | Transmettre une référence en lecture seule. |
| async | Déclarer une méthode asynchrone. |
| await | Attendre une opération asynchrone. |
| yield | Produire progressivement des éléments. |
| using | Importer un namespace ou gérer une ressource. |
| lock | Protéger une section critique. |
| unsafe | Autoriser certaines opérations non sécurisées. |
| checked | Contrôler les dépassements arithmétiques. |
| nameof | Obtenir le nom d'un symbole. |
| typeof | Obtenir le type d'un symbole. |
| is | Tester un type ou un motif. |
| as | Effectuer une conversion de référence ou nullable compatible. |
| with | Créer une copie modifiée d'un record ou utiliser certaines constructions compatibles. |
| switch | Effectuer une sélection conditionnelle. |
| where | Filtrer avec LINQ ou définir une contrainte générique selon le contexte. |
| extension | Déclarer des membres d'extension. |
| union | Déclarer un type union en C# 15. |
| closed | Déclarer une hiérarchie fermée en C# 15. |

---

# CONCLUSION

C# est bien plus qu'un langage orienté objet classique.

Il constitue un écosystème complet permettant de concevoir des logiciels allant de simples applications console jusqu'à des systèmes distribués, des API professionnelles et des applications haute performance.

Pour bien maîtriser C#, il est important de comprendre trois dimensions complémentaires :

**1. Le langage**

Syntaxe, types, objets, génériques, interfaces, LINQ, pattern matching, asynchronisme et fonctionnalités modernes.

**2. La plateforme .NET**

Runtime, CLR, JIT, AOT, Garbage Collector, bibliothèques et outils.

**3. L'ingénierie logicielle**

Architecture, qualité du code, tests, sécurité, performances, maintenabilité et conception.

La meilleure méthode d'apprentissage consiste à comprendre chaque notion, à l'expérimenter dans de petits programmes, puis à la réutiliser dans des projets de plus en plus complexes.

**Règle essentielle : ne cherche pas simplement à connaître la syntaxe de C#. Apprends à comprendre pourquoi, quand et comment utiliser chaque fonctionnalité.**

C'est cette compréhension qui permet de passer du statut de débutant à celui de développeur C# confirmé.

````

**Remarque pédagogique \:** ce document constitue une base générale solide, mais certaines fonctionnalités de C\# 15 sont encore très récentes, notamment la sécurité mémoire en préversion. Pour celles-ci, la spécification Microsoft et la documentation du SDK restent les références à privilégier.