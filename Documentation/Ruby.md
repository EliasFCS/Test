# 💎 GUIDE COMPLET DU LANGAGE RUBY
### De débutant à développeur confirmé — Ruby 4.0

> **Objectif :** apprendre Ruby de manière progressive, comprendre ses mécanismes internes, maîtriser sa syntaxe et savoir construire des applications propres, performantes, maintenables et sécurisées.

---

# 📚 SOMMAIRE

1. [Introduction à Ruby](#1--introduction-à-ruby)
2. [Installation et environnement de développement](#2--installation-et-environnement-de-développement)
3. [Les fondamentaux de la syntaxe](#3--les-fondamentaux-de-la-syntaxe)
4. [Variables et types de données](#4--variables-et-types-de-données)
5. [Opérateurs et expressions](#5--opérateurs-et-expressions)
6. [Conditions et structures de contrôle](#6--conditions-et-structures-de-contrôle)
7. [Boucles et itérations](#7--boucles-et-itérations)
8. [Les méthodes et les paramètres](#8--les-méthodes-et-les-paramètres)
9. [Les collections : Array, Hash, Set et Range](#9--les-collections)
10. [Les chaînes de caractères](#10--les-chaînes-de-caractères)
11. [Les blocs, Procs et lambdas](#11--les-blocs-procs-et-lambdas)
12. [Programmation orientée objet (POO)](#12--programmation-orientée-objet-poo)
13. [Les modules et les mixins](#13--les-modules-et-les-mixins)
14. [Gestion des erreurs et exceptions](#14--gestion-des-erreurs-et-exceptions)
15. [Manipulation des fichiers et dossiers](#15--manipulation-des-fichiers-et-dossiers)
16. [Programmation fonctionnelle et énumérateurs](#16--programmation-fonctionnelle-et-énumérateurs)
17. [Expressions régulières (Regexp)](#17--expressions-régulières-regexp)
18. [Gestion des dépendances et bibliothèques](#18--gestion-des-dépendances-et-bibliothèques)
19. [Concurrence et parallélisme](#19--concurrence-et-parallélisme)
20. [Ruby 4.0 : nouveautés majeures](#20--ruby-40--nouveautés-majeures)
21. [Développement Web avec Ruby](#21--développement-web-avec-ruby)
22. [Tests automatisés et débogage](#22--tests-automatisés-et-débogage)
23. [Performances et optimisation](#23--performances-et-optimisation)
24. [Sécurité et bonnes pratiques](#24--sécurité-et-bonnes-pratiques)
25. [Architecture et organisation d'un projet](#25--architecture-et-organisation-dun-projet)
26. [Exercices pratiques](#26--exercices-pratiques)
27. [Ressources officielles](#27--ressources-officielles)

---

# 1. INTRODUCTION À RUBY

## 1.1. Qu'est-ce que Ruby ?

Ruby est un langage de programmation interprété, dynamique et entièrement orienté objet.

Il a été créé par **Yukihiro Matsumoto**, également appelé Matz, et publié en 1995.

Sa philosophie repose sur plusieurs principes :

- La simplicité de lecture et d'écriture.
- La productivité du développeur.
- Une syntaxe expressive et naturelle.
- Une programmation orientée objet cohérente.
- La réduction du code répétitif.
- La liberté de choisir plusieurs styles de programmation.

Ruby cherche à rendre le code agréable à écrire, mais surtout facile à comprendre et à maintenir.

### Exemple :

```ruby
utilisateurs = ["Alice", "Thomas", "Sophie"]

utilisateurs.each do |utilisateur|
  puts "Bonjour #{utilisateur} !"
end
```

Résultat :

```text
Bonjour Alice !
Bonjour Thomas !
Bonjour Sophie !
```

Ce code utilise une collection, une méthode d'itération et un bloc.

Ruby permet d'exprimer des opérations complexes avec relativement peu de code.

## 1.2. Les principales caractéristiques de Ruby

| Caractéristique | Description |
|---|---|
| Interprété | Le code est exécuté par l'interpréteur Ruby. |
| Dynamique | Les types sont déterminés pendant l'exécution. |
| Orienté objet | Les valeurs manipulées sont des objets. |
| Multi-paradigme | Procédural, objet et fonctionnel. |
| Garbage Collector | La mémoire est automatiquement gérée. |
| Typage dynamique | Une variable peut référencer différents types d'objets. |
| Open source | Le langage est libre et communautaire. |
| Portable | Disponible sur Linux, macOS et Windows. |

## 1.3. À quoi sert Ruby ?

Ruby possède de nombreux domaines d'application :

- Développement Web.
- Applications et API REST.
- Automatisation de tâches.
- Scripts système.
- Traitement de données.
- Outils en ligne de commande.
- Tests automatisés.
- Applications métier.
- Prototypage rapide.

Son écosystème est particulièrement connu pour Ruby on Rails, un framework de développement Web.

## 1.4. Ruby et Ruby on Rails : quelle différence ?

Il ne faut pas confondre le langage et son framework.

**Ruby** est le langage de programmation.

**Ruby on Rails** est un framework Web développé en Ruby.

Exemple :

```ruby
# Ruby classique

def saluer(nom)
  "Bonjour #{nom} !"
end

puts saluer("Alice")
```

Avec Rails, on peut créer un contrôleur :

```ruby
class UsersController < ApplicationController
  def index
    @users = User.all
  end
end
```

Rails utilise Ruby pour simplifier la construction d'applications Web.

---

# 2. INSTALLATION ET ENVIRONNEMENT DE DÉVELOPPEMENT

## 2.1. Installer Ruby

Plusieurs solutions existent selon le système d'exploitation.

### Linux et macOS

Les gestionnaires de versions recommandés comprennent :

- rbenv
- mise
- asdf
- RVM

Ils permettent notamment d'installer plusieurs versions de Ruby et de choisir celle utilisée par chaque projet.

### Windows

Solutions possibles :

- RubyInstaller.
- WSL avec une distribution Linux.
- Un gestionnaire de versions compatible.

Site officiel :

https://www.ruby-lang.org/fr/documentation/installation/

## 2.2. Vérifier l'installation

Dans un terminal :

```bash
ruby -v
gem -v
bundle -v
```

Ces commandes affichent respectivement :

- La version de Ruby.
- La version de RubyGems.
- La version de Bundler.

Pour vérifier l'exécutable utilisé :

```bash
which ruby
```

Sous Windows :

```powershell
where.exe ruby
```

## 2.3. Exécuter un programme Ruby

Créer un fichier :

```text
main.rb
```

Ajouter :

```ruby
puts "Bienvenue dans Ruby !"
```

Exécuter :

```bash
ruby main.rb
```

Résultat :

```text
Bienvenue dans Ruby !
```

## 2.4. Utiliser IRB

IRB signifie Interactive Ruby.

C'est un environnement interactif permettant d'exécuter du Ruby directement dans le terminal.

```bash
irb
```

Exemples :

```ruby
2 + 3
# => 5

"Ruby".upcase
# => "RUBY"

[1, 2, 3].sum
# => 6
```

Pour quitter :

```ruby
exit
```

IRB est particulièrement utile pour tester rapidement une méthode, comprendre un comportement ou expérimenter une syntaxe.

## 2.5. Les principaux outils de l'écosystème

| Outil | Fonction |
|---|---|
| RubyGems | Gestion des bibliothèques Ruby. |
| Bundler | Gestion et verrouillage des dépendances. |
| IRB | Console interactive. |
| Rake | Automatisation des tâches. |
| RuboCop | Analyse statique et conventions de code. |
| ruby-lsp | Assistance au développement dans les éditeurs. |
| Minitest | Tests automatisés. |
| RSpec | Framework de tests comportementaux. |
| YJIT | Compilateur JIT de Ruby. |

---

# 3. LES FONDAMENTAUX DE LA SYNTAXE

## 3.1. Les commentaires

Un commentaire commence par `#`.

```ruby
# Ceci est un commentaire

nom = "Alice" # Commentaire en fin de ligne
```

Les commentaires ne sont pas exécutés.

Pour documenter plusieurs lignes :

```ruby
# Première explication.
# Deuxième explication.
# Troisième explication.
```

Il est préférable d'écrire des commentaires qui expliquent pourquoi une opération est effectuée plutôt que de simplement répéter ce que le code indique déjà.

## 3.2. L'indentation

Ruby n'impose pas de syntaxe particulière pour les blocs basée sur l'indentation.

Cependant, la convention habituelle est de respecter deux espaces :

```ruby
if true
  puts "Condition validée"
end
```

## 3.3. Les mots-clés

Ruby possède plusieurs mots-clés réservés.

Quelques exemples :

| Mot-clé | Utilisation |
|---|---|
| `class` | Déclarer une classe. |
| `module` | Déclarer un module. |
| `def` | Déclarer une méthode. |
| `end` | Terminer une structure. |
| `if` | Condition. |
| `unless` | Condition inversée. |
| `else` | Alternative. |
| `elsif` | Condition supplémentaire. |
| `case` | Sélection multiple. |
| `while` | Boucle conditionnelle. |
| `until` | Boucle jusqu'à une condition. |
| `return` | Retourner une valeur. |
| `yield` | Exécuter un bloc transmis. |
| `begin` | Délimiter une gestion d'exception. |
| `rescue` | Intercepter une exception. |
| `ensure` | Exécuter du code de nettoyage. |
| `raise` | Déclencher une exception. |
| `require` | Charger une bibliothèque. |

## 3.4. L'affichage dans le terminal

Ruby propose principalement `puts`, `print` et `p`.

```ruby
puts "Bonjour"
print "Ruby"
p "Ruby"
```

Différences :

- `puts` affiche avec un retour à la ligne.
- `print` affiche sans ajouter de retour à la ligne.
- `p` affiche une représentation destinée notamment au débogage.

Exemple :

```ruby
nom = "Alice"

puts nom
print nom
p nom
```

## 3.5. Les instructions et les expressions

Une expression Ruby produit une valeur.

```ruby
resultat = 10 + 5
```

Même une condition peut produire une valeur :

```ruby
statut = if 18 >= 18
  "Majeur"
else
  "Mineur"
end

puts statut
```

Résultat :

```text
Majeur
```

Cette particularité permet d'écrire du code concis sans sacrifier sa lisibilité.

---

# 4. VARIABLES ET TYPES DE DONNÉES

## 4.1. Les variables locales

Une variable locale commence généralement par une lettre minuscule ou un underscore.

```ruby
nom = "Alice"
age = 25
actif = true
```

Elle est accessible dans son périmètre lexical.

```ruby
def exemple
  message = "Bonjour"
  puts message
end

exemple
```

Une variable locale déclarée dans une méthode n'est pas directement accessible depuis l'extérieur de cette méthode.

## 4.2. Les variables d'instance

Elles commencent par `@`.

Elles appartiennent à une instance d'une classe.

```ruby
class Utilisateur
  def initialize(nom)
    @nom = nom
  end

  def afficher_nom
    puts @nom
  end
end

utilisateur = Utilisateur.new("Alice")
utilisateur.afficher_nom
```

Chaque instance possède ses propres variables d'instance.

## 4.3. Les variables de classe

Elles commencent par `@@`.

```ruby
class Utilisateur
  @@nombre = 0

  def initialize
    @@nombre += 1
  end

  def self.nombre
    @@nombre
  end
end

Utilisateur.new
Utilisateur.new

puts Utilisateur.nombre
# => 2
```

Attention : les variables de classe sont partagées dans la hiérarchie de classes et peuvent entraîner des comportements difficiles à maîtriser avec l'héritage.

Il est souvent préférable d'utiliser des variables de classe (`@variable`) ou d'autres mécanismes plus explicites.

## 4.4. Les variables globales

Elles commencent par `$`.

```ruby
$environnement = "production"

puts $environnement
```

Elles sont accessibles globalement.

Cependant, leur utilisation est déconseillée dans la majorité des applications, car elles créent des dépendances implicites entre différentes parties du programme.

## 4.5. Les constantes

Une constante commence par une majuscule.

Par convention, les constantes sont écrites en majuscules.

```ruby
PI = 3.14159
NOM_APPLICATION = "MonApplication"
PORT = 8080
```

Une constante Ruby n'est pas nécessairement profondément immuable.

Par exemple :

```ruby
CONFIGURATION = { port: 8080 }

CONFIGURATION[:port] = 3000

puts CONFIGURATION[:port]
# => 3000
```

Pour empêcher les modifications directes de l'objet :

```ruby
NOM = "Ruby".freeze
```

`freeze` empêche les modifications de l'objet concerné, mais ne rend pas automatiquement immuables tous les objets qu'il référence.

## 4.6. Les principaux types de données

### Integer

Représente les nombres entiers.

```ruby
age = 25
population = 8_000_000

puts age.class
# => Integer
```

### Float

Représente les nombres à virgule flottante.

```ruby
prix = 19.99
temperature = 23.5
```

Attention : les nombres Float utilisent une représentation binaire approximative.

Pour des calculs financiers précis, privilégier `BigDecimal`.

```ruby
require "bigdecimal"

prix = BigDecimal("19.99")
taxe = BigDecimal("0.20")

total = prix * (1 + taxe)

puts total
```

### String

Représente une chaîne de caractères.

```ruby
nom = "Alice"
message = 'Bonjour'
```

### Symbol

Un symbole représente un identifiant.

```ruby
:nom
:email
:utilisateur
```

Les symboles sont fréquemment utilisés comme clés de Hash, noms de méthodes et identifiants.

```ruby
utilisateur = {
  nom: "Alice",
  age: 25
}
```

### Boolean

Ruby possède deux valeurs booléennes :

```ruby
true
false
```

### NilClass

`nil` représente l'absence de valeur.

```ruby
resultat = nil

puts resultat.nil?
# => true
```

Il ne faut pas confondre `nil`, `false` et `0`.

En Ruby, seuls `false` et `nil` sont considérés comme faux dans les conditions.

Ainsi :

```ruby
if 0
  puts "Exécuté"
end
```

Ce code affiche bien :

```text
Exécuté
```

## 4.7. Vérifier le type d'un objet

```ruby
valeur = "Bonjour"

puts valeur.class
# => String

puts valeur.is_a?(String)
# => true

puts valeur.is_a?(Integer)
# => false
```

`is_a?` vérifie également l'appartenance à une classe parente ou à un module inclus.

## 4.8. Conversion des types

Ruby propose plusieurs méthodes de conversion.

```ruby
"42".to_i
# => 42

"12.5".to_f
# => 12.5

42.to_s
# => "42"

"42".to_sym
# => :42

[1, 2, 3].to_s
```

Attention : certaines conversions sont permissives.

```ruby
"42abc".to_i
# => 42

"abc".to_i
# => 0
```

Pour une conversion stricte :

```ruby
Integer("42")
# => 42

Integer("42abc")
# => ArgumentError
```

---

# 5. OPÉRATEURS ET EXPRESSIONS

## 5.1. Opérateurs arithmétiques

| Opérateur | Signification | Exemple |
|---|---|---|
| `+` | Addition | `5 + 2` |
| `-` | Soustraction | `5 - 2` |
| `*` | Multiplication | `5 * 2` |
| `/` | Division | `10 / 2` |
| `%` | Modulo | `10 % 3` |
| `**` | Puissance | `2 ** 3` |

Exemples :

```ruby
puts 10 + 5
# => 15

puts 10 / 3
# => 3

puts 10.0 / 3
# => 3.3333333333333335

puts 10 % 3
# => 1

puts 2 ** 4
# => 16
```

La division entre deux entiers produit un entier si le résultat n'est pas représenté sous forme décimale.

## 5.2. Opérateurs de comparaison

| Opérateur | Signification |
|---|---|
| `==` | Égalité des valeurs |
| `!=` | Différence |
| `>` | Supérieur |
| `<` | Inférieur |
| `>=` | Supérieur ou égal |
| `<=` | Inférieur ou égal |
| `<=>` | Comparaison à trois résultats |

Exemple :

```ruby
10 == 10
# => true

10 != 5
# => true

10 <=> 20
# => -1

20 <=> 20
# => 0

30 <=> 20
# => 1
```

L'opérateur `<=>` retourne généralement :

- `-1` si la valeur de gauche est inférieure.
- `0` si les valeurs sont équivalentes selon la comparaison.
- `1` si la valeur de gauche est supérieure.
- `nil` si la comparaison n'est pas définie.

## 5.3. Opérateurs logiques

| Opérateur | Signification |
|---|---|
| `&&` | ET logique |
| `||` | OU logique |
| `!` | NON logique |
| `and` | ET logique à priorité faible |
| `or` | OU logique à priorité faible |
| `not` | NON logique |

Exemple :

```ruby
age = 25
autorise = true

if age >= 18 && autorise
  puts "Accès autorisé"
end
```

Attention : `&&` et `and` n'ont pas la même priorité.

Pour la majorité des conditions, privilégier `&&` et `||`.

## 5.4. Opérateurs d'affectation

```ruby
nombre = 10

nombre += 5
nombre -= 2
nombre *= 3
nombre /= 2
nombre %= 4
```

Les opérateurs permettent de modifier directement une variable.

## 5.5. Opérateur de navigation sécurisée

L'opérateur `&.` permet d'appeler une méthode uniquement si l'objet n'est pas `nil`.

```ruby
utilisateur = nil

email = utilisateur&.email

puts email
# => nil
```

Sans cet opérateur, appeler une méthode sur `nil` provoque une exception `NoMethodError`.

## 5.6. Opérateur de valeur par défaut

L'opérateur `||=` affecte une valeur seulement si la variable est fausse ou nulle.

```ruby
nom = nil

nom ||= "Anonyme"

puts nom
# => Anonyme
```

Attention : `||=` considère également `false` comme une valeur nécessitant une affectation.

Pour tester uniquement l'absence de valeur :

```ruby
nom = nil

nom = "Anonyme" if nom.nil?
```

---

# 6. CONDITIONS ET STRUCTURES DE CONTRÔLE

## 6.1. if / else

```ruby
age = 20

if age >= 18
  puts "Majeur"
else
  puts "Mineur"
end
```

## 6.2. elsif

Permet de vérifier plusieurs conditions successivement.

```ruby
note = 15

if note >= 16
  puts "Très bien"
elsif note >= 14
  puts "Bien"
elsif note >= 10
  puts "Passable"
else
  puts "Insuffisant"
end
```

## 6.3. unless

`unless` est l'équivalent inversé de `if`.

```ruby
connecte = false

unless connecte
  puts "Veuillez vous connecter"
end
```

On peut également écrire :

```ruby
puts "Accès refusé" unless connecte
```

## 6.4. Opérateurs ternaires

Permettent d'écrire une condition sur une seule ligne.

```ruby
age = 20

statut = age >= 18 ? "Majeur" : "Mineur"
```

À réserver aux expressions simples.

## 6.5. case / when

Permet de comparer une valeur à plusieurs possibilités.

```ruby
jour = "lundi"

case jour
when "lundi"
  puts "Début de semaine"
when "samedi", "dimanche"
  puts "Week-end"
else
  puts "Jour classique"
end
```

Ruby utilise notamment l'opérateur `===` pour les comparaisons dans les clauses `when`.

Il est donc possible d'utiliser des plages :

```ruby
note = 15

case note
when 16..20
  puts "Très bien"
when 10..15
  puts "Admis"
else
  puts "Non admis"
end
```

## 6.6. Vérifier plusieurs conditions

```ruby
age = 25
abonnement = true

if age >= 18 && abonnement
  puts "Accès autorisé"
end
```

## 6.7. Conditions avec valeurs retournées

```ruby
statut = if age >= 18
  :majeur
else
  :mineur
end
```

Cette syntaxe permet de construire directement une valeur à partir d'une condition.

---

# 7. BOUCLES ET ITÉRATIONS

Ruby propose plusieurs mécanismes pour répéter des instructions.

## 7.1. while

Répète une instruction tant qu'une condition est vraie.

```ruby
compteur = 0

while compteur < 5
  puts compteur
  compteur += 1
end
```

## 7.2. until

Répète une instruction jusqu'à ce qu'une condition devienne vraie.

```ruby
compteur = 0

until compteur >= 5
  puts compteur
  compteur += 1
end
```

## 7.3. times

Répète une opération un nombre déterminé de fois.

```ruby
5.times do |i|
  puts "Tour numéro #{i}"
end
```

## 7.4. each

Parcourt une collection.

```ruby
noms = ["Alice", "Thomas", "Sophie"]

noms.each do |nom|
  puts nom
end
```

## 7.5. each_with_index

Parcourt une collection avec son index.

```ruby
noms.each_with_index do |nom, index|
  puts "#{index} : #{nom}"
end
```

## 7.6. for

Ruby possède également une boucle `for`.

```ruby
for nombre in 1..5
  puts nombre
end
```

Dans la pratique, `each` est généralement privilégié pour parcourir les collections.

## 7.7. break, next et redo

### break

Interrompt complètement une boucle.

```ruby
5.times do |i|
  break if i == 3

  puts i
end
```

### next

Passe directement à l'itération suivante.

```ruby
5.times do |i|
  next if i == 2

  puts i
end
```

### redo

Recommence l'itération actuelle sans réévaluer la condition ou récupérer l'élément suivant.

À utiliser avec précaution pour éviter les boucles infinies.

---

# 8. LES MÉTHODES ET LES PARAMÈTRES

## 8.1. Déclarer une méthode

Une méthode permet de regrouper des instructions réutilisables.

```ruby
def saluer
  puts "Bonjour !"
end

saluer
```

## 8.2. Paramètres positionnels

```ruby
def addition(a, b)
  a + b
end

puts addition(5, 3)
# => 8
```

Ruby retourne automatiquement la dernière expression évaluée.

Il n'est donc pas nécessaire d'écrire `return` systématiquement.

## 8.3. Retour explicite

```ruby
def verifier_age(age)
  return false if age < 18

  true
end
```

`return` permet de terminer immédiatement l'exécution d'une méthode.

## 8.4. Paramètres avec valeurs par défaut

```ruby
def saluer(nom = "visiteur")
  puts "Bonjour #{nom}"
end

saluer
saluer("Alice")
```

## 8.5. Paramètres nommés

Les paramètres nommés rendent les appels plus lisibles.

```ruby
def creer_utilisateur(nom:, age:, actif: true)
  {
    nom: nom,
    age: age,
    actif: actif
  }
end

utilisateur = creer_utilisateur(
  nom: "Alice",
  age: 25
)
```

Les paramètres obligatoires doivent être fournis.

## 8.6. Nombre variable d'arguments

L'opérateur `*` permet de recevoir plusieurs arguments positionnels.

```ruby
def additionner(*nombres)
  nombres.sum
end

puts additionner(1, 2, 3, 4)
# => 10
```

## 8.7. Arguments nommés variables

L'opérateur `**` permet de récupérer plusieurs arguments nommés.

```ruby
def afficher_configuration(**options)
  options.each do |cle, valeur|
    puts "#{cle} : #{valeur}"
  end
end

afficher_configuration(
  port: 8080,
  ssl: true,
  environnement: "production"
)
```

## 8.8. Méthodes prédicatives

Par convention, les méthodes qui retournent un booléen se terminent souvent par `?`.

```ruby
def majeur?(age)
  age >= 18
end

puts majeur?(25)
# => true
```

## 8.9. Méthodes mutatrices

Les méthodes qui modifient directement un objet se terminent souvent par `!`.

```ruby
nom = "alice"

nom.upcase!
puts nom
# => ALICE
```

Attention : `!` est une convention, pas une garantie que la méthode modifie l'objet.

---

# 9. LES COLLECTIONS

Ruby possède plusieurs structures de données fondamentales.

## 9.1. Array : les tableaux

Un tableau contient une collection ordonnée d'éléments.

```ruby
nombres = [10, 20, 30, 40]
```

Accéder aux éléments :

```ruby
nombres[0]
# => 10

nombres[-1]
# => 40
```

Modifier un élément :

```ruby
nombres[0] = 100
```

Ajouter un élément :

```ruby
nombres.push(50)

nombres << 60
```

Supprimer un élément :

```ruby
nombres.delete(20)

nombres.pop
```

Obtenir la taille :

```ruby
nombres.length
```

Vérifier la présence d'un élément :

```ruby
nombres.include?(30)
```

Fusionner deux tableaux :

```ruby
a = [1, 2]
b = [3, 4]

puts a + b
# => [1, 2, 3, 4]
```

### Méthodes importantes des tableaux

```ruby
nombres = [1, 2, 3, 4, 5]

nombres.first
nombres.last
nombres.reverse
nombres.sort
nombres.uniq
nombres.sum
nombres.min
nombres.max
nombres.compact
nombres.shuffle
```

### Transformation avec map

```ruby
nombres = [1, 2, 3]

doubles = nombres.map do |nombre|
  nombre * 2
end

# => [2, 4, 6]
```

`map` retourne un nouveau tableau.

### Filtrage avec select

```ruby
nombres = [1, 2, 3, 4, 5, 6]

pairs = nombres.select do |nombre|
  nombre.even?
end

# => [2, 4, 6]
```

### Rejet avec reject

```ruby
impairs = nombres.reject do |nombre|
  nombre.even?
end

# => [1, 3, 5]
```

### Recherche avec find

```ruby
nombres.find do |nombre|
  nombre > 3
end

# => 4
```

### Recherche depuis la fin avec rfind

Ruby 4.0 introduit `Array#rfind`.

```ruby
nombres = [1, 2, 3, 4, 5, 6]

resultat = nombres.rfind do |nombre|
  nombre.even?
end

# => 6
```

Cette méthode recherche un élément en parcourant le tableau depuis la fin.

## 9.2. Hash : les dictionnaires

Un Hash associe des clés à des valeurs.

```ruby
utilisateur = {
  nom: "Alice",
  age: 25,
  email: "alice@example.com"
}
```

Accéder à une valeur :

```ruby
utilisateur[:nom]
# => "Alice"
```

Ajouter une valeur :

```ruby
utilisateur[:ville] = "Paris"
```

Modifier une valeur :

```ruby
utilisateur[:age] = 26
```

Supprimer une valeur :

```ruby
utilisateur.delete(:email)
```

Vérifier la présence d'une clé :

```ruby
utilisateur.key?(:nom)
```

Parcourir un Hash :

```ruby
utilisateur.each do |cle, valeur|
  puts "#{cle} : #{valeur}"
end
```

Récupérer les clés :

```ruby
utilisateur.keys
```

Récupérer les valeurs :

```ruby
utilisateur.values
```

### Valeurs par défaut

```ruby
scores = Hash.new(0)

scores[:alice] += 10
scores[:thomas] += 5

puts scores[:alice]
# => 10
```

Attention : une valeur par défaut calculée avec un objet mutable partagé peut provoquer des effets de bord.

## 9.3. Set : les ensembles

`Set` représente une collection d'éléments uniques.

En Ruby 4.0, Set est une classe du cœur du langage.

```ruby
require "set"

nombres = Set[1, 2, 3, 3, 4]

puts nombres
# => #<Set: {1, 2, 3, 4}>
```

Ajouter :

```ruby
nombres.add(5)
```

Supprimer :

```ruby
nombres.delete(2)
```

Vérifier la présence :

```ruby
nombres.include?(3)
```

### Opérations ensemblistes

```ruby
a = Set[1, 2, 3]
b = Set[3, 4, 5]

a | b
# Union : {1, 2, 3, 4, 5}

a & b
# Intersection : {3}

a - b
# Différence : {1, 2}
```

Set est particulièrement utile pour supprimer les doublons et comparer des ensembles.

## 9.4. Range : les intervalles

Un Range représente un intervalle.

```ruby
plage = 1..5
```

Différence entre `..` et `...` :

```ruby
(1..5).to_a
# => [1, 2, 3, 4, 5]

(1...5).to_a
# => [1, 2, 3, 4]
```

Le premier inclut la borne finale.

Le second l'exclut.

Exemple :

```ruby
if 18..65 === 30
  puts "Âge compris dans la plage"
end
```

## 9.5. Comparaison des collections

| Structure | Ordonnée | Doublons | Accès principal |
|---|---|---|---|
| Array | Oui | Oui | Index |
| Hash | Oui, ordre d'insertion | Clés uniques | Clé |
| Set | Pas d'ordre positionnel garanti | Non | Appartenance |
| Range | Intervalle | Selon ses valeurs | Parcours et comparaison |

---

# 10. LES CHAÎNES DE CARACTÈRES

## 10.1. Déclaration

```ruby
nom = "Alice"

message = 'Bonjour'
```

Les guillemets doubles permettent l'interpolation.

```ruby
nom = "Alice"

puts "Bonjour #{nom}"
```

## 10.2. Concaténation

```ruby
prenom = "Jean"
nom = "Dupont"

nom_complet = prenom + " " + nom
```

On peut également utiliser :

```ruby
message = "Bonjour"
message << " Ruby"
```

Attention : `<<` modifie ici la chaîne d'origine.

## 10.3. Interpolation

```ruby
prix = 19.99

message = "Le prix est de #{prix} €"
```

Il est possible d'intégrer des expressions :

```ruby
puts "Résultat : #{10 + 5}"
```

## 10.4. Méthodes essentielles

```ruby
texte = "  Bonjour Ruby  "

texte.length
texte.size
texte.upcase
texte.downcase
texte.capitalize
texte.reverse
texte.strip
texte.empty?
texte.include?("Ruby")
texte.start_with?("Bonjour")
texte.end_with?("Ruby")
```

## 10.5. Remplacement

```ruby
texte = "Bonjour Alice"

texte.gsub("Alice", "Thomas")
# => "Bonjour Thomas"
```

`sub` remplace la première occurrence.

`gsub` remplace toutes les occurrences.

## 10.6. Découpage

```ruby
texte = "pomme,banane,orange"

fruits = texte.split(",")

# => ["pomme", "banane", "orange"]
```

## 10.7. Suppression des espaces

```ruby
texte = "   Ruby   "

texte.strip
# => "Ruby"
```

Ruby 4.0 améliore également `String#strip` avec la possibilité de sélectionner les caractères à retirer.

Exemple :

```ruby
"xxxRubyxxx".strip("x")
# => "Ruby"
```

## 10.8. Chaînes multilignes avec Heredoc

Ruby permet d'écrire des chaînes multilignes.

```ruby
message = <<~TEXT
  Bonjour Alice,

  Bienvenue dans ce programme Ruby.

  Bonne journée !
TEXT
```

`<<~` retire automatiquement l'indentation commune.

Cela permet de conserver un code bien aligné sans introduire d'espaces inutiles dans le contenu.

On peut également utiliser des délimiteurs spécifiques :

```ruby
sql = <<~SQL
  SELECT *
  FROM users
  WHERE active = TRUE
SQL
```

## 10.9. Encodage des caractères

Ruby prend en charge plusieurs encodages.

```ruby
texte = "Bonjour"

puts texte.encoding
# => UTF-8
```

Vérifier la validité :

```ruby
texte.valid_encoding?
```

Changer l'encodage :

```ruby
texte.encode("UTF-8")
```

Il est important de distinguer le nombre d'octets, les caractères et les graphèmes.

```ruby
texte = "é"

texte.bytesize
texte.length
texte.each_char.to_a
```

Ces valeurs peuvent différer selon l'encodage et la composition du texte.

---

# 11. LES BLOCS, PROCS ET LAMBDAS

Les blocs constituent un élément central de Ruby.

Ils permettent de transmettre un ensemble d'instructions à une méthode.

## 11.1. Les blocs

Deux syntaxes principales existent.

Avec accolades :

```ruby
[1, 2, 3].each { |nombre| puts nombre }
```

Avec `do ... end` :

```ruby
[1, 2, 3].each do |nombre|
  puts nombre
end
```

Convention générale :

- Accolades pour les blocs courts.
- `do ... end` pour les blocs multilignes.

## 11.2. Le mot-clé yield

`yield` exécute le bloc transmis à une méthode.

```ruby
def executer
  puts "Début"

  yield

  puts "Fin"
end

executer do
  puts "Exécution du bloc"
end
```

Résultat :

```text
Début
Exécution du bloc
Fin
```

## 11.3. Transmettre des arguments à un bloc

```ruby
def calculer
  yield(10, 5)
end

resultat = calculer do |a, b|
  a + b
end

puts resultat
# => 15
```

## 11.4. Vérifier la présence d'un bloc

```ruby
def executer
  return "Aucun bloc" unless block_given?

  yield
end
```

## 11.5. Capturer un bloc avec &block

```ruby
def executer(&bloc)
  bloc.call
end

executer do
  puts "Bonjour"
end
```

`&block` transforme le bloc transmis en objet Proc.

## 11.6. Les Proc

Un Proc est un objet représentant du code exécutable.

```ruby
saluer = Proc.new do |nom|
  puts "Bonjour #{nom}"
end

saluer.call("Alice")
```

## 11.7. Les lambdas

Une lambda est une forme particulière de Proc.

```ruby
addition = lambda do |a, b|
  a + b
end

puts addition.call(5, 3)
# => 8
```

Syntaxe courte :

```ruby
addition = ->(a, b) { a + b }
```

## 11.8. Différences entre Proc et lambda

| Caractéristique | Proc | Lambda |
|---|---|---|
| Vérification des arguments | Plus souple | Plus stricte |
| return | Peut quitter la méthode englobante | Retourne depuis la lambda |
| Nature | Objet Proc | Objet Proc spécialisé |

Exemple :

```ruby
addition = ->(a, b) { a + b }

addition.call(2, 3)
# => 5
```

Une lambda impose normalement le bon nombre d'arguments.

---

# 12. PROGRAMMATION ORIENTÉE OBJET (POO)

Ruby est un langage fortement orienté objet.

Presque toutes les valeurs manipulées sont des objets.

Même les nombres :

```ruby
puts 10.class
# => Integer
```

## 12.1. Les classes

Une classe définit une structure et un comportement.

```ruby
class Utilisateur
end
```

Créer un objet :

```ruby
utilisateur = Utilisateur.new
```

L'objet créé est une instance de la classe.

## 12.2. Le constructeur initialize

`initialize` est une méthode spéciale exécutée lors de la création d'une instance.

```ruby
class Utilisateur
  def initialize(nom, age)
    @nom = nom
    @age = age
  end
end

utilisateur = Utilisateur.new("Alice", 25)
```

## 12.3. Les attributs

Ruby propose des méthodes automatiques pour lire et modifier les variables d'instance.

### attr_reader

Permet uniquement la lecture.

```ruby
class Utilisateur
  attr_reader :nom

  def initialize(nom)
    @nom = nom
  end
end
```

### attr_writer

Permet uniquement la modification.

```ruby
class Utilisateur
  attr_writer :nom
end
```

### attr_accessor

Permet la lecture et la modification.

```ruby
class Utilisateur
  attr_accessor :nom

  def initialize(nom)
    @nom = nom
  end
end

utilisateur = Utilisateur.new("Alice")

utilisateur.nom = "Sophie"

puts utilisateur.nom
```

Ces déclarations créent des méthodes d'accès. Elles ne déclarent pas directement des variables d'instance.

## 12.4. Méthodes d'instance

```ruby
class Calculatrice
  def addition(a, b)
    a + b
  end
end

calculatrice = Calculatrice.new

puts calculatrice.addition(10, 5)
```

## 12.5. Méthodes de classe

Une méthode de classe est appelée directement sur la classe.

```ruby
class Calculatrice
  def self.multiplier(a, b)
    a * b
  end
end

puts Calculatrice.multiplier(5, 4)
```

## 12.6. Encapsulation

L'encapsulation consiste à contrôler l'accès aux données et aux comportements d'un objet.

Ruby propose trois niveaux principaux de visibilité.

### public

Accessible depuis l'extérieur.

```ruby
class Utilisateur
  def saluer
    puts "Bonjour"
  end
end
```

### private

Accessible uniquement dans le contexte autorisé de la classe ou de ses sous-classes.

```ruby
class Utilisateur
  def afficher
    calculer_age
  end

  private

  def calculer_age
    25
  end
end
```

### protected

Accessible dans un contexte de classe autorisé, notamment entre objets de classes compatibles.

```ruby
class Utilisateur
  protected

  def identifiant
    123
  end
end
```

## 12.7. Héritage

Une classe peut hériter d'une autre classe.

```ruby
class Animal
  def parler
    puts "L'animal fait un bruit"
  end
end

class Chien < Animal
  def aboyer
    puts "Wouf !"
  end
end

chien = Chien.new

chien.parler
chien.aboyer
```

Ruby utilise l'héritage simple entre classes.

## 12.8. super

`super` permet d'appeler une méthode de même nom définie dans la classe parente.

```ruby
class Animal
  def initialize(nom)
    @nom = nom
  end
end

class Chien < Animal
  def initialize(nom, race)
    super(nom)
    @race = race
  end
end
```

Sans argument explicite, `super` transmet les arguments reçus par la méthode courante.

## 12.9. Polymorphisme

Le polymorphisme permet à différents objets de répondre à une même interface.

```ruby
class Chien
  def parler
    "Wouf"
  end
end

class Chat
  def parler
    "Miaou"
  end
end

animaux = [Chien.new, Chat.new]

animaux.each do |animal|
  puts animal.parler
end
```

Le programme utilise la même méthode sans avoir besoin de connaître précisément la classe de chaque objet.

## 12.10. Exemple complet de classe

```ruby
class CompteBancaire
  attr_reader :solde, :titulaire

  def initialize(titulaire, solde_initial = 0)
    raise ArgumentError, "Solde invalide" if solde_initial < 0

    @titulaire = titulaire
    @solde = solde_initial
  end

  def deposer(montant)
    valider_montant(montant)

    @solde += montant
  end

  def retirer(montant)
    valider_montant(montant)

    raise "Solde insuffisant" if montant > @solde

    @solde -= montant
  end

  private

  def valider_montant(montant)
    unless montant.is_a?(Numeric) && montant.positive?
      raise ArgumentError, "Montant invalide"
    end
  end
end

compte = CompteBancaire.new("Alice", 100)

compte.deposer(50)
compte.retirer(30)

puts compte.solde
# => 120
```

Cet exemple illustre :

- L'encapsulation.
- Les attributs.
- Le constructeur.
- Les méthodes d'instance.
- Les méthodes privées.
- Les exceptions.
- La validation des données.

---

# 13. LES MODULES ET LES MIXINS

Les modules permettent de regrouper des méthodes, des constantes et d'autres définitions.

Ils sont notamment utilisés pour organiser le code et partager des comportements.

## 13.1. Déclarer un module

```ruby
module Journalisation
  def log(message)
    puts "[LOG] #{message}"
  end
end
```

## 13.2. include

`include` ajoute les méthodes d'un module dans la chaîne d'ancêtres d'une classe.

```ruby
class Service
  include Journalisation
end

service = Service.new

service.log("Application démarrée")
```

## 13.3. extend

`extend` ajoute les méthodes du module comme méthodes de l'objet concerné.

```ruby
module Outils
  def saluer
    puts "Bonjour"
  end
end

class Application
  extend Outils
end

Application.saluer
```

## 13.4. prepend

`prepend` place le module avant la classe dans la chaîne de résolution des méthodes.

```ruby
module Journal
  def executer
    puts "Avant"

    super

    puts "Après"
  end
end

class Application
  prepend Journal

  def executer
    puts "Exécution"
  end
end

Application.new.executer
```

Résultat :

```text
Avant
Exécution
Après
```

## 13.5. Namespaces

Les modules permettent également d'éviter les conflits de noms.

```ruby
module Boutique
  class Produit
  end
end

module Comptabilite
  class Produit
  end
end
```

Les deux classes possèdent des noms distincts :

```ruby
Boutique::Produit
Comptabilite::Produit
```

## 13.6. Exemple pratique de mixin

```ruby
module Journalisable
  def log(message)
    puts "[#{self.class}] #{message}"
  end
end

class ServicePaiement
  include Journalisable

  attr_reader :devise

  def initialize(devise: "EUR")
    @devise = devise
  end

  def debiter(montant)
    raise ArgumentError, "Montant invalide" unless montant.positive?

    log("Débit de #{montant} #{devise}")

    true
  end
end

service = ServicePaiement.new

service.debiter(100)
```

---

# 14. GESTION DES ERREURS ET EXCEPTIONS

Les exceptions permettent de gérer les situations anormales pendant l'exécution d'un programme.

## 14.1. Déclencher une exception

```ruby
raise "Une erreur est survenue"
```

## 14.2. Déclencher une exception spécifique

```ruby
raise ArgumentError, "Paramètre invalide"
```

Utiliser une classe d'exception adaptée facilite la compréhension et le traitement des erreurs.

## 14.3. rescue

Permet d'intercepter une exception.

```ruby
begin
  resultat = 10 / 0
rescue ZeroDivisionError => erreur
  puts "Erreur : #{erreur.message}"
end
```

## 14.4. Plusieurs exceptions

```ruby
begin
  nombre = Integer("abc")
rescue ArgumentError => erreur
  puts "Conversion impossible"
rescue TypeError => erreur
  puts "Type incorrect"
end
```

## 14.5. ensure

`ensure` s'exécute qu'une exception se produise ou non.

```ruby
begin
  puts "Traitement"
rescue StandardError => erreur
  puts erreur.message
ensure
  puts "Nettoyage terminé"
end
```

Il est particulièrement utile pour libérer des ressources.

## 14.6. else

`else` s'exécute lorsque le bloc `begin` se termine sans exception.

```ruby
begin
  resultat = 10 / 2
rescue ZeroDivisionError
  puts "Division impossible"
else
  puts "Résultat : #{resultat}"
ensure
  puts "Fin du traitement"
end
```

## 14.7. Définir ses propres exceptions

```ruby
class SoldeInsuffisantError < StandardError
end

class Compte
  def retirer(montant)
    raise SoldeInsuffisantError, "Solde insuffisant" if montant > 100
  end
end
```

## 14.8. Bonnes pratiques

- Intercepter uniquement les exceptions que l'on sait traiter.
- Éviter les `rescue Exception` génériques.
- Ne pas masquer silencieusement les erreurs.
- Utiliser des exceptions spécifiques.
- Conserver les informations utiles au diagnostic.
- Libérer les ressources avec `ensure` ou des blocs adaptés.

---

# 15. MANIPULATION DES FICHIERS ET DOSSIERS

Ruby fournit plusieurs classes pour manipuler le système de fichiers.

Les principales sont :

- File
- Dir
- IO
- Pathname

`Pathname` fait partie du cœur de Ruby 4.0.

## 15.1. Lire un fichier

```ruby
contenu = File.read("fichier.txt")

puts contenu
```

## 15.2. Écrire dans un fichier

```ruby
File.write("fichier.txt", "Bonjour Ruby !")
```

Cette opération remplace le contenu existant.

## 15.3. Ajouter du contenu

```ruby
File.open("fichier.txt", "a") do |fichier|
  fichier.puts "Nouvelle ligne"
end
```

Le mode `a` ajoute du contenu à la fin.

## 15.4. Les différents modes

| Mode | Signification |
|---|---|
| `r` | Lecture |
| `w` | Écriture avec remplacement |
| `a` | Ajout |
| `r+` | Lecture et écriture |
| `w+` | Lecture et écriture avec remplacement |
| `a+` | Lecture et ajout |

## 15.5. Vérifier l'existence

```ruby
File.exist?("fichier.txt")
```

Autres vérifications :

```ruby
File.file?("fichier.txt")
File.directory?("dossier")
File.readable?("fichier.txt")
File.writable?("fichier.txt")
```

## 15.6. Parcourir un dossier

```ruby
Dir.glob("*.rb").each do |fichier|
  puts fichier
end
```

## 15.7. Utiliser Pathname

```ruby
require "pathname"

chemin = Pathname.new("documents/fichier.txt")

puts chemin.basename
puts chemin.dirname
puts chemin.extname
puts chemin.exist?
```

## 15.8. Sérialisation JSON

JSON est fréquemment utilisé pour échanger des données.

```ruby
require "json"

utilisateur = {
  nom: "Alice",
  age: 25
}

json = JSON.generate(utilisateur)

puts json
```

Pour récupérer les données :

```ruby
donnees = JSON.parse(json)

puts donnees["nom"]
```

Par défaut, les clés JSON analysées sont des chaînes de caractères.

Pour utiliser des symboles, on peut notamment utiliser l'option `symbolize_names: true` avec des données fiables et maîtrisées :

```ruby
donnees = JSON.parse(
  json,
  symbolize_names: true
)
```

---

# 16. PROGRAMMATION FONCTIONNELLE ET ÉNUMÉRATEURS

Ruby permet d'utiliser des techniques de programmation fonctionnelle.

L'objectif consiste notamment à transformer des données en évitant les modifications inutiles de l'état du programme.

## 16.1. map

Transforme chaque élément d'une collection.

```ruby
nombres = [1, 2, 3, 4]

resultat = nombres.map do |n|
  n * 2
end

# => [2, 4, 6, 8]
```

## 16.2. select

Conserve uniquement les éléments correspondant à une condition.

```ruby
nombres = [1, 2, 3, 4, 5, 6]

pairs = nombres.select(&:even?)
```

## 16.3. reject

Élimine les éléments correspondant à une condition.

```ruby
impairs = nombres.reject(&:even?)
```

## 16.4. reduce / inject

Permet de réduire une collection à une seule valeur.

```ruby
nombres = [1, 2, 3, 4]

somme = nombres.reduce(0) do |total, nombre|
  total + nombre
end

# => 10
```

Version courte :

```ruby
nombres.sum
```

## 16.5. each_with_object

Permet de construire un objet progressivement.

```ruby
nombres = [1, 2, 3, 4]

resultat = nombres.each_with_object({}) do |nombre, hash|
  hash[nombre] = nombre * 2
end
```

## 16.6. Méthodes chaînées

Ruby permet d'enchaîner plusieurs transformations.

```ruby
nombres = [1, 2, 3, 4, 5, 6, 7, 8]

resultat = nombres
  .select(&:even?)
  .map { |n| n * 10 }
  .sum

# => 200
```

Chaque méthode reçoit le résultat de la précédente.

## 16.7. Évaluation paresseuse avec lazy

`lazy` permet de retarder l'exécution des transformations.

```ruby
nombres = (1..Float::INFINITY)

resultat = nombres.lazy
  .select(&:even?)
  .map { |n| n * 2 }
  .first(5)

# => [4, 8, 12, 16, 20]
```

Cela évite de matérialiser une collection infinie.

## 16.8. Le paramètre implicite it

Ruby 3.4 a introduit le paramètre de bloc implicite `it`, utilisable lorsqu'un bloc ne possède qu'un seul paramètre.

Ruby 4.0 le prend en charge.

```ruby
nombres = [1, 2, 3]

doubles = nombres.map { it * 2 }

# => [2, 4, 6]
```

Autre exemple :

```ruby
nombres.select { it.even? }
```

Pour plusieurs paramètres, utiliser la syntaxe classique :

```ruby
hash = { alice: 10, thomas: 20 }

hash.each do |nom, score|
  puts "#{nom} : #{score}"
end
```

---

# 17. EXPRESSIONS RÉGULIÈRES (REGEXP)

Les expressions régulières permettent de rechercher et manipuler des motifs dans des chaînes de caractères.

## 17.1. Déclarer une expression régulière

```ruby
motif = /ruby/
```

## 17.2. Rechercher un motif

```ruby
texte = "J'apprends Ruby"

puts !!(texte =~ /Ruby/)
# => true
```

Autre méthode :

```ruby
/Ruby/.match?("J'apprends Ruby")
# => true
```

## 17.3. Correspondance exacte

```ruby
/\Abonjour\z/.match?("bonjour")
# => true
```

` \A ` représente le début de la chaîne.

` \z ` représente la fin de la chaîne.

## 17.4. Classes de caractères

| Expression | Signification |
|---|---|
| `\d` | Chiffre |
| `\w` | Caractère alphanumérique ou underscore |
| `\s` | Espace blanc |
| `.` | Presque n'importe quel caractère |
| `[a-z]` | Lettre minuscule ASCII |
| `[A-Z]` | Lettre majuscule ASCII |
| `[0-9]` | Chiffre |

## 17.5. Quantificateurs

| Symbole | Signification |
|---|---|
| `*` | Zéro ou plusieurs |
| `+` | Un ou plusieurs |
| `?` | Zéro ou un |
| `{n}` | Exactement n |
| `{n,m}` | Entre n et m |

## 17.6. Exemple : validation simple

```ruby
email = "alice@example.com"

motif = /\A[^@\s]+@[^@\s]+\.[^@\s]+\z/

puts motif.match?(email)
```

Cette expression fournit une vérification élémentaire, mais ne garantit pas qu'une adresse électronique est réellement valide ou qu'elle peut recevoir des messages.

Pour une validation de production, privilégier une bibliothèque adaptée et, si nécessaire, une confirmation par courrier électronique.

## 17.7. Remplacer un motif

```ruby
texte = "Ruby est compliqué"

resultat = texte.gsub(/compliqué/, "puissant")
```

## 17.8. Sécurité des expressions régulières

Les expressions régulières mal conçues peuvent provoquer des comportements très coûteux en temps de calcul.

Ce phénomène est notamment connu sous le nom de ReDoS.

Éviter les motifs ambigus et particulièrement les répétitions imbriquées sur des données non fiables.

Ruby 4.0.10 contient notamment des correctifs de sécurité concernant le moteur d'expressions régulières.

---

# 18. GESTION DES DÉPENDANCES ET BIBLIOTHÈQUES

## 18.1. RubyGems

RubyGems est le système de gestion des bibliothèques Ruby.

Une bibliothèque distribuée via RubyGems est appelée une gem.

Installer une gem :

```bash
gem install nom_de_la_gem
```

Afficher les gems installées :

```bash
gem list
```

Afficher des informations :

```bash
gem info nom_de_la_gem
```

## 18.2. Bundler

Bundler permet de déclarer et de verrouiller les dépendances d'un projet.

Créer un fichier :

```text
Gemfile
```

Exemple :

```ruby
source "https://rubygems.org"

gem "sinatra"
gem "rack"
gem "json"
```

Installer les dépendances :

```bash
bundle install
```

Mettre à jour :

```bash
bundle update
```

Exécuter une commande dans le contexte des dépendances :

```bash
bundle exec ruby main.rb
```

## 18.3. Gemfile.lock

Bundler génère un fichier `Gemfile.lock`.

Il contient les versions exactes des dépendances résolues.

Il est essentiel pour reproduire le même environnement sur plusieurs machines.

En règle générale, ce fichier doit être versionné avec le projet.

## 18.4. require

Permet de charger une bibliothèque.

```ruby
require "json"
require "set"
require "net/http"
```

Ruby charge une bibliothèque une seule fois par chemin chargé, dans le contexte du processus.

## 18.5. require_relative

Permet de charger un fichier relativement au fichier Ruby courant.

```ruby
require_relative "services/utilisateur"
```

C'est pratique pour organiser les fichiers d'un projet.

---

# 19. CONCURRENCE ET PARALLÉLISME

Ruby propose plusieurs mécanismes d'exécution concurrente.

Il faut distinguer :

- La concurrence : plusieurs tâches progressent de manière entrelacée.
- Le parallélisme : plusieurs tâches s'exécutent réellement simultanément.

## 19.1. Threads

Un Thread représente un fil d'exécution.

```ruby
thread = Thread.new do
  puts "Travail en arrière-plan"
end

thread.join
```

`join` attend la fin du thread.

### Plusieurs threads

```ruby
threads = []

3.times do |i|
  threads << Thread.new do
    puts "Thread #{i}"
  end
end

threads.each(&:join)
```

### Le GVL

Sur l'implémentation CRuby classique, le Global VM Lock (GVL) limite l'exécution simultanée du code Ruby par plusieurs threads au sein d'un même processus.

Cela signifie que plusieurs threads Ruby ne permettent généralement pas d'exploiter plusieurs cœurs pour du calcul Ruby pur sur CRuby.

Cependant, ils restent particulièrement utiles pour :

- Les opérations réseau.
- Les appels HTTP.
- Les accès aux fichiers.
- Les opérations d'entrée-sortie.
- Les tâches qui passent du temps en attente.

## 19.2. Mutex

Un Mutex protège une section critique.

```ruby
mutex = Mutex.new
compteur = 0

threads = 10.times.map do
  Thread.new do
    1000.times do
      mutex.synchronize do
        compteur += 1
      end
    end
  end
end

threads.each(&:join)

puts compteur
# => 10000
```

Sans protection adaptée, plusieurs threads peuvent modifier une même donnée de manière concurrente et produire des résultats incorrects.

## 19.3. Fibers

Les Fibers représentent des unités d'exécution coopératives.

```ruby
fiber = Fiber.new do
  puts "Étape 1"

  Fiber.yield

  puts "Étape 2"
end

fiber.resume
fiber.resume
```

Résultat :

```text
Étape 1
Étape 2
```

Une Fiber suspend son exécution avec `Fiber.yield` et la reprend avec `resume`.

## 19.4. Fiber Scheduler

Ruby permet d'utiliser un ordonnanceur de Fibers pour faciliter les opérations d'entrée-sortie non bloquantes.

```ruby
Fiber.set_scheduler(scheduler)
```

La mise en œuvre d'un scheduler dépend d'une classe compatible.

Les bibliothèques asynchrones peuvent s'appuyer sur ce mécanisme pour gérer efficacement de nombreuses opérations d'entrée-sortie.

## 19.5. Ractors

Les Ractors sont des unités d'exécution isolées.

Ils ont été introduits dans Ruby 3.0 et ont bénéficié d'améliorations importantes en Ruby 4.0.

Leur objectif est notamment de permettre du parallélisme sans partager librement un état mutable.

Exemple conceptuel :

```ruby
travailleur = Ractor.new do
  nombre = Ractor.receive

  nombre * nombre
end

travailleur.send(7)

resultat = travailleur.take

puts resultat
# => 49
```

## 19.6. Ractor::Port

Ruby 4.0 introduit `Ractor::Port`, qui facilite les communications entre Ractors.

Exemple :

```ruby
port_reponse = Ractor::Port.new

travailleur = Ractor.new do
  loop do
    nombre, port_retour = Ractor.receive

    port_retour.send(nombre * nombre)
  end
end

travailleur.send([7, port_reponse])

resultat = port_reponse.receive

puts resultat
# => 49
```

Le principe est le suivant :

1. Le programme crée un port de communication.
2. Il crée un Ractor chargé du traitement.
3. Il transmet une valeur et le port de réponse.
4. Le Ractor effectue le calcul.
5. Il envoie le résultat au port.
6. Le programme récupère le résultat.

Les Ractors imposent des règles strictes concernant les objets partageables et les communications. Tous les objets Ruby ne peuvent pas être librement partagés.

## 19.7. Comparaison des mécanismes

| Mécanisme | Modèle | Utilisation |
|---|---|---|
| Thread | Exécution concurrente | E/S et tâches en arrière-plan |
| Fiber | Exécution coopérative | Coroutines et asynchronisme |
| Ractor | Isolation et parallélisme | Calculs parallèles |
| Process | Processus indépendants | Isolation forte et multiprocessus |

### Quel mécanisme choisir ?

- Opérations réseau : Threads ou Fibers avec un scheduler adapté.
- Calculs intensifs : Ractors ou processus séparés.
- Isolation de tâches : Processus ou Ractors.
- Programmation asynchrone : Fibers et bibliothèques compatibles.

---

# 20. RUBY 4.0 : NOUVEAUTÉS MAJEURES

Ruby 4.0 est sorti le 25 décembre 2025.

Cette version marque une étape importante dans l'évolution du langage, notamment en matière d'isolation, de performances et de concurrence.

## 20.1. Ruby::Box

<badge>Expérimental</badge>

Ruby::Box introduit un mécanisme d'isolation des définitions au sein d'un même processus Ruby.

Il permet notamment d'isoler :

- Les définitions de classes.
- Les modules.
- Les constantes.
- Les variables globales et de classe.
- Les modifications de méthodes.
- Les monkey patches.
- Certains chargements de bibliothèques Ruby et natives.

L'activation se fait avec la variable d'environnement :

```bash
RUBY_BOX=1 ruby application.rb
```

L'API est accessible avec `Ruby::Box`.

### Pourquoi Ruby::Box est-il intéressant ?

Dans une application classique, modifier une classe ou une méthode peut avoir des conséquences sur l'ensemble du processus.

Exemple :

```ruby
class String
  def bonjour
    "Bonjour"
  end
end
```

Cette modification de la classe String est normalement visible dans le processus.

Ruby::Box vise à permettre des environnements de définitions isolés, ce qui ouvre plusieurs possibilités :

- Exécuter des tests avec des monkey patches sans contaminer les autres tests.
- Faire cohabiter plusieurs versions d'une application.
- Tester des mises à jour de dépendances.
- Expérimenter des systèmes de chargement isolés.

**Important :** Ruby::Box est une fonctionnalité expérimentale. Il ne faut pas la considérer comme un bac à sable de sécurité complet pour exécuter du code hostile.

## 20.2. ZJIT

<badge>Expérimental</badge>

ZJIT est un nouveau compilateur Just-In-Time développé pour améliorer les performances de Ruby.

Un compilateur JIT transforme certaines parties du code en instructions machine pendant l'exécution.

Ruby possède déjà YJIT, qui reste une référence importante pour les applications en production.

### Activer ZJIT

```bash
ruby --zjit application.rb
```

ZJIT peut également être activé depuis le programme lorsqu'il est disponible :

```ruby
RubyVM::ZJIT.enable
```

### Différence entre YJIT et ZJIT

| Élément | YJIT | ZJIT |
|---|---|---|
| Type | Compilateur JIT | Compilateur JIT |
| Objectif | Accélérer Ruby | Augmenter le plafond de performance |
| Maturité | Plus avancée | Expérimentale en Ruby 4.0 |
| Production | Utilisable après validation | Déconseillé en Ruby 4.0 |

ZJIT nécessite notamment Rust 1.85 ou une version ultérieure lors de la compilation de Ruby avec son support.

En Ruby 4.0, ZJIT est plus rapide que l'interpréteur sur les cas concernés, mais reste moins performant que YJIT.

Il est donc préférable de privilégier YJIT en production lorsque les mesures de performance confirment son intérêt.

## 20.3. Améliorations de Ractor

Ruby 4.0 améliore le système Ractor.

Les changements comprennent notamment :

- Introduction de `Ractor::Port`.
- Amélioration des mécanismes d'échange de messages.
- Réduction de certaines contentions internes.
- Optimisation de structures internes.
- Amélioration de la stabilité.
- Introduction de `Ractor.shareable_proc`.
- Introduction de `Ractor.shareable_lambda`.

Ces évolutions facilitent la programmation parallèle.

## 20.4. Set devient une classe du cœur

Set était auparavant fourni par la bibliothèque standard.

Ruby 4.0 le fait évoluer vers une classe du cœur.

```ruby
ensemble = Set[1, 2, 3]
```

Il n'est donc plus nécessaire d'effectuer un `require "set"` dans un environnement Ruby 4.0 standard.

Pour conserver la compatibilité avec des versions antérieures, on peut garder :

```ruby
require "set"
```

## 20.5. Pathname rejoint le cœur de Ruby

`Pathname` permet de manipuler les chemins de fichiers avec une interface orientée objet.

```ruby
chemin = Pathname.new("documents/rapport.txt")

puts chemin.basename
puts chemin.extname
```

Ruby 4.0 facilite ainsi l'accès à cette fonctionnalité sans chargement explicite de la bibliothèque dans une installation standard.

## 20.6. Array#rfind

Nouvelle méthode permettant de rechercher un élément en partant de la fin.

```ruby
nombres = [1, 2, 3, 4, 5, 6]

resultat = nombres.rfind(&:even?)

# => 6
```

Elle est particulièrement utile lorsqu'on recherche la dernière occurrence répondant à une condition.

## 20.7. Améliorations de String#strip

La méthode `strip` permet désormais de sélectionner des caractères à supprimer.

```ruby
texte = "xxxBonjourxxx"

puts texte.strip("x")
# => Bonjour
```

## 20.8. Améliorations syntaxiques

Ruby 4.0 autorise notamment certaines dispositions de retours à la ligne avant des opérateurs logiques.

Exemple :

```ruby
resultat = utilisateur_connecte
  && abonnement_actif
  && compte_valide
```

Cette écriture facilite la présentation de conditions complexes.

## 20.9. Changement concernant nil et la conversion en tableau

Ruby 4.0 supprime la méthode `nil.to_a`.

Certains anciens codes qui utilisaient implicitement `nil` dans une expansion de tableau peuvent donc nécessiter une adaptation.

Ancien comportement :

```ruby
def afficher(*arguments)
  arguments
end

afficher(*nil)
```

Pour obtenir un comportement explicite et portable :

```ruby
valeurs = nil

afficher(*(valeurs || []))
```

L'idée est de ne pas dépendre d'une conversion implicite supprimée.

## 20.10. Sécurité de Kernel#open et des flux IO

Ruby 4.0 supprime certaines possibilités historiques de création de processus à partir de `Kernel#open` et de la syntaxe `IO` utilisant un chemin commençant par `|`.

Il faut privilégier les API explicites adaptées au besoin :

```ruby
File.open("document.txt", "r") do |fichier|
  puts fichier.read
end
```

Pour exécuter une commande système :

```ruby
require "open3"

sortie, erreur, statut = Open3.capture3(
  "ruby",
  "-v"
)

puts sortie
```

Cette approche évite de mélanger implicitement les opérations sur les fichiers et l'exécution de commandes.

## 20.11. Évolution de CGI

La bibliothèque CGI a vu son périmètre réduit, avec notamment le maintien des fonctionnalités d'échappement sous `CGI::Escape`.

Pour échapper du HTML :

```ruby
require "cgi/escape"

texte = '<script>alert("test")</script>'

securise = CGI.escapeHTML(texte)

puts securise
```

## 20.12. RubyGems et Bundler 4

Ruby 4.0 est distribué avec RubyGems et Bundler version 4.

Ces outils assurent la gestion des paquets et des dépendances.

Il reste recommandé de consulter les notes de version pour identifier les éventuelles incompatibilités lors d'une migration.

## 20.13. Versions disponibles

Au 10 décembre 2026 :

| Version | Statut |
|---|---|
| Ruby 4.0.10 | Dernière version stable de la branche 4.0 |
| Ruby 4.1.0-preview2 | Préversion de développement |

Ruby 4.0.10, publié le 18 novembre 2026, contient notamment des correctifs de sécurité concernant les expressions régulières et la conversion de casse des chaînes.

**Recommandation :** utiliser une version stable et maintenue pour les applications de production. Une préversion ne doit pas être considérée comme une version de production.

---

# 21. DÉVELOPPEMENT WEB AVEC RUBY

Ruby dispose d'un écosystème particulièrement riche pour le développement Web.

## 21.1. Sinatra

Sinatra est un micro-framework Web.

Il permet de créer rapidement des applications et des API.

Installation :

```bash
gem install sinatra
```

Exemple :

```ruby
require "sinatra"

get "/" do
  "Bienvenue sur mon application Ruby !"
end

get "/bonjour/:nom" do
  "Bonjour #{params[:nom]} !"
end
```

Exécution :

```bash
ruby app.rb
```

## 21.2. Ruby on Rails

Ruby on Rails est un framework Web complet.

Il repose notamment sur plusieurs principes :

- Convention plutôt que configuration.
- Don't Repeat Yourself (DRY).
- Architecture MVC.
- Active Record.
- Routage intégré.
- Gestion des migrations.
- Génération de code.
- Écosystème de gems.

### Architecture MVC

MVC signifie Model, View, Controller.

| Élément | Rôle |
|---|---|
| Model | Données et logique métier. |
| View | Présentation des informations. |
| Controller | Coordination des requêtes et réponses. |

Exemple :

```ruby
class ArticlesController < ApplicationController
  def index
    @articles = Article.all
  end
end
```

## 21.3. API REST

Une API REST permet à des applications de communiquer via HTTP.

Les principales méthodes sont :

| Méthode HTTP | Utilisation |
|---|---|
| GET | Lire une ressource |
| POST | Créer une ressource |
| PUT | Remplacer une ressource |
| PATCH | Modifier partiellement |
| DELETE | Supprimer une ressource |

Exemple conceptuel :

```ruby
get "/users" do
  content_type :json

  JSON.generate([
    { id: 1, nom: "Alice" },
    { id: 2, nom: "Thomas" }
  ])
end
```

## 21.4. Requêtes HTTP

Ruby propose notamment `Net::HTTP`.

```ruby
require "net/http"
require "json"

uri = URI("https://jsonplaceholder.typicode.com/users")

response = Net::HTTP.get_response(uri)

if response.is_a?(Net::HTTPSuccess)
  utilisateurs = JSON.parse(response.body)

  puts utilisateurs.first["name"]
else
  puts "Erreur HTTP : #{response.code}"
end
```

Pour une application réelle, prévoir également les délais d'attente, la gestion des erreurs réseau et la validation des réponses.

---

# 22. TESTS AUTOMATISÉS ET DÉBOGAGE

Les tests permettent de vérifier automatiquement le comportement du programme.

Ils réduisent les régressions et facilitent les évolutions.

## 22.1. Minitest

Minitest est un framework de tests intégré à l'écosystème Ruby.

Exemple :

```ruby
require "minitest/autorun"

class Calculatrice
  def addition(a, b)
    a + b
  end
end

class CalculatriceTest < Minitest::Test
  def test_addition
    calculatrice = Calculatrice.new

    assert_equal 5, calculatrice.addition(2, 3)
  end
end
```

Exécuter :

```bash
ruby test_calculatrice.rb
```

## 22.2. Assertions courantes

```ruby
assert_equal 10, resultat
assert_nil valeur
assert_empty tableau
assert_instance_of String, valeur
assert_raises(ArgumentError) do
  Integer("abc")
end
```

## 22.3. RSpec

RSpec est un framework de tests comportementaux.

Exemple :

```ruby
require "rspec"

class Calculatrice
  def addition(a, b)
    a + b
  end
end

RSpec.describe Calculatrice do
  it "additionne deux nombres" do
    calculatrice = Calculatrice.new

    expect(calculatrice.addition(2, 3)).to eq(5)
  end
end
```

## 22.4. Débogage avec p

```ruby
utilisateur = {
  nom: "Alice",
  age: 25
}

p utilisateur
```

## 22.5. Débogage avec puts

```ruby
puts "Valeur actuelle : #{utilisateur[:age]}"
```

## 22.6. Débogueur

Ruby propose notamment la bibliothèque `debug`.

Installation si nécessaire :

```bash
gem install debug
```

Utilisation :

```ruby
require "debug"

nombre = 10

binding.break

puts nombre
```

Le programme s'interrompt au point de débogage pour permettre l'inspection de l'exécution.

---

# 23. PERFORMANCES ET OPTIMISATION

Un programme Ruby performant repose d'abord sur de bons choix algorithmiques.

Il est inutile d'optimiser prématurément chaque ligne de code.

## 23.1. Choisir les bonnes structures de données

Exemple :

```ruby
nombres = [1, 2, 3, 4, 5]
```

Pour tester régulièrement l'appartenance à une collection, un Set ou un Hash peut être plus approprié qu'un tableau.

```ruby
require "set"

nombres = Set[1, 2, 3, 4, 5]

puts nombres.include?(3)
```

## 23.2. Éviter les calculs inutiles

Éviter de recalculer plusieurs fois une valeur identique.

```ruby
# Moins efficace si le calcul est coûteux

3.times do
  puts calcul_couteux
end
```

Préférer :

```ruby
resultat = calcul_couteux

3.times do
  puts resultat
end
```

## 23.3. Utiliser les méthodes adaptées

```ruby
# Calculer une somme

nombres.sum
```

Plutôt que d'implémenter manuellement une boucle lorsque la méthode intégrée suffit.

## 23.4. YJIT

Activer YJIT :

```bash
ruby --yjit application.rb
```

YJIT compile certaines parties du programme pendant son exécution.

Son efficacité dépend notamment du profil d'exécution et de la charge de travail.

## 23.5. Mesurer les performances

Ne pas se fier uniquement à une impression.

Utiliser Benchmark :

```ruby
require "benchmark"

Benchmark.bm do |benchmark|
  benchmark.report("Calcul") do
    1_000_000.times do
      10 * 10
    end
  end
end
```

## 23.6. Garbage Collector

Ruby possède un ramasse-miettes automatique.

Il récupère la mémoire occupée par les objets qui ne sont plus accessibles.

Informations :

```ruby
puts GC.stat
```

Il est généralement préférable de laisser le Garbage Collector gérer la mémoire plutôt que de chercher à le contrôler manuellement sans mesures précises.

---

# 24. SÉCURITÉ ET BONNES PRATIQUES

La sécurité doit être intégrée dès la conception d'une application.

## 24.1. Ne jamais faire confiance aux entrées utilisateur

Exemple dangereux :

```ruby
commande = params[:commande]

system(commande)
```

Un utilisateur pourrait injecter une commande système.

Préférer une liste blanche de commandes autorisées et des arguments séparés.

```ruby
require "open3"

sortie, erreur, statut = Open3.capture3(
  "git",
  "status"
)
```

Ne jamais transmettre directement une entrée non fiable à un interpréteur de commandes.

## 24.2. Éviter eval

`eval` exécute du code Ruby sous forme de chaîne.

```ruby
eval("puts 10 + 5")
```

Cette méthode est extrêmement dangereuse si la chaîne provient d'une source non fiable.

Ne jamais exécuter directement du code fourni par un utilisateur.

## 24.3. Attention à Marshal.load

`Marshal` permet de sérialiser et désérialiser des objets Ruby.

Exemple :

```ruby
donnees = Marshal.dump({ nom: "Alice" })

objet = Marshal.load(donnees)
```

Mais `Marshal.load` peut exécuter des comportements dangereux pendant la désérialisation.

Ne jamais utiliser `Marshal.load` sur des données non fiables.

Pour des échanges de données, préférer des formats contrôlés comme JSON, avec validation des structures récupérées.

## 24.4. Protéger les secrets

Ne jamais inscrire directement dans le code :

- Des mots de passe.
- Des clés API.
- Des jetons d'authentification.
- Des identifiants de base de données.

Utiliser des variables d'environnement :

```ruby
api_key = ENV.fetch("API_KEY")
```

## 24.5. Requêtes SQL

Éviter la concaténation directe des entrées utilisateur dans une requête SQL.

Mauvaise approche :

```ruby
sql = "SELECT * FROM users WHERE name = '#{nom}'"
```

Privilégier les requêtes paramétrées ou les mécanismes sécurisés du framework utilisé.

## 24.6. Dépendances

Quelques règles importantes :

- Maintenir Ruby à jour.
- Mettre à jour les gems.
- Vérifier les dépendances utilisées.
- Consulter les avis de sécurité.
- Supprimer les bibliothèques inutilisées.
- Verrouiller les versions avec Bundler.
- Éviter les dépendances abandonnées.

## 24.7. Qualité du code

Quelques principes fondamentaux :

**DRY — Don't Repeat Yourself**

Éviter de dupliquer inutilement le code.

**KISS — Keep It Simple, Stupid**

Privilégier les solutions simples.

**Single Responsibility Principle**

Une classe ou une méthode devrait avoir une responsabilité clairement définie.

**Separation of Concerns**

Séparer les différentes responsabilités de l'application.

---

# 25. ARCHITECTURE ET ORGANISATION D'UN PROJET

Un projet Ruby doit être organisé de manière cohérente.

Exemple d'architecture :

```text
mon_application/
│
├── app/
│   ├── models/
│   │   └── utilisateur.rb
│   │
│   ├── services/
│   │   └── authentification.rb
│   │
│   └── controllers/
│       └── utilisateurs_controller.rb
│
├── config/
│   └── configuration.rb
│
├── lib/
│   └── outils.rb
│
├── test/
│   └── utilisateur_test.rb
│
├── bin/
│   └── console
│
├── Gemfile
├── Gemfile.lock
├── Rakefile
├── README.md
└── main.rb
```

Cette organisation est indicative. Les conventions exactes dépendent du type d'application.

## 25.1. Séparer les responsabilités

Éviter de placer toute la logique dans un seul fichier.

Par exemple :

`models/utilisateur.rb`

```ruby
class Utilisateur
  attr_reader :nom, :email

  def initialize(nom:, email:)
    @nom = nom
    @email = email
  end
end
```

`services/inscription.rb`

```ruby
class Inscription
  def initialize(utilisateur)
    @utilisateur = utilisateur
  end

  def executer
    puts "Inscription de #{@utilisateur.email}"
  end
end
```

`main.rb`

```ruby
require_relative "models/utilisateur"
require_relative "services/inscription"

utilisateur = Utilisateur.new(
  nom: "Alice",
  email: "alice@example.com"
)

Inscription.new(utilisateur).executer
```

## 25.2. Namespaces et organisation

Pour les projets plus importants, les modules permettent de structurer les composants.

```ruby
module MonApplication
  module Services
    class Inscription
    end
  end
end
```

La classe est alors accessible avec :

```ruby
MonApplication::Services::Inscription
```

---

# 26. EXERCICES PRATIQUES

La meilleure façon d'apprendre Ruby est de pratiquer régulièrement.

Les exercices suivants suivent une progression de difficulté.

## Niveau 1 — Débutant

### Exercice 1 : Affichage

Créer un programme qui affiche :

```text
Bonjour, je découvre Ruby !
```

### Exercice 2 : Variables

Déclarer :

- Un prénom.
- Un âge.
- Une ville.

Afficher une phrase contenant ces trois informations.

### Exercice 3 : Calculatrice

Créer quatre méthodes :

- addition
- soustraction
- multiplication
- division

Chaque méthode doit recevoir deux nombres.

### Exercice 4 : Conditions

Créer un programme qui détermine si une personne est majeure.

### Exercice 5 : Boucles

Afficher tous les nombres de 1 à 100.

## Niveau 2 — Intermédiaire

### Exercice 6 : Tableaux

Créer un tableau de nombres.

Afficher :

- Le plus grand nombre.
- Le plus petit nombre.
- La somme.
- La moyenne.
- Les nombres pairs.

### Exercice 7 : Hash

Créer un Hash représentant un utilisateur.

Il doit contenir :

- Un nom.
- Un âge.
- Une adresse électronique.
- Une ville.

Afficher chaque propriété.

### Exercice 8 : Recherche

Créer une méthode qui recherche un utilisateur dans un tableau de Hash.

### Exercice 9 : Programmation orientée objet

Créer une classe `Voiture`.

Elle doit contenir :

- Une marque.
- Un modèle.
- Une vitesse.
- Une méthode pour accélérer.
- Une méthode pour freiner.

### Exercice 10 : Exceptions

Créer une méthode de division qui déclenche une exception lorsqu'une division par zéro est demandée.

## Niveau 3 — Avancé

### Exercice 11 : Gestion bancaire

Créer une classe `CompteBancaire` avec :

- Un titulaire.
- Un solde.
- Une méthode de dépôt.
- Une méthode de retrait.
- Une validation des montants.
- Une gestion du solde insuffisant.

### Exercice 12 : Gestionnaire de tâches

Créer une application en ligne de commande permettant de :

- Ajouter une tâche.
- Afficher les tâches.
- Supprimer une tâche.
- Marquer une tâche comme terminée.
- Enregistrer les tâches dans un fichier JSON.

### Exercice 13 : API HTTP

Créer un programme qui récupère des données depuis une API publique.

Le programme doit :

- Effectuer une requête HTTP.
- Vérifier le statut de la réponse.
- Analyser le JSON.
- Afficher les données.
- Gérer les erreurs réseau.

### Exercice 14 : Programmation parallèle

Créer plusieurs Ractors qui effectuent des calculs indépendants.

Récupérer leurs résultats et les afficher.

### Exercice 15 : Tests

Créer une classe métier et écrire une suite de tests avec Minitest.

---

# 27. RESSOURCES OFFICIELLES

Pour approfondir Ruby, privilégier la documentation officielle et les ressources reconnues.

## Documentation du langage

- Site officiel : https://www.ruby-lang.org/fr/
- Documentation Ruby : https://docs.ruby-lang.org/en/
- Documentation Ruby 4.0 : https://docs.ruby-lang.org/en/4.0/
- Téléchargements : https://www.ruby-lang.org/fr/downloads/
- Historique des versions : https://www.ruby-lang.org/fr/downloads/releases/

## Nouveautés de Ruby 4.0

- Annonce officielle Ruby 4.0 : https://www.ruby-lang.org/en/news/2025/12/25/ruby-4-0-0-released/
- Ruby 4.0.10 : https://www.ruby-lang.org/en/news/2026/11/18/ruby-4-0-10-released/
- Ruby 4.1.0-preview2 : https://www.ruby-lang.org/en/news/2026/12/08/ruby-4-1-0-preview2-released/

## Écosystème

- RubyGems : https://rubygems.org/
- Bundler : https://bundler.io/
- Ruby on Rails : https://rubyonrails.org/
- Sinatra : https://sinatrarb.com/
- RuboCop : https://rubocop.org/
- RSpec : https://rspec.info/
- Minitest : https://github.com/minitest/minitest
- ruby-lsp : https://github.com/Shopify/ruby-lsp

## Communauté

- Ruby GitHub : https://github.com/ruby/ruby
- RubyGems GitHub : https://github.com/rubygems/rubygems
- Ruby on Rails GitHub : https://github.com/rails/rails

---

# 🎓 CONCLUSION — MAÎTRISER RUBY

Ruby est un langage polyvalent qui permet de développer aussi bien de petits scripts que des applications complexes.

Pour le maîtriser, il est important de progresser dans cet ordre :

1. Comprendre la syntaxe et les types de données.
2. Maîtriser les variables, les conditions et les boucles.
3. Savoir utiliser les tableaux, les Hash et les méthodes.
4. Comprendre les blocs, les Procs et les lambdas.
5. Maîtriser la programmation orientée objet.
6. Apprendre les modules et l'organisation du code.
7. Comprendre les exceptions et les fichiers.
8. Savoir utiliser RubyGems et Bundler.
9. Apprendre les tests automatisés.
10. Comprendre les mécanismes de concurrence.
11. Approfondir les performances et la sécurité.
12. Construire des projets réels.

## Les principes à retenir

- Écrire du code lisible avant de chercher à écrire du code court.
- Préférer les méthodes natives lorsqu'elles répondent déjà au besoin.
- Éviter les variables globales.
- Encapsuler les données et les comportements.
- Séparer les responsabilités.
- Gérer correctement les exceptions.
- Tester les fonctionnalités importantes.
- Mesurer les performances avant d'optimiser.
- Maintenir les dépendances à jour.
- Ne jamais faire confiance aux données externes.

**La maîtrise de Ruby ne consiste pas simplement à connaître sa syntaxe : elle consiste à savoir concevoir des programmes cohérents, robustes, élégants et maintenables.**

---

*Documentation Ruby 4.0 — Édition pédagogique du 10 décembre 2026.*
*Version stable de référence : Ruby 4.0.10.*
*Document destiné à l'apprentissage, à la consultation et à la pratique.*