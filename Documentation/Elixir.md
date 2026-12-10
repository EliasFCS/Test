# Elixir — Documentation complète et guide d'apprentissage

> **Maîtriser Elixir : des fondamentaux à la programmation concurrente avec OTP**
>
> Guide pédagogique, technique et pratique.
>
> **Version de référence :** Elixir 1.20.5  
> **Préversion :** Elixir 1.21.0-rc.0  
> **Environnement :** Erlang/OTP 27, 28 ou 29  
> **Mise à jour :** Décembre 2026  
> **Niveau :** Débutant → Intermédiaire → Avancé

---

# Table des matières

1. [Introduction à Elixir](#1-introduction-à-elixir)
2. [Installation et environnement](#2-installation-et-environnement)
3. [Premiers pas avec Elixir](#3-premiers-pas-avec-elixir)
4. [Variables et immuabilité](#4-variables-et-immuabilité)
5. [Types de données](#5-types-de-données)
6. [Opérateurs](#6-opérateurs)
7. [Pattern Matching](#7-pattern-matching)
8. [Conditions et structures de contrôle](#8-conditions-et-structures-de-contrôle)
9. [Fonctions](#9-fonctions)
10. [Modules et organisation du code](#10-modules-et-organisation-du-code)
11. [Collections et structures de données](#11-collections-et-structures-de-données)
12. [Énumérations et transformations](#12-énumérations-et-transformations)
13. [Pipelines et opérateur Pipe](#13-pipelines-et-opérateur-pipe)
14. [Récursivité](#14-récursivité)
15. [Gestion des erreurs](#15-gestion-des-erreurs)
16. [Programmation fonctionnelle](#16-programmation-fonctionnelle)
17. [Processus et concurrence](#17-processus-et-concurrence)
18. [OTP : GenServer et supervision](#18-otp--genserver-et-supervision)
19. [Typage graduel et inférence de types](#19-typage-graduel-et-inférence-de-types)
20. [Protocoles et polymorphisme](#20-protocoles-et-polymorphisme)
21. [Structures (Structs)](#21-structures-structs)
22. [Macros et métaprogrammation](#22-macros-et-métaprogrammation)
23. [Manipulation des chaînes et des fichiers](#23-manipulation-des-chaînes-et-des-fichiers)
24. [Mix et Hex](#24-mix-et-hex)
25. [Tests avec ExUnit](#25-tests-avec-exunit)
26. [Documentation et conventions](#26-documentation-et-conventions)
27. [Écosystème Elixir](#27-écosystème-elixir)
28. [Bonnes pratiques](#28-bonnes-pratiques)
29. [Exemple de projet complet](#29-exemple-de-projet-complet)
30. [Commandes essentielles](#30-commandes-essentielles)
31. [Exercices pratiques](#31-exercices-pratiques)
32. [Ressources officielles](#32-ressources-officielles)

---

# 1. Introduction à Elixir

## 1.1 Qu'est-ce qu'Elixir ?

Elixir est un langage de programmation fonctionnel, dynamique, concurrent et généraliste.

Il a été créé par José Valim, avec un premier commit en 2011, et repose sur la machine virtuelle BEAM, également utilisée par Erlang.

Son objectif est de permettre la création de logiciels :

- Fiables.
- Distribués.
- Hautement concurrents.
- Tolérants aux pannes.
- Faciles à maintenir.
- Capables de fonctionner pendant de longues périodes sans interruption.

Elixir combine la puissance de l'écosystème Erlang avec une syntaxe moderne, expressive et accessible.

### Exemple

```elixir
defmodule Hello do
  def greet(name) do
    "Bonjour #{name} !"
  end
end

IO.puts(Hello.greet("Alice"))
```

Résultat :

```text
Bonjour Alice !
```

## 1.2 Pourquoi utiliser Elixir ?

Elixir est particulièrement intéressant pour :

| Domaine | Utilisation |
|---|---|
| Backend | APIs, services web et applications métier |
| Temps réel | Messagerie, notifications, tableaux de bord |
| Concurrence | Traitement simultané de nombreuses tâches |
| Distribué | Communication entre plusieurs machines |
| IoT | Applications embarquées avec Nerves |
| Data | Traitement de données avec Nx |
| IA | Calcul numérique et apprentissage automatique |
| Infrastructure | Services devant rester disponibles longtemps |

### Ses principaux avantages

**1. Concurrence native**

La BEAM permet de créer un très grand nombre de processus légers.

**2. Tolérance aux pannes**

Les superviseurs permettent de redémarrer automatiquement les processus défaillants.

**3. Immuabilité**

Les données ne sont pas modifiées directement, ce qui facilite le raisonnement sur le comportement du programme.

**4. Pattern Matching**

Le langage permet de décomposer les données directement dans les arguments et les conditions.

**5. Productivité**

Sa syntaxe concise et son écosystème permettent de développer rapidement des applications robustes.

## 1.3 Elixir, Erlang et BEAM

Il faut distinguer trois éléments :

- **Elixir :** le langage utilisé par le développeur.
- **Erlang :** le langage historique et l'écosystème sur lesquels Elixir s'appuie.
- **BEAM :** la machine virtuelle qui exécute le bytecode compilé.

Schéma simplifié :

```text
Code Elixir (.ex)
       |
       v
Compilation Elixir
       |
       v
Bytecode BEAM (.beam)
       |
       v
Machine virtuelle BEAM
       |
       v
Exécution du programme
```

Elixir peut également appeler du code Erlang directement et utiliser ses nombreuses bibliothèques.

---

# 2. Installation et environnement

## 2.1 Installer Elixir

Elixir nécessite Erlang/OTP.

Pour Elixir 1.20.5, Erlang/OTP 27 ou une version ultérieure compatible est nécessaire.

Les méthodes d'installation dépendent du système d'exploitation.

### Windows

Il est possible d'utiliser :

- L'installateur officiel.
- Scoop.
- Chocolatey.
- WSL.
- Un gestionnaire de versions.

### macOS

Avec Homebrew :

```bash
brew install elixir
```

### Linux

Selon la distribution, utiliser le gestionnaire de paquets ou les scripts officiels d'installation.

### Installation avec Docker

```bash
docker run -it --rm elixir
```

Pour un environnement de production, privilégier des images Docker versionnées et reproductibles.

## 2.2 Vérifier l'installation

```bash
elixir --version
```

Cette commande affiche notamment :

- La version d'Elixir.
- La version d'Erlang/OTP.
- Les informations de compilation.

Pour vérifier Erlang :

```bash
erl
```

Pour quitter :

```erlang
halt().
```

## 2.3 Les principaux exécutables

| Commande | Fonction |
|---|---|
| `elixir` | Exécuter un script Elixir |
| `iex` | Ouvrir le shell interactif |
| `elixirc` | Compiler des fichiers Elixir |
| `mix` | Gérer les projets et les dépendances |
| `erl` | Ouvrir le shell Erlang |

---

# 3. Premiers pas avec Elixir

## 3.1 Le shell interactif IEx

IEx signifie Interactive Elixir.

Il permet d'exécuter des expressions Elixir directement dans un terminal.

```bash
iex
```

Exemples :

```elixir
iex> 10 + 5
15

iex> "Bonjour"
"Bonjour"

iex> String.upcase("elixir")
"ELIXIR"

iex> Enum.sum([1, 2, 3, 4])
10
```

IEx est particulièrement utile pour :

- Tester rapidement une fonction.
- Explorer une bibliothèque.
- Comprendre le fonctionnement d'un module.
- Déboguer un programme.
- Expérimenter avec la syntaxe.

## 3.2 Premier programme

Créer un fichier :

```text
hello.exs
```

Contenu :

```elixir
IO.puts("Bonjour, Elixir !")
```

Exécution :

```bash
elixir hello.exs
```

Résultat :

```text
Bonjour, Elixir !
```

## 3.3 Commentaires

Les commentaires commencent par `#`.

```elixir
# Ceci est un commentaire

IO.puts("Hello")

# Les commentaires peuvent expliquer
# plusieurs lignes de code.
```

Elixir ne possède pas de syntaxe native de commentaires multilignes distincte.

---

# 4. Variables et immuabilité

## 4.1 Déclaration de variables

En Elixir, une variable est liée à une valeur avec l'opérateur `=`.

```elixir
name = "Alice"
age = 25
active = true
```

Contrairement à de nombreux langages impératifs, une variable Elixir ne représente pas une case mémoire modifiable.

Une nouvelle liaison peut cependant être créée :

```elixir
age = 25

age = 30

IO.puts(age)
```

Résultat :

```text
30
```

Cela ne signifie pas que la valeur initiale a été modifiée.

La variable est simplement reliée à une nouvelle valeur.

## 4.2 Immuabilité

L'immuabilité signifie qu'une donnée ne peut pas être modifiée directement après sa création.

Exemple :

```elixir
numbers = [1, 2, 3]

new_numbers = [0 | numbers]

IO.inspect(numbers)
IO.inspect(new_numbers)
```

Résultat :

```elixir
[1, 2, 3]
[0, 1, 2, 3]
```

La liste originale reste intacte.

### Pourquoi l'immuabilité est-elle importante ?

Elle apporte plusieurs avantages :

- Moins d'effets de bord.
- Code plus prévisible.
- Meilleure sécurité dans les environnements concurrents.
- Tests plus simples.
- Raisonnement facilité sur les données.

---

# 5. Types de données

Elixir possède plusieurs types de données fondamentaux.

## 5.1 Nombres

### Entiers

```elixir
age = 25
population = 1_000_000
negative = -42
```

Les entiers peuvent être de grande taille, sous réserve des limites pratiques de la machine virtuelle et de la mémoire disponible.

### Nombres flottants

```elixir
price = 19.99
temperature = 23.5
```

Les flottants utilisent une représentation en virgule flottante.

Attention aux imprécisions :

```elixir
0.1 + 0.2
```

Le résultat peut ne pas être exactement `0.3`.

Pour les calculs financiers, privilégier une représentation décimale adaptée plutôt que les flottants binaires.

## 5.2 Booléens

Deux valeurs :

```elixir
true
false
```

Exemple :

```elixir
is_active = true

if is_active do
  IO.puts("Compte actif")
end
```

## 5.3 Atomes

Un atome est une constante dont la valeur est son propre nom.

```elixir
:ok
:error
:success
:not_found
:admin
```

Les atomes sont fréquemment utilisés pour représenter des états.

Exemple :

```elixir
status = :success
```

Les atomes sont particulièrement utiles dans les retours de fonctions :

```elixir
{:ok, "Données récupérées"}
```

ou :

```elixir
{:error, :not_found}
```

Attention : les atomes sont conservés dans la table des atomes de la VM. Éviter de créer des atomes dynamiquement à partir de données utilisateur non fiables.

## 5.4 Chaînes de caractères

Les chaînes utilisent des guillemets doubles.

```elixir
name = "Alice"
message = "Bonjour"
```

Interpolation :

```elixir
name = "Alice"
age = 25

message = "Je m'appelle #{name} et j'ai #{age} ans."
```

Résultat :

```text
Je m'appelle Alice et j'ai 25 ans.
```

## 5.5 Listes

Les listes sont des collections chaînées.

```elixir
numbers = [1, 2, 3, 4]
names = ["Alice", "Bob", "Charlie"]
```

Accéder au premier élément :

```elixir
hd([10, 20, 30])
```

Résultat :

```elixir
10
```

Récupérer le reste :

```elixir
tl([10, 20, 30])
```

Résultat :

```elixir
[20, 30]
```

Les listes sont adaptées aux opérations fonctionnelles et à l'ajout en tête.

## 5.6 Tuples

Les tuples regroupent plusieurs valeurs dans une structure à taille fixe.

```elixir
user = {"Alice", 25, true}
```

Accéder à un élément :

```elixir
elem(user, 0)
```

Résultat :

```elixir
"Alice"
```

Les tuples sont souvent utilisés pour représenter les résultats d'une opération :

```elixir
{:ok, "Utilisateur trouvé"}
```

```elixir
{:error, :user_not_found}
```

## 5.7 Maps

Une map stocke des paires clé-valeur.

```elixir
user = %{
  name: "Alice",
  age: 25,
  active: true
}
```

Accès :

```elixir
user.name
```

ou :

```elixir
user[:name]
```

Modification logique :

```elixir
updated_user = Map.put(user, :age, 26)
```

La map initiale n'est pas modifiée.

## 5.8 Keyword Lists

Une Keyword List est une liste de tuples dont les clés sont des atomes.

```elixir
options = [
  timeout: 5000,
  retries: 3,
  debug: true
]
```

Accès :

```elixir
Keyword.get(options, :timeout)
```

Résultat :

```elixir
5000
```

Différence avec une map :

| Map | Keyword List |
|---|---|
| Clés uniques | Clés potentiellement répétées |
| Accès généralement plus efficace | Accès linéaire |
| Structure non ordonnée | Liste ordonnée |
| Clés de différents types | Clés obligatoirement atomiques |

## 5.9 Binaries et Bitstrings

Les binaries représentent des séquences d'octets.

```elixir
binary = <<72, 101, 108, 108, 111>>
```

Conversion :

```elixir
IO.inspect(binary)
```

Les bitstrings permettent de représenter des séquences de bits dont la taille n'est pas nécessairement un multiple de huit.

Exemple :

```elixir
bits = <<1::1, 0::1, 1::1>>
```

Les bitstrings sont utiles pour :

- Les protocoles réseau.
- La manipulation de données binaires.
- Le traitement de fichiers.
- Les formats de communication.

## 5.10 Vérifier les types

Elixir propose plusieurs fonctions :

```elixir
is_integer(10)
is_float(10.5)
is_boolean(true)
is_atom(:ok)
is_binary("hello")
is_list([1, 2])
is_tuple({:ok, 1})
is_map(%{name: "Alice"})
is_function(fn x -> x end)
```

---

# 6. Opérateurs

## 6.1 Opérateurs arithmétiques

| Opérateur | Fonction | Exemple |
|---|---|---|
| `+` | Addition | `5 + 2` |
| `-` | Soustraction | `5 - 2` |
| `*` | Multiplication | `5 * 2` |
| `/` | Division flottante | `5 / 2` |
| `div/2` | Division entière | `div(5, 2)` |
| `rem/2` | Reste de division | `rem(5, 2)` |

Exemple :

```elixir
IO.puts(10 + 5)
IO.puts(10 - 5)
IO.puts(10 * 5)
IO.puts(10 / 5)
IO.puts(div(10, 3))
IO.puts(rem(10, 3))
```

## 6.2 Comparaisons

```elixir
5 == 5
5 != 3
5 > 3
5 < 10
5 >= 5
5 <= 10
```

Différence importante :

```elixir
5 == 5.0
```

Résultat :

```elixir
true
```

Mais :

```elixir
5 === 5.0
```

Résultat :

```elixir
false
```

`==` autorise certaines comparaisons numériques entre entiers et flottants.

`===` impose une égalité stricte.

## 6.3 Opérateurs logiques

```elixir
true and false
true or false
not true
```

Les opérateurs `and`, `or` et `not` attendent des booléens.

Les opérateurs `&&`, `||` et `!` fonctionnent avec les valeurs truthy/falsy.

En Elixir :

- `false` est falsy.
- `nil` est falsy.
- Toutes les autres valeurs sont truthy.

Exemple :

```elixir
name = nil

name || "Utilisateur anonyme"
```

Résultat :

```elixir
"Utilisateur anonyme"
```

## 6.4 Opérateur de concaténation

Pour les chaînes :

```elixir
"Hello " <> "World"
```

Pour les listes :

```elixir
[1, 2] ++ [3, 4]
```

Pour soustraire des éléments d'une liste :

```elixir
[1, 2, 3, 2] -- [2]
```

## 6.5 Opérateur de pipe

```elixir
[1, 2, 3]
|> Enum.map(fn x -> x * 2 end)
|> Enum.sum()
```

Résultat :

```elixir
12
```

Il sera étudié plus en détail dans une section dédiée.

---

# 7. Pattern Matching

Le Pattern Matching est l'un des concepts les plus importants d'Elixir.

Il permet de vérifier qu'une valeur correspond à une structure donnée et de récupérer ses composants.

## 7.1 Comprendre l'opérateur =

En Elixir, `=` n'est pas uniquement un opérateur d'affectation.

Il s'agit d'un opérateur de correspondance.

```elixir
x = 10
```

Elixir associe `x` à `10`.

Mais :

```elixir
10 = x
```

Fonctionne également si `x` vaut déjà `10`.

En revanche :

```elixir
20 = x
```

Provoque une erreur de correspondance.

## 7.2 Décomposer un tuple

```elixir
{:ok, message} = {:ok, "Bonjour"}
```

La variable `message` reçoit :

```elixir
"Bonjour"
```

Autre exemple :

```elixir
{:error, reason} = {:error, :not_found}
```

## 7.3 Décomposer une liste

```elixir
[first, second, third] = [10, 20, 30]
```

Résultat :

```elixir
first  # 10
second # 20
third  # 30
```

## 7.4 Utiliser la tête et la queue

```elixir
[head | tail] = [10, 20, 30, 40]
```

Résultat :

```elixir
head # 10
tail # [20, 30, 40]
```

Cette technique est fondamentale pour la récursivité.

## 7.5 Opérateur Pin (^)

Le symbole `^` permet de réutiliser la valeur déjà liée à une variable au lieu de créer une nouvelle liaison.

```elixir
expected = 10

^expected = 10
```

Mais :

```elixir
expected = 10

^expected = 20
```

Échoue.

## 7.6 Pattern Matching dans les fonctions

```elixir
defmodule Response do
  def handle({:ok, value}) do
    "Succès : #{value}"
  end

  def handle({:error, reason}) do
    "Erreur : #{reason}"
  end
end
```

Utilisation :

```elixir
Response.handle({:ok, "Données chargées"})
Response.handle({:error, :not_found})
```

Elixir sélectionne automatiquement la clause correspondante.

### Pourquoi est-ce puissant ?

Le Pattern Matching permet de réduire considérablement les conditions complexes et de rendre le code plus lisible.

---

# 8. Conditions et structures de contrôle

## 8.1 if

```elixir
age = 20

if age >= 18 do
  IO.puts("Majeur")
else
  IO.puts("Mineur")
end
```

## 8.2 unless

`unless` exécute son bloc lorsque la condition est fausse.

```elixir
logged_in = false

unless logged_in do
  IO.puts("Veuillez vous connecter")
end
```

## 8.3 case

`case` effectue un Pattern Matching sur une valeur.

```elixir
result = {:ok, "Données"}

case result do
  {:ok, value} ->
    IO.puts(value)

  {:error, reason} ->
    IO.puts("Erreur : #{reason}")
end
```

## 8.4 cond

`cond` teste plusieurs conditions successivement.

```elixir
score = 85

cond do
  score >= 90 ->
    "Excellent"

  score >= 75 ->
    "Très bien"

  score >= 50 ->
    "Passable"

  true ->
    "Insuffisant"
end
```

## 8.5 with

`with` permet d'enchaîner des opérations qui peuvent échouer.

```elixir
defmodule UserService do
  def create_user(params) do
    with {:ok, name} <- validate_name(params),
         {:ok, email} <- validate_email(params) do
      {:ok, %{name: name, email: email}}
    end
  end

  defp validate_name(%{name: name}) when is_binary(name) and byte_size(name) > 0 do
    {:ok, name}
  end

  defp validate_name(_params) do
    {:error, :invalid_name}
  end

  defp validate_email(%{email: email}) when is_binary(email) do
    {:ok, email}
  end

  defp validate_email(_params) do
    {:error, :invalid_email}
  end
end
```

Si une correspondance échoue, l'exécution passe dans le bloc `else` lorsqu'il existe.

```elixir
with {:ok, user} <- fetch_user(id) do
  {:ok, user}
else
  {:error, reason} -> {:error, reason}
end
```

## 8.6 for : les compréhensions

Les compréhensions permettent de transformer ou filtrer des collections.

```elixir
for x <- [1, 2, 3] do
  x * 2
end
```

Résultat :

```elixir
[2, 4, 6]
```

Avec un filtre :

```elixir
for x <- 1..10, rem(x, 2) == 0 do
  x
end
```

Résultat :

```elixir
[2, 4, 6, 8, 10]
```

Avec plusieurs générateurs :

```elixir
for x <- [1, 2],
    y <- [:a, :b] do
  {x, y}
end
```

Résultat :

```elixir
[
  {1, :a},
  {1, :b},
  {2, :a},
  {2, :b}
]
```

---

# 9. Fonctions

Les fonctions sont au cœur de la programmation Elixir.

## 9.1 Déclarer une fonction

```elixir
defmodule Calculator do
  def add(a, b) do
    a + b
  end
end
```

Utilisation :

```elixir
Calculator.add(10, 20)
```

Résultat :

```elixir
30
```

## 9.2 Fonctions privées

Une fonction privée utilise `defp`.

```elixir
defmodule Calculator do
  def calculate(a, b) do
    add(a, b)
  end

  defp add(a, b) do
    a + b
  end
end
```

Une fonction privée ne peut être appelée que depuis son module.

## 9.3 Fonctions à plusieurs clauses

```elixir
defmodule Greeting do
  def greet(:morning), do: "Bonjour"

  def greet(:evening), do: "Bonsoir"

  def greet(:night), do: "Bonne nuit"

  def greet(_), do: "Salut"
end
```

## 9.4 Gardes (Guards)

Les gardes permettent de restreindre les conditions d'exécution d'une fonction.

```elixir
defmodule Calculator do
  def divide(a, b) when is_number(a) and is_number(b) and b != 0 do
    a / b
  end

  def divide(_a, _b) do
    {:error, :invalid_division}
  end
end
```

Les gardes acceptent uniquement un ensemble limité d'opérations et de fonctions autorisées.

## 9.5 Fonctions anonymes

Une fonction anonyme est créée avec `fn`.

```elixir
multiply = fn a, b ->
  a * b
end
```

Utilisation :

```elixir
multiply.(5, 4)
```

Résultat :

```elixir
20
```

Remarque : les fonctions anonymes sont appelées avec un point après leur variable.

## 9.6 Fonctions d'ordre supérieur

Une fonction d'ordre supérieur prend une fonction en argument ou retourne une fonction.

```elixir
apply_operation = fn a, b, operation ->
  operation.(a, b)
end

add = fn a, b -> a + b end

apply_operation.(10, 5, add)
```

Résultat :

```elixir
15
```

## 9.7 Fonctions à arguments par défaut

```elixir
defmodule Greeting do
  def greet(name, prefix \\ "Bonjour") do
    "#{prefix} #{name}"
  end
end
```

Utilisation :

```elixir
Greeting.greet("Alice")
Greeting.greet("Alice", "Bienvenue")
```

## 9.8 Capture Operator (&)

Le symbole `&` permet de créer rapidement des fonctions anonymes.

```elixir
double = &(&1 * 2)

double.(10)
```

Résultat :

```elixir
20
```

Autre exemple :

```elixir
Enum.map([1, 2, 3], &(&1 * 2))
```

Il est également possible de capturer une fonction existante :

```elixir
function = &String.upcase/1

function.("hello")
```

---

# 10. Modules et organisation du code

## 10.1 Définir un module

Les modules regroupent des fonctions et permettent d'organiser le code.

```elixir
defmodule User do
  def name do
    "Alice"
  end

  def age do
    25
  end
end
```

Utilisation :

```elixir
User.name()
User.age()
```

## 10.2 Modules imbriqués

```elixir
defmodule MyApp do
  defmodule Users do
    def all do
      []
    end
  end
end
```

Utilisation :

```elixir
MyApp.Users.all()
```

## 10.3 Alias

`alias` permet de raccourcir les noms de modules.

```elixir
alias MyApp.Services.UserService
```

Au lieu d'écrire :

```elixir
MyApp.Services.UserService.create()
```

Il est possible d'écrire :

```elixir
UserService.create()
```

## 10.4 Import

`import` permet d'utiliser des fonctions sans préfixer leur module.

```elixir
import Enum

map([1, 2, 3], fn x -> x * 2 end)
```

Il est préférable de limiter les imports pour conserver un code compréhensible.

## 10.5 Require

`require` permet d'utiliser les macros d'un module.

```elixir
require Integer

Integer.is_even(10)
```

---

# 11. Collections et structures de données

Elixir propose plusieurs structures adaptées à différents besoins.

## 11.1 Listes

Création :

```elixir
numbers = [1, 2, 3, 4, 5]
```

Ajouter un élément en tête :

```elixir
[0 | numbers]
```

Concaténer :

```elixir
[1, 2] ++ [3, 4]
```

Longueur :

```elixir
length(numbers)
```

Attention : récupérer la longueur d'une liste nécessite de parcourir ses éléments.

## 11.2 Tuples

```elixir
user = {:user, "Alice", 25}
```

Accès :

```elixir
elem(user, 1)
```

Modification logique :

```elixir
put_elem(user, 2, 26)
```

Cette opération retourne un nouveau tuple.

## 11.3 Maps

```elixir
user = %{
  name: "Alice",
  age: 25
}
```

Récupération :

```elixir
Map.get(user, :name)
```

Ajout ou remplacement :

```elixir
Map.put(user, :active, true)
```

Suppression :

```elixir
Map.delete(user, :age)
```

Vérifier une clé :

```elixir
Map.has_key?(user, :name)
```

Fusionner :

```elixir
Map.merge(
  %{name: "Alice"},
  %{age: 25}
)
```

## 11.4 Accès imbriqué

```elixir
user = %{
  profile: %{
    name: "Alice",
    city: "Paris"
  }
}
```

Accès :

```elixir
user.profile.name
```

Pour des structures potentiellement absentes, utiliser des fonctions adaptées comme `get_in/2`.

```elixir
get_in(user, [:profile, :city])
```

## 11.5 MapSet

MapSet représente un ensemble de valeurs uniques.

```elixir
set = MapSet.new([1, 2, 3, 3])
```

Résultat :

```elixir
MapSet.new([1, 2, 3])
```

Ajouter :

```elixir
MapSet.put(set, 4)
```

Vérifier :

```elixir
MapSet.member?(set, 2)
```

Intersection :

```elixir
MapSet.intersection(
  MapSet.new([1, 2, 3]),
  MapSet.new([2, 3, 4])
)
```

## 11.6 Range

Les ranges représentent des intervalles.

```elixir
1..10
```

Avec un pas :

```elixir
1..10//2
```

Cela représente :

```elixir
[1, 3, 5, 7, 9]
```

Utilisation :

```elixir
Enum.to_list(1..5)
```

---

# 12. Énumérations et transformations

Le module `Enum` est l'un des modules les plus utilisés d'Elixir.

Il permet de parcourir et de transformer des collections.

## 12.1 Enum.map

Transforme chaque élément.

```elixir
Enum.map([1, 2, 3], fn x ->
  x * 2
end)
```

Résultat :

```elixir
[2, 4, 6]
```

## 12.2 Enum.filter

Conserve les éléments correspondant à une condition.

```elixir
Enum.filter([1, 2, 3, 4, 5], fn x ->
  rem(x, 2) == 0
end)
```

Résultat :

```elixir
[2, 4]
```

## 12.3 Enum.reject

Conserve les éléments qui ne correspondent pas à une condition.

```elixir
Enum.reject([1, 2, 3, 4], fn x ->
  x > 2
end)
```

Résultat :

```elixir
[1, 2]
```

## 12.4 Enum.reduce

Permet de réduire une collection à une seule valeur.

```elixir
Enum.reduce([1, 2, 3, 4], 0, fn x, acc ->
  acc + x
end)
```

Résultat :

```elixir
10
```

`acc` représente l'accumulateur.

## 12.5 Enum.each

Exécute une fonction pour chaque élément.

```elixir
Enum.each(["Alice", "Bob"], fn name ->
  IO.puts(name)
end)
```

## 12.6 Enum.find

Trouve le premier élément correspondant à une condition.

```elixir
Enum.find([1, 2, 3, 4], fn x ->
  x > 2
end)
```

Résultat :

```elixir
3
```

## 12.7 Enum.any?

Vérifie si au moins un élément satisfait une condition.

```elixir
Enum.any?([1, 2, 3], fn x ->
  x > 2
end)
```

## 12.8 Enum.all?

Vérifie si tous les éléments satisfont une condition.

```elixir
Enum.all?([2, 4, 6], fn x ->
  rem(x, 2) == 0
end)
```

## 12.9 Enum.sort

```elixir
Enum.sort([5, 2, 8, 1])
```

Résultat :

```elixir
[1, 2, 5, 8]
```

## 12.10 Enum.group_by

Regroupe des éléments selon une fonction de classification.

```elixir
users = [
  %{name: "Alice", role: :admin},
  %{name: "Bob", role: :user},
  %{name: "Charlie", role: :admin}
]

Enum.group_by(users, & &1.role)
```

## 12.11 Stream

Contrairement à Enum, Stream permet de créer des transformations paresseuses.

Les éléments ne sont traités qu'au moment où le résultat est consommé.

```elixir
1..1_000_000
|> Stream.map(&(&1 * 2))
|> Stream.filter(&(rem(&1, 2) == 0))
|> Enum.take(5)
```

Résultat :

```elixir
[2, 4, 6, 8, 10]
```

### Enum ou Stream ?

| Enum | Stream |
|---|---|
| Évaluation immédiate | Évaluation paresseuse |
| Chaque étape produit un résultat | Les transformations sont différées |
| Pratique pour les petites collections | Adapté aux grandes collections |
| Peut créer plusieurs collections intermédiaires | Évite souvent ces collections intermédiaires |

---

# 13. Pipelines et opérateur Pipe

## 13.1 Comprendre |>

L'opérateur `|>` transmet le résultat de gauche comme premier argument de l'appel de droite.

Sans pipeline :

```elixir
String.upcase(
  String.trim(
    "  hello world  "
  )
)
```

Avec pipeline :

```elixir
"  hello world  "
|> String.trim()
|> String.upcase()
```

Résultat :

```elixir
"HELLO WORLD"
```

## 13.2 Exemple pratique

```elixir
users = [
  %{name: "Alice", age: 25},
  %{name: "Bob", age: 17},
  %{name: "Charlie", age: 30}
]

users
|> Enum.filter(&(&1.age >= 18))
|> Enum.map(& &1.name)
|> Enum.sort()
```

Résultat :

```elixir
["Alice", "Charlie"]
```

## 13.3 Bonnes pratiques

- Garder les pipelines lisibles.
- Éviter les pipelines excessivement longs.
- Utiliser des fonctions privées pour isoler les étapes complexes.
- Éviter de forcer le pipeline lorsqu'une autre structure est plus claire.

---

# 14. Récursivité

Elixir utilise fréquemment la récursivité pour traiter les listes.

## 14.1 Pourquoi la récursivité ?

Les données sont immuables.

Au lieu de modifier une collection, on construit progressivement un résultat en appelant une fonction.

## 14.2 Exemple : factorielle

```elixir
defmodule Math do
  def factorial(0), do: 1

  def factorial(n) when n > 0 do
    n * factorial(n - 1)
  end
end
```

Utilisation :

```elixir
Math.factorial(5)
```

Résultat :

```elixir
120
```

## 14.3 Exemple : somme d'une liste

```elixir
defmodule ListMath do
  def sum([]), do: 0

  def sum([head | tail]) do
    head + sum(tail)
  end
end
```

Utilisation :

```elixir
ListMath.sum([1, 2, 3, 4])
```

Résultat :

```elixir
10
```

## 14.4 Récursivité terminale

Pour les calculs importants, il est préférable d'utiliser un accumulateur.

```elixir
defmodule Math do
  def factorial(n) when n >= 0 do
    do_factorial(n, 1)
  end

  defp do_factorial(0, acc), do: acc

  defp do_factorial(n, acc) do
    do_factorial(n - 1, n * acc)
  end
end
```

Cette approche permet à la BEAM d'optimiser l'appel récursif terminal.

---

# 15. Gestion des erreurs

La gestion des erreurs est fondamentale pour créer des applications robustes.

Elixir distingue plusieurs mécanismes.

## 15.1 Résultats avec tuples

Une convention très répandue consiste à retourner :

```elixir
{:ok, value}
```

ou :

```elixir
{:error, reason}
```

Exemple :

```elixir
defmodule Division do
  def divide(_a, 0) do
    {:error, :division_by_zero}
  end

  def divide(a, b) do
    {:ok, a / b}
  end
end
```

Utilisation :

```elixir
Division.divide(10, 2)
Division.divide(10, 0)
```

## 15.2 case pour traiter un résultat

```elixir
case Division.divide(10, 2) do
  {:ok, result} ->
    IO.puts("Résultat : #{result}")

  {:error, reason} ->
    IO.puts("Erreur : #{reason}")
end
```

## 15.3 raise

`raise` permet de lever une exception.

```elixir
raise "Une erreur est survenue"
```

## 15.4 try/rescue

```elixir
try do
  raise "Erreur"
rescue
  error ->
    IO.puts("Exception : #{Exception.message(error)}")
end
```

## 15.5 after

Le bloc `after` est exécuté même lorsqu'une exception se produit.

```elixir
try do
  IO.puts("Traitement")

  raise "Erreur"
rescue
  _error ->
    IO.puts("Erreur interceptée")
after
  IO.puts("Nettoyage")
end
```

## 15.6 throw et exit

Elixir propose également :

- `throw/1` : interruption non exceptionnelle destinée à être interceptée avec `catch`.
- `exit/1` : envoi d'un signal de sortie à un processus.

Ces mécanismes ont des usages spécifiques. Pour la majorité des erreurs applicatives, privilégier les tuples `{:ok, ...}` et `{:error, ...}` ou les exceptions lorsque le contexte s'y prête.

---

# 16. Programmation fonctionnelle

Elixir est un langage fonctionnel.

Cela signifie que son style de programmation repose principalement sur les fonctions et la transformation de données.

## 16.1 Fonctions pures

Une fonction pure :

- Retourne toujours le même résultat pour les mêmes arguments.
- Ne modifie pas de données externes.
- Ne produit pas d'effet de bord observable.

Exemple :

```elixir
defmodule Math do
  def double(number) do
    number * 2
  end
end
```

## 16.2 Effets de bord

Un effet de bord correspond à une interaction avec l'environnement extérieur.

Exemples :

```elixir
IO.puts("Bonjour")
```

```elixir
File.write("data.txt", "Hello")
```

```elixir
System.get_env("APP_ENV")
```

Les effets de bord sont nécessaires dans une application réelle.

L'objectif est de les isoler autant que possible dans des fonctions clairement identifiées.

## 16.3 Composition de fonctions

```elixir
defmodule TextProcessor do
  def normalize(text) do
    text
    |> String.trim()
    |> String.downcase()
  end

  def count_words(text) do
    text
    |> normalize()
    |> String.split()
    |> length()
  end
end
```

## 16.4 Pourquoi cette approche ?

Elle permet :

- Une meilleure testabilité.
- Une meilleure séparation des responsabilités.
- Une réduction des effets de bord.
- Une meilleure réutilisation du code.

---

# 17. Processus et concurrence

La concurrence est l'une des plus grandes forces d'Elixir.

Elle repose sur les processus légers de la BEAM.

Attention : un processus BEAM n'est pas nécessairement un processus du système d'exploitation.

## 17.1 Qu'est-ce qu'un processus ?

Un processus Elixir est une unité d'exécution isolée.

Chaque processus possède notamment :

- Son propre état.
- Sa propre boîte aux lettres.
- Sa propre pile d'exécution.
- Son propre contexte d'exécution.

Les processus communiquent principalement par messages.

Ils ne partagent pas directement une mémoire mutable.

## 17.2 Créer un processus

```elixir
pid = spawn(fn ->
  IO.puts("Bonjour depuis un autre processus")
end)
```

`spawn/1` retourne un PID, c'est-à-dire l'identifiant du processus.

## 17.3 Envoyer un message

```elixir
pid = spawn(fn ->
  receive do
    message ->
      IO.inspect(message)
  end
end)

send(pid, "Bonjour")
```

Le processus reçoit le message.

## 17.4 Receive

`receive` permet de récupérer un message depuis la boîte aux lettres du processus.

```elixir
receive do
  {:ok, value} ->
    IO.puts(value)

  {:error, reason} ->
    IO.puts(reason)
after
  5000 ->
    IO.puts("Délai dépassé")
end
```

## 17.5 Processus avec état

```elixir
defmodule Counter do
  def start do
    spawn(fn -> loop(0) end)
  end

  defp loop(count) do
    receive do
      :increment ->
        loop(count + 1)

      :get ->
        IO.puts("Valeur : #{count}")
        loop(count)

      :stop ->
        :ok
    end
  end
end
```

Utilisation :

```elixir
pid = Counter.start()

send(pid, :increment)
send(pid, :increment)
send(pid, :get)
send(pid, :stop)
```

## 17.6 Processus liés

`spawn_link/1` crée un processus lié au processus appelant.

Les liens permettent de propager certains signaux de sortie entre processus.

Ils constituent un mécanisme important de supervision et de tolérance aux pannes.

## 17.7 Tasks

Le module Task simplifie l'exécution de travaux concurrents.

```elixir
task = Task.async(fn ->
  10 * 10
end)

result = Task.await(task)

IO.inspect(result)
```

Résultat :

```elixir
100
```

## 17.8 Exécution parallèle

```elixir
results =
  [1, 2, 3, 4, 5]
  |> Task.async_stream(fn number ->
    number * 2
  end)
  |> Enum.to_list()
```

Résultat :

```elixir
[
  {:ok, 2},
  {:ok, 4},
  {:ok, 6},
  {:ok, 8},
  {:ok, 10}
]
```

`Task.async_stream/3` permet notamment de contrôler le parallélisme et les délais d'exécution.

---

# 18. OTP : GenServer et supervision

OTP signifie Open Telecom Platform.

Il s'agit de l'ensemble de bibliothèques, conventions et comportements qui permettent de construire des systèmes robustes sur la BEAM.

OTP est un élément central de l'écosystème Elixir.

## 18.1 GenServer

GenServer est un comportement OTP permettant de créer des processus serveurs avec état.

Il fournit notamment :

- Des appels synchrones.
- Des messages asynchrones.
- Une gestion structurée de l'état.
- Des callbacks standardisés.

### Exemple complet

```elixir
defmodule CounterServer do
  use GenServer

  # Démarrage du serveur
  def start_link(initial_value \\ 0) do
    GenServer.start_link(
      __MODULE__,
      initial_value,
      name: __MODULE__
    )
  end

  # Initialisation
  @impl true
  def init(initial_value) do
    {:ok, initial_value}
  end

  # Appel synchrone
  def get do
    GenServer.call(__MODULE__, :get)
  end

  # Appel synchrone pour incrémenter
  def increment do
    GenServer.call(__MODULE__, :increment)
  end

  # Traitement de la lecture
  @impl true
  def handle_call(:get, _from, state) do
    {:reply, state, state}
  end

  # Traitement de l'incrémentation
  @impl true
  def handle_call(:increment, _from, state) do
    new_state = state + 1

    {:reply, new_state, new_state}
  end
end
```

Utilisation :

```elixir
{:ok, _pid} = CounterServer.start_link(0)

CounterServer.increment()
CounterServer.increment()

CounterServer.get()
```

Résultat :

```elixir
2
```

### Les principaux callbacks

| Callback | Rôle |
|---|---|
| `init/1` | Initialise l'état |
| `handle_call/3` | Traite un appel synchrone |
| `handle_cast/2` | Traite un message asynchrone |
| `handle_info/2` | Traite un message ordinaire |
| `terminate/2` | Effectue un nettoyage lors de certains arrêts |

## 18.2 call et cast

### GenServer.call

Un appel synchrone.

Le processus appelant attend une réponse.

```elixir
GenServer.call(server, :get)
```

### GenServer.cast

Un message asynchrone.

L'appelant n'attend pas de réponse applicative.

```elixir
GenServer.cast(server, :increment)
```

Il ne faut pas utiliser `cast` lorsque le résultat du traitement est indispensable immédiatement.

## 18.3 Supervisor

Un Supervisor surveille des processus enfants.

Si un processus surveillé s'arrête anormalement, le superviseur peut le redémarrer selon une stratégie définie.

C'est le principe fondamental de l'architecture OTP :

**Let it crash : laisser échouer un processus isolé, puis laisser le système de supervision gérer la récupération.**

### Exemple

```elixir
defmodule MyApp.Supervisor do
  use Supervisor

  def start_link(init_arg) do
    Supervisor.start_link(
      __MODULE__,
      init_arg,
      name: __MODULE__
    )
  end

  @impl true
  def init(_init_arg) do
    children = [
      {CounterServer, 0}
    ]

    Supervisor.init(
      children,
      strategy: :one_for_one
    )
  end
end
```

## 18.4 Stratégies de supervision

| Stratégie | Fonctionnement |
|---|---|
| `:one_for_one` | Redémarre uniquement l'enfant défaillant |
| `:one_for_all` | Redémarre tous les enfants |
| `:rest_for_one` | Redémarre l'enfant défaillant et ceux démarrés après lui |

## 18.5 Application

Un module Application permet de démarrer automatiquement une application OTP.

Exemple :

```elixir
defmodule MyApp.Application do
  use Application

  @impl true
  def start(_type, _args) do
    children = [
      {CounterServer, 0}
    ]

    Supervisor.start_link(
      children,
      strategy: :one_for_one,
      name: MyApp.Supervisor
    )
  end
end
```

Dans `mix.exs`, on peut déclarer :

```elixir
def application do
  [
    extra_applications: [:logger],
    mod: {MyApp.Application, []}
  ]
end
```

## 18.6 Autres composants OTP

| Composant | Utilité |
|---|---|
| GenServer | Serveur avec état |
| Supervisor | Supervision de processus |
| DynamicSupervisor | Gestion dynamique d'enfants |
| Task | Exécution de tâches |
| Agent | Gestion simple d'un état |
| Registry | Registre de processus |
| GenStage | Communication et traitement par étapes |
| PartitionSupervisor | Répartition de processus entre partitions |

---

# 19. Typage graduel et inférence de types

## 19.1 Nouveauté majeure d'Elixir 1.20

Depuis Elixir 1.20, le compilateur intègre un système d'inférence et de vérification graduelle des types basé sur la théorie des ensembles.

Cette évolution représente une étape importante dans l'histoire du langage.

L'objectif est d'améliorer la détection des erreurs sans imposer un système de typage statique traditionnel.

## 19.2 Qu'est-ce que le typage graduel ?

Un langage à typage graduel cherche à combiner :

- La flexibilité du typage dynamique.
- La précision de l'analyse statique.
- La détection précoce des erreurs.
- La possibilité de mélanger des informations de types connues et dynamiques.

Elixir conserve son modèle d'exécution dynamique.

## 19.3 Set-Theoretic Types

Le système repose sur la théorie des ensembles.

Un type peut être considéré comme un ensemble de valeurs possibles.

Les principales opérations sont :

- Union.
- Intersection.
- Négation.

Exemples conceptuels :

```text
integer() ∪ binary()
```

Signifie qu'une valeur peut être un entier ou une chaîne binaire.

```text
integer() ∩ number()
```

Représente les valeurs appartenant simultanément aux deux ensembles.

## 19.4 Inférence automatique

Le compilateur analyse les fonctions et déduit les types possibles.

Exemple :

```elixir
defmodule Calculator do
  def double(number) do
    number * 2
  end
end
```

Le compilateur peut déduire des informations sur les valeurs acceptées et les résultats possibles.

Il n'est donc pas nécessaire d'annoter chaque fonction.

## 19.5 Détection des erreurs

Exemple :

```elixir
defmodule Example do
  def process(value) do
    value + 10
  end

  def run do
    process("hello")
  end
end
```

L'analyse de types peut détecter que l'opération demandée est incompatible avec la valeur transmise.

Le système cherche notamment à détecter des erreurs vérifiées : des situations qui échoueraient nécessairement à l'exécution si le chemin concerné était exécuté.

## 19.6 Occurrence Typing

Le compilateur affine les types en fonction des conditions et du Pattern Matching.

Exemple :

```elixir
defmodule UserService do
  def describe(value) do
    case value do
      nil ->
        "Utilisateur absent"

      user when is_map(user) ->
        user.name
    end
  end
end
```

Dans la seconde branche, le compilateur dispose d'informations supplémentaires sur la valeur.

## 19.7 Gardes et raffinement

```elixir
def process(value) when is_integer(value) do
  value * 2
end
```

Le garde permet de restreindre les valeurs possibles.

D'autres gardes permettent notamment de vérifier :

- La présence d'une clé dans une map.
- La taille d'un tuple.
- La nature d'une valeur.
- Certaines propriétés des collections.

## 19.8 dynamic()

Le type conceptuel `dynamic()` représente une frontière où les informations de type sont dynamiques.

Il est important pour maintenir la compatibilité avec les parties du programme dont les types ne peuvent pas être déterminés précisément.

## 19.9 Attention aux annotations traditionnelles

Les `@spec` et `@type` existaient bien avant Elixir 1.20.

Ils permettent de documenter les contrats de fonctions et les types.

Exemple :

```elixir
defmodule Calculator do
  @spec add(integer(), integer()) :: integer()
  def add(a, b) do
    a + b
  end
end
```

Ces annotations restent utiles pour la documentation, les outils d'analyse et la compréhension des API.

Il ne faut toutefois pas confondre les anciennes annotations de spécification avec le nouveau système d'inférence et de vérification intégré au compilateur.

## 19.10 Autres améliorations de la branche 1.20

Elixir 1.20 apporte notamment :

- L'inférence des types sur les constructions du langage.
- Une meilleure détection du code mort.
- La détection de clauses redondantes.
- Une meilleure précision sur les maps.
- Le raffinement des types dans les conditions.
- Des optimisations du compilateur.

### Elixir 1.20.5

La version 1.20.5 apporte notamment :

- Des correctifs de sécurité dans `URI.parse/1`.
- Des protections supplémentaires lors du décodage JSON.
- Une validation renforcée de `mix deps.partition`.
- Des optimisations de `Calendar.ISO.parse_duration/1`.
- Des améliorations du démarrage.

### Elixir 1.21.0-rc.0

La préversion 1.21.0-rc.0 poursuit le travail sur :

- Les performances.
- La correction de bugs.
- Les tests basés sur les propriétés.
- Le fuzzing.
- Les assistants de preuve.
- L'amélioration du système de types.

Il s'agit d'une préversion et non d'une version stable.

---

# 20. Protocoles et polymorphisme

## 20.1 Qu'est-ce qu'un protocole ?

Un protocole permet de définir un ensemble de fonctions dont le comportement dépend du type de donnée.

Il s'agit d'une forme de polymorphisme appelée polymorphisme ad hoc.

## 20.2 Déclarer un protocole

```elixir
defprotocol Describable do
  def describe(value)
end
```

## 20.3 Implémenter un protocole

```elixir
defimpl Describable, for: Integer do
  def describe(value) do
    "Entier : #{value}"
  end
end
```

Autre implémentation :

```elixir
defimpl Describable, for: BitString do
  def describe(value) do
    "Texte : #{value}"
  end
end
```

Utilisation :

```elixir
Describable.describe(42)

Describable.describe("Bonjour")
```

Chaque type possède son propre comportement.

## 20.4 Protocoles importants

Elixir utilise de nombreux protocoles standards :

| Protocole | Rôle |
|---|---|
| Enumerable | Parcours des collections |
| Collectable | Construction de collections |
| String.Chars | Conversion en chaîne |
| Inspect | Représentation pour le débogage |
| Access | Accès à des données |
| Enumerable | Interface d'énumération |

---

# 21. Structures (Structs)

## 21.1 Définition

Une struct est une map spécialisée associée à un module.

Elle permet de représenter des objets métier avec une structure définie.

```elixir
defmodule User do
  defstruct [
    :name,
    :email,
    age: 0,
    active: true
  ]
end
```

## 21.2 Création

```elixir
user = %User{
  name: "Alice",
  email: "alice@example.com"
}
```

## 21.3 Accès

```elixir
user.name
```

## 21.4 Mise à jour

```elixir
updated_user = %{
  user |
  age: 26
}
```

Cette opération produit une nouvelle struct.

## 21.5 Pattern Matching

```elixir
%User{name: name, age: age} = user
```

## 21.6 Validation

```elixir
defmodule User do
  defstruct [:name, :email]

  def valid?(%__MODULE__{name: name, email: email})
      when is_binary(name) and is_binary(email) do
    true
  end

  def valid?(_), do: false
end
```

Les structs sont particulièrement utiles pour les entités métier et les données structurées.

---

# 22. Macros et métaprogrammation

## 22.1 Qu'est-ce que la métaprogrammation ?

La métaprogrammation consiste à manipuler ou générer du code à partir d'autres instructions.

Elixir permet de manipuler son propre code grâce à son AST.

AST signifie Abstract Syntax Tree, ou arbre syntaxique abstrait.

## 22.2 quote

`quote` transforme une expression Elixir en représentation manipulable.

```elixir
ast = quote do
  1 + 2
end

IO.inspect(ast)
```

## 22.3 unquote

`unquote` permet d'insérer une valeur ou une expression dans un bloc `quote`.

```elixir
value = 10

ast = quote do
  unquote(value) + 5
end
```

## 22.4 Définir une macro

```elixir
defmodule MyMacros do
  defmacro unless_custom(condition, do: block) do
    quote do
      if !unquote(condition) do
        unquote(block)
      end
    end
  end
end
```

Utilisation :

```elixir
require MyMacros

MyMacros.unless_custom false do
  IO.puts("Condition fausse")
end
```

## 22.5 Quand utiliser les macros ?

Les macros sont utiles pour :

- Construire des DSL.
- Automatiser des définitions.
- Étendre la syntaxe.
- Générer du code à la compilation.
- Créer des abstractions avancées.

Attention : les macros ajoutent de la complexité. Une fonction ordinaire doit être privilégiée lorsqu'elle suffit.

---

# 23. Manipulation des chaînes et des fichiers

## 23.1 Module String

Le module `String` propose de nombreuses fonctions.

```elixir
String.upcase("hello")
String.downcase("HELLO")
String.capitalize("elixir")
String.trim("  hello  ")
String.length("Bonjour")
String.split("a,b,c", ",")
String.replace("hello world", "world", "Elixir")
String.contains?("hello", "ell")
```

Attention : `String.length/1` compte les graphèmes Unicode, pas les octets.

## 23.2 Concaténation

```elixir
"Bonjour" <> " " <> "Alice"
```

## 23.3 Interpolation

```elixir
name = "Alice"

"Bienvenue #{name}"
```

## 23.4 Expressions régulières

```elixir
Regex.match?(~r/^[a-z]+$/i, "Elixir")
```

Remplacer :

```elixir
Regex.replace(~r/\s+/, "hello   world", " ")
```

## 23.5 Lire un fichier

```elixir
File.read("data.txt")
```

Retour possible :

```elixir
{:ok, content}
```

ou :

```elixir
{:error, reason}
```

## 23.6 Écrire un fichier

```elixir
File.write("data.txt", "Bonjour Elixir")
```

## 23.7 Lire ligne par ligne

```elixir
File.stream!("data.txt")
|> Enum.each(fn line ->
  IO.write(line)
end)
```

Les streams sont particulièrement intéressants pour traiter des fichiers volumineux sans charger l'intégralité de leur contenu en mémoire.

---

# 24. Mix et Hex

## 24.1 Qu'est-ce que Mix ?

Mix est l'outil standard de gestion de projets Elixir.

Il permet :

- De créer des projets.
- De compiler le code.
- De lancer les tests.
- De gérer les dépendances.
- De générer des tâches.
- De construire des releases.

## 24.2 Créer un projet

```bash
mix new my_app
```

Structure typique :

```text
my_app/
├── config/
├── lib/
│   └── my_app.ex
├── test/
│   ├── my_app_test.exs
│   └── test_helper.exs
├── mix.exs
└── README.md
```

## 24.3 Compiler

```bash
mix compile
```

## 24.4 Lancer les tests

```bash
mix test
```

## 24.5 Ouvrir IEx avec le projet

```bash
iex -S mix
```

## 24.6 Le fichier mix.exs

Ce fichier contient la configuration principale du projet.

Exemple :

```elixir
defmodule MyApp.MixProject do
  use Mix.Project

  def project do
    [
      app: :my_app,
      version: "0.1.0",
      elixir: "~> 1.20",
      start_permanent: Mix.env() == :prod,
      deps: deps()
    ]
  end

  def application do
    [
      extra_applications: [:logger]
    ]
  end

  defp deps do
    []
  end
end
```

## 24.7 Environnements

Mix propose principalement :

- `:dev`
- `:test`
- `:prod`

Afficher l'environnement :

```elixir
Mix.env()
```

## 24.8 Hex

Hex est le gestionnaire de paquets de l'écosystème Elixir et Erlang.

Il permet d'ajouter des bibliothèques externes.

Exemple avec Jason :

```elixir
defp deps do
  [
    {:jason, "~> 1.4"}
  ]
end
```

Installer les dépendances :

```bash
mix deps.get
```

Compiler les dépendances :

```bash
mix deps.compile
```

## 24.9 Gestion des dépendances

Commandes utiles :

```bash
mix deps
mix deps.get
mix deps.update --all
mix deps.clean --all
mix hex.info
```

Le fichier `mix.lock` doit généralement être versionné afin de garantir la reproductibilité des dépendances.

---

# 25. Tests avec ExUnit

## 25.1 Qu'est-ce qu'ExUnit ?

ExUnit est le framework de test intégré à Elixir.

Il permet de créer des tests automatisés.

## 25.2 Premier test

Créer un module :

```elixir
defmodule Calculator do
  def add(a, b), do: a + b
end
```

Dans un fichier de test :

```elixir
defmodule CalculatorTest do
  use ExUnit.Case

  test "additionne deux nombres" do
    assert Calculator.add(2, 3) == 5
  end
end
```

## 25.3 Assertions

Les assertions les plus utilisées :

```elixir
assert 1 + 1 == 2

refute 1 + 1 == 3

assert_raise RuntimeError, fn ->
  raise "Erreur"
end
```

## 25.4 Setup

`setup` permet de préparer des données avant les tests.

```elixir
defmodule UserTest do
  use ExUnit.Case

  setup do
    user = %{
      name: "Alice",
      age: 25
    }

    {:ok, user: user}
  end

  test "vérifie le nom", %{user: user} do
    assert user.name == "Alice"
  end
end
```

## 25.5 Lancer les tests

```bash
mix test
```

Lancer un fichier précis :

```bash
mix test test/my_app_test.exs
```

Exécuter les tests avec davantage de détails :

```bash
mix test --trace
```

## 25.6 Bonnes pratiques de test

- Tester les cas normaux.
- Tester les cas limites.
- Tester les erreurs.
- Éviter les dépendances inutiles entre les tests.
- Utiliser des noms de tests explicites.
- Tester les comportements plutôt que les détails internes.

---

# 26. Documentation et conventions

## 26.1 @moduledoc

Permet de documenter un module.

```elixir
defmodule Calculator do
  @moduledoc """
  Module contenant des opérations mathématiques.
  """

  def add(a, b), do: a + b
end
```

## 26.2 @doc

Permet de documenter une fonction.

```elixir
defmodule Calculator do
  @doc """
  Additionne deux nombres.

  ## Exemples

      iex> Calculator.add(2, 3)
      5
  """
  def add(a, b) do
    a + b
  end
end
```

## 26.3 @spec

Permet de déclarer une spécification de fonction.

```elixir
@spec multiply(number(), number()) :: number()
def multiply(a, b) do
  a * b
end
```

## 26.4 @type

Permet de définir un type nommé.

```elixir
defmodule User do
  @type t :: %__MODULE__{
    name: String.t(),
    age: non_neg_integer()
  }

  defstruct [:name, :age]
end
```

## 26.5 ExDoc

ExDoc est l'outil standard pour générer la documentation d'un projet.

Installation en dépendance de développement :

```elixir
{:ex_doc, "~> 0.38", only: :dev, runtime: false}
```

Générer la documentation :

```bash
mix docs
```

## 26.6 Conventions de nommage

| Élément | Convention | Exemple |
|---|---|---|
| Modules | PascalCase | `UserService` |
| Fonctions | snake_case | `get_user` |
| Variables | snake_case | `user_name` |
| Atomes | snake_case | `:not_found` |
| Fichiers | snake_case | `user_service.ex` |
| Constantes de module | Attributs de module | `@timeout 5000` |

## 26.7 Formateur

Elixir possède un formateur officiel.

```bash
mix format
```

Vérifier sans modifier :

```bash
mix format --check-formatted
```

---

# 27. Écosystème Elixir

Elixir possède un écosystème riche construit autour de la BEAM.

## 27.1 Phoenix

Phoenix est un framework web moderne.

Il permet de construire :

- Des APIs REST.
- Des applications web.
- Des systèmes temps réel.
- Des applications interactives.

Site :

https://www.phoenixframework.org/

## 27.2 Phoenix LiveView

LiveView permet de créer des interfaces interactives avec une grande partie de la logique côté serveur.

Il utilise des connexions persistantes et des mises à jour dynamiques de l'interface.

Site :

https://hexdocs.pm/phoenix_live_view/

## 27.3 Ecto

Ecto est une bibliothèque permettant de manipuler les données et de communiquer avec des bases de données.

Fonctionnalités :

- Requêtes.
- Schémas.
- Changements de données.
- Validations.
- Migrations.
- Transactions.

Site :

https://hexdocs.pm/ecto/

## 27.4 Nx

Nx est une bibliothèque de calcul numérique.

Elle permet notamment :

- Le calcul tensoriel.
- Les opérations numériques.
- L'accélération matérielle selon les backends.
- Des applications de machine learning.

Site :

https://github.com/elixir-nx/nx

## 27.5 Broadway

Broadway facilite la construction de pipelines de traitement de messages.

Il est particulièrement utile pour les systèmes de traitement de données et les architectures événementielles.

Site :

https://hexdocs.pm/broadway/

## 27.6 Oban

Oban est une bibliothèque de gestion de tâches en arrière-plan.

Elle permet notamment :

- De planifier des tâches.
- De gérer les tentatives.
- De traiter des travaux de manière concurrente.
- De persister les travaux en base de données.

Site :

https://hexdocs.pm/oban/

## 27.7 Nerves

Nerves permet de construire des systèmes embarqués avec Elixir.

Il est notamment utilisé pour des appareils connectés et des systèmes IoT.

Site :

https://nerves-project.org/

## 27.8 Les applications standard d'Elixir

La distribution d'Elixir comprend six applications principales :

| Application | Rôle |
|---|---|
| Elixir | Langage et bibliothèque standard |
| EEx | Moteur de templates |
| ExUnit | Tests |
| IEx | Shell interactif |
| Logger | Journalisation |
| Mix | Gestion de projets et compilation |

---

# 28. Bonnes pratiques

## 28.1 Préférer l'immuabilité

Éviter de concevoir des systèmes qui dépendent d'un état global mutable.

Privilégier les transformations de données.

## 28.2 Utiliser le Pattern Matching

Préférer :

```elixir
{:ok, user} = result
```

lorsque cette correspondance est réellement garantie.

Dans les cas où elle ne l'est pas, préférer `case` ou `with`.

## 28.3 Préférer les fonctions courtes

Une fonction devrait idéalement avoir une responsabilité claire.

Éviter les fonctions qui mélangent :

- Validation.
- Accès à la base de données.
- Transformation.
- Journalisation.
- Communication réseau.

## 28.4 Utiliser les retours explicites

Privilégier :

```elixir
{:ok, value}
```

et :

```elixir
{:error, reason}
```

pour représenter les résultats attendus d'une opération.

## 28.5 Utiliser OTP

Pour une application complexe, ne pas recréer manuellement des mécanismes de gestion de processus déjà fournis par OTP.

Privilégier :

- GenServer.
- Supervisor.
- DynamicSupervisor.
- Task.
- Registry.

## 28.6 Éviter les processus inutiles

Même si les processus BEAM sont légers, leur création, leur supervision et leur communication ont un coût.

Utiliser des abstractions adaptées à la charge de travail.

## 28.7 Limiter les effets de bord

Séparer la logique métier des opérations externes.

Exemple :

```elixir
defmodule PriceCalculator do
  def calculate(price, tax_rate) do
    price * (1 + tax_rate)
  end
end
```

Cette fonction est simple à tester, car elle ne dépend d'aucune ressource externe.

## 28.8 Utiliser Stream pour les grandes collections

Éviter de créer inutilement plusieurs collections intermédiaires lorsqu'un traitement paresseux est adapté.

## 28.9 Documenter les fonctions publiques

Utiliser `@doc`, `@moduledoc`, `@spec` et `@type` lorsque cela améliore la compréhension de l'API.

## 28.10 Automatiser la qualité

Commandes recommandées :

```bash
mix format --check-formatted
mix test
mix compile --warnings-as-errors
```

Des outils supplémentaires peuvent être intégrés selon les besoins du projet.

---

# 29. Exemple de projet complet

Construisons un petit gestionnaire d'utilisateurs.

L'objectif est de mettre en pratique :

- Les modules.
- Les fonctions.
- Les maps.
- Le Pattern Matching.
- Les validations.
- Les retours `{:ok, ...}` et `{:error, ...}`.
- Les tests.

## 29.1 Architecture

```text
user_manager/
├── lib/
│   ├── user_manager.ex
│   └── user_manager/
│       ├── user.ex
│       └── users.ex
├── test/
│   ├── test_helper.exs
│   └── user_manager_test.exs
└── mix.exs
```

## 29.2 Module User

Fichier :

`lib/user_manager/user.ex`

```elixir
defmodule UserManager.User do
  @moduledoc """
  Représente un utilisateur.
  """

  @enforce_keys [:name, :email]

  defstruct [
    :name,
    :email,
    age: 0,
    active: true
  ]

  @type t :: %__MODULE__{
    name: String.t(),
    email: String.t(),
    age: non_neg_integer(),
    active: boolean()
  }

  @spec valid?(t()) :: boolean()
  def valid?(%__MODULE__{
        name: name,
        email: email,
        age: age
      }) do
    is_binary(name) and
      byte_size(name) > 0 and
      is_binary(email) and
      String.contains?(email, "@") and
      is_integer(age) and
      age >= 0
  end
end
```

## 29.3 Module Users

Fichier :

`lib/user_manager/users.ex`

```elixir
defmodule UserManager.Users do
  @moduledoc """
  Gestion des utilisateurs en mémoire.
  """

  alias UserManager.User

  @spec create(map()) :: {:ok, User.t()} | {:error, atom()}
  def create(params) do
    with {:ok, name} <- fetch_string(params, :name),
         {:ok, email} <- fetch_string(params, :email),
         {:ok, age} <- fetch_age(params) do

      user = %User{
        name: name,
        email: email,
        age: age
      }

      if User.valid?(user) do
        {:ok, user}
      else
        {:error, :invalid_user}
      end
    end
  end

  defp fetch_string(params, key) do
    case Map.fetch(params, key) do
      {:ok, value} when is_binary(value) and byte_size(value) > 0 ->
        {:ok, value}

      _ ->
        {:error, :invalid_parameter}
    end
  end

  defp fetch_age(params) do
    case Map.get(params, :age, 0) do
      age when is_integer(age) and age >= 0 ->
        {:ok, age}

      _ ->
        {:error, :invalid_age}
    end
  end
end
```

## 29.4 Module principal

Fichier :

`lib/user_manager.ex`

```elixir
defmodule UserManager do
  @moduledoc """
  Point d'entrée du gestionnaire d'utilisateurs.
  """

  alias UserManager.Users

  def create_user(params) do
    Users.create(params)
  end
end
```

## 29.5 Utilisation

Dans IEx :

```bash
iex -S mix
```

Puis :

```elixir
UserManager.create_user(%{
  name: "Alice",
  email: "alice@example.com",
  age: 25
})
```

Résultat conceptuel :

```elixir
{:ok,
 %UserManager.User{
   name: "Alice",
   email: "alice@example.com",
   age: 25,
   active: true
 }}
```

En cas d'erreur :

```elixir
UserManager.create_user(%{
  name: "",
  email: "alice@example.com"
})
```

Le résultat indique l'échec de validation.

## 29.6 Test

Fichier :

`test/user_manager_test.exs`

```elixir
defmodule UserManagerTest do
  use ExUnit.Case

  alias UserManager

  test "crée un utilisateur valide" do
    result = UserManager.create_user(%{
      name: "Alice",
      email: "alice@example.com",
      age: 25
    })

    assert {:ok, user} = result

    assert user.name == "Alice"
    assert user.age == 25
  end

  test "refuse un nom vide" do
    result = UserManager.create_user(%{
      name: "",
      email: "alice@example.com"
    })

    assert {:error, :invalid_parameter} = result
  end

  test "refuse un âge invalide" do
    result = UserManager.create_user(%{
      name: "Alice",
      email: "alice@example.com",
      age: -5
    })

    assert {:error, :invalid_age} = result
  end
end
```

Exécution :

```bash
mix test
```

Ce projet illustre les bases d'une organisation modulaire, sans encore introduire de base de données ou de serveur OTP.

---

# 30. Commandes essentielles

## 30.1 Environnement

```bash
elixir --version
erl
iex
```

## 30.2 Scripts

```bash
elixir script.exs
```

## 30.3 Compilation

```bash
elixirc file.ex
mix compile
```

## 30.4 Projets

```bash
mix new my_app
mix new my_app --sup
cd my_app
```

L'option `--sup` génère un projet avec une structure de supervision OTP.

## 30.5 Tests

```bash
mix test
mix test --trace
```

## 30.6 Dépendances

```bash
mix deps.get
mix deps.compile
mix deps
```

## 30.7 Documentation

```bash
mix docs
```

## 30.8 Formatage

```bash
mix format
mix format --check-formatted
```

## 30.9 Aide

```bash
mix help
mix help compile
mix help test
```

Dans IEx :

```elixir
h Enum.map
h String.split
i "Bonjour"
```

- `h` affiche la documentation.
- `i` affiche des informations sur une valeur.

---

# 31. Exercices pratiques

Pour maîtriser Elixir, il est important de pratiquer.

Les exercices suivants suivent une progression du niveau débutant au niveau avancé.

## Niveau 1 — Débutant

### Exercice 1 : Salutation

Créer une fonction `greet/1` qui reçoit un nom et retourne :

```text
Bonjour Alice !
```

### Exercice 2 : Pair ou impair

Créer une fonction qui détermine si un entier est pair ou impair.

Indice :

```elixir
rem(number, 2)
```

### Exercice 3 : Calculatrice

Créer un module proposant :

- Addition.
- Soustraction.
- Multiplication.
- Division.

Gérer le cas de la division par zéro.

### Exercice 4 : Manipulation de listes

Créer des fonctions permettant :

- De calculer la somme.
- De trouver le maximum.
- De filtrer les nombres pairs.
- De doubler chaque élément.

## Niveau 2 — Intermédiaire

### Exercice 5 : Gestionnaire d'utilisateurs

Créer un système permettant :

- De créer un utilisateur.
- De vérifier ses informations.
- De modifier son statut.
- De rechercher un utilisateur.

### Exercice 6 : Analyse de texte

Créer une fonction qui :

- Reçoit un texte.
- Compte les mots.
- Compte les caractères.
- Identifie le mot le plus fréquent.

### Exercice 7 : Traitement de fichiers

Créer un programme qui lit un fichier CSV et calcule :

- Le nombre de lignes.
- Le nombre d'enregistrements valides.
- Le nombre d'enregistrements invalides.

### Exercice 8 : API simulée

Créer un module simulant une API retournant des résultats sous la forme :

```elixir
{:ok, data}
```

ou :

```elixir
{:error, reason}
```

## Niveau 3 — Avancé

### Exercice 9 : Processus compteur

Créer un processus capable de :

- Stocker une valeur.
- Incrémenter cette valeur.
- La décrémenter.
- Retourner sa valeur.
- S'arrêter proprement.

### Exercice 10 : GenServer

Transformer le compteur précédent en GenServer.

### Exercice 11 : Supervisor

Créer un superviseur qui démarre plusieurs processus.

Simuler la panne d'un processus et observer son redémarrage.

### Exercice 12 : Application OTP

Construire une application complète avec :

- Un module Application.
- Un Supervisor.
- Plusieurs GenServer.
- Des tests automatisés.
- Une configuration par environnement.

---

# 32. Ressources officielles

Pour approfondir Elixir, privilégier les ressources officielles.

## Documentation

- Site officiel : https://elixir-lang.org/
- Documentation : https://hexdocs.pm/elixir/
- Installation : https://elixir-lang.org/install/
- Guide de démarrage : https://elixir-lang.org/getting-started/introduction.html
- Documentation des versions : https://elixir-lang.org/docs.html

## Versions et actualités

- Releases GitHub : https://github.com/elixir-lang/elixir/releases
- Changelog : https://github.com/elixir-lang/elixir/blob/main/CHANGELOG.md
- Blog officiel : https://elixir-lang.org/blog/

## Bibliothèques

- Hex : https://hex.pm/
- Phoenix : https://www.phoenixframework.org/
- Ecto : https://hexdocs.pm/ecto/
- Nx : https://github.com/elixir-nx/nx
- Broadway : https://hexdocs.pm/broadway/
- ExDoc : https://hexdocs.pm/ex_doc/

---

# Conclusion

Elixir est bien plus qu'un langage fonctionnel.

C'est un environnement complet conçu pour développer des systèmes fiables, distribués et hautement concurrents.

Sa puissance repose sur plusieurs concepts fondamentaux :

1. **Immuabilité :** les données ne sont pas modifiées directement.
2. **Pattern Matching :** les structures de données sont décomposées naturellement.
3. **Fonctions :** le programme est construit autour de transformations.
4. **Récursivité :** les opérations peuvent être exprimées sans boucles impératives classiques.
5. **BEAM :** une machine virtuelle conçue pour la concurrence et la tolérance aux pannes.
6. **Processus légers :** des unités d'exécution isolées qui communiquent par messages.
7. **OTP :** un ensemble de comportements permettant de construire des applications robustes.
8. **Typage graduel :** une analyse de types intégrée au compilateur depuis Elixir 1.20.
9. **Mix et Hex :** des outils complets pour gérer les projets et leurs dépendances.
10. **Écosystème :** Phoenix, Ecto, Nx et de nombreuses bibliothèques spécialisées.

## Parcours d'apprentissage recommandé

Pour progresser efficacement, suivre cet ordre :

| Étape | Compétence à maîtriser |
|---|---|
| 1 | Syntaxe et types de données |
| 2 | Pattern Matching et fonctions |
| 3 | Modules et collections |
| 4 | Enum, Stream et pipelines |
| 5 | Récursivité et programmation fonctionnelle |
| 6 | Gestion des erreurs |
| 7 | Processus et messages |
| 8 | GenServer et Supervisor |
| 9 | Applications OTP |
| 10 | Typage graduel et métaprogrammation |
| 11 | Mix, Hex et ExUnit |
| 12 | Phoenix, Ecto et projets réels |

**Le meilleur moyen de maîtriser Elixir est de construire progressivement des applications réelles, de comprendre la BEAM et d'apprendre à exploiter correctement OTP.**

La maîtrise du langage vient avec la pratique, l'expérimentation et la lecture de code existant.