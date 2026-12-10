# LUA 5.5.1 — DOCUMENTATION COMPLÈTE
### Guide d'apprentissage, de référence et de programmation avancée

> **Version :** Lua 5.5.1  
> **Dernière révision de cette documentation :** Décembre 2026  
> **Niveau :** Débutant → Intermédiaire → Avancé → Expert  
> **Langue :** Français  
> **Public :** Développeurs, programmeurs, créateurs de jeux, développeurs de systèmes embarqués et utilisateurs de Lua.

---

# SOMMAIRE

## PARTIE I — DÉCOUVRIR LUA

1. Présentation du langage Lua
2. Installation et configuration
3. Premier programme Lua
4. Syntaxe fondamentale et commentaires
5. Variables, portée et déclarations
6. Les types de données

## PARTIE II — MAÎTRISER LE LANGAGE

7. Les opérateurs
8. Les structures conditionnelles
9. Les boucles et les itérateurs
10. Les fonctions
11. Les fermetures lexicales (Closures)
12. Les paramètres variables (Varargs)
13. Les chaînes de caractères

## PARTIE III — STRUCTURES ET PROGRAMMATION AVANCÉE

14. Les tables
15. Les métatables et métaméthodes
16. La programmation orientée objet
17. Les modules et les bibliothèques
18. Les coroutines
19. La gestion des erreurs
20. Les itérateurs personnalisés

## PARTIE IV — BIBLIOTHÈQUE STANDARD

21. La bibliothèque globale
22. La bibliothèque string
23. La bibliothèque table
24. La bibliothèque math
25. La bibliothèque utf8
26. La bibliothèque io
27. La bibliothèque os
28. La bibliothèque coroutine
29. La bibliothèque package
30. La bibliothèque debug

## PARTIE V — LUA 5.5 ET PROGRAMMATION EXPERTE

31. Les nouveautés de Lua 5.5
32. Gestion mémoire et Garbage Collector
33. Optimisation des performances
34. Gestion des ressources avec <close>
35. Environnements et système _ENV
36. Chargement et compilation dynamique
37. Patterns et expressions de recherche
38. Sérialisation et manipulation binaire
39. Programmation sécurisée et sandboxing
40. Interfaçage avec C et C++

## PARTIE VI — MÉTHODOLOGIE ET RÉFÉRENCE

41. Bonnes pratiques
42. Erreurs fréquentes
43. Organisation d'un projet Lua
44. Exercices pratiques
45. Glossaire technique
46. Ressources officielles

---

# PARTIE I — DÉCOUVRIR LUA

# 1. PRÉSENTATION DU LANGAGE LUA

## 1.1. Qu'est-ce que Lua ?

Lua est un langage de programmation léger, rapide, impératif, procédural et multiparadigme.

Il a été conçu pour être facilement intégré dans d'autres applications, notamment des logiciels développés en C et C++.

Lua est particulièrement apprécié pour :

- Sa simplicité syntaxique.
- Sa faible consommation mémoire.
- Ses performances.
- Sa portabilité.
- Son système de tables extrêmement flexible.
- Sa gestion des fonctions comme valeurs.
- Ses coroutines.
- Son intégration avec des applications natives.
- Sa capacité à étendre les fonctionnalités d'un logiciel existant.

Lua est notamment utilisé dans :

- Les moteurs de jeux vidéo.
- Les systèmes embarqués.
- Les applications industrielles.
- Les logiciels de configuration.
- Les outils d'automatisation.
- Les systèmes de plugins et de modding.
- Les applications utilisant une architecture C/C++.

## 1.2. Caractéristiques principales

| Caractéristique | Description |
|---|---|
| Paradigme | Impératif, procédural, fonctionnel et multiparadigme |
| Typage | Dynamique |
| Gestion mémoire | Automatique |
| Compilation | Compilation en bytecode à l'exécution ou en amont |
| Exécution | Interpréteur Lua |
| Indexation | Généralement à partir de 1 |
| Structures composites | Tables |
| Fonctions | Valeurs de première classe |
| Programmation objet | Possible avec les tables et métatables |
| Concurrence | Coroutines coopératives |
| Intégration native | API C |
| Licence | MIT |

## 1.3. Comprendre le fonctionnement de Lua

Lua transforme le code source en instructions internes appelées bytecode.

Le fonctionnement général est le suivant :

    Code source (.lua)
           |
           v
    Analyse syntaxique
           |
           v
    Compilation en bytecode
           |
           v
    Machine virtuelle Lua
           |
           v
    Exécution du programme

Lua n'est donc pas simplement un langage qui exécute directement chaque ligne de texte : il dispose d'un compilateur et d'une machine virtuelle.

Il est également possible de compiler des fichiers Lua en bytecode avec `luac`.

## 1.4. Versions et compatibilité

Lua 5.5.1 est une révision corrective de Lua 5.5.

Les principales évolutions de Lua 5.5 concernent :

- La déclaration explicite des variables globales.
- Les tables variadiques nommées.
- Les variables de contrôle des boucles en lecture seule.
- La fonction `table.create`.
- L'optimisation de la mémoire des tableaux.
- Les collectes majeures incrémentales.
- Les chaînes externes dans l'API C.

Attention : Lua 5.5 introduit certaines incompatibilités syntaxiques et comportementales avec les versions précédentes.

Pour développer spécifiquement en Lua 5.5, utilisez la documentation officielle correspondant à cette version.

---

# 2. INSTALLATION ET CONFIGURATION

## 2.1. Linux — Debian, Ubuntu et distributions dérivées

### Installation des dépendances

```bash
sudo apt update

sudo apt install -y \
    build-essential \
    libreadline-dev \
    curl
```

### Téléchargement de Lua 5.5.1

```bash
curl -L -O https://www.lua.org/ftp/lua-5.5.1.tar.gz
```

### Extraction

```bash
tar -xzf lua-5.5.1.tar.gz

cd lua-5.5.1
```

### Compilation

```bash
make all test
```

### Installation

```bash
sudo make install
```

### Vérification

```bash
lua -v
luac -v
```

Attention : les paquets disponibles dans les dépôts des distributions ne fournissent pas nécessairement Lua 5.5.1. Vérifiez toujours la version installée.

## 2.2. Fedora et RHEL

```bash
sudo dnf groupinstall -y "Development Tools"

sudo dnf install -y readline-devel curl
```

Pour obtenir exactement Lua 5.5.1, utilisez la compilation depuis les sources officielles.

## 2.3. Arch Linux

```bash
sudo pacman -Syu
sudo pacman -S base-devel
```

Le paquet Lua fourni par les dépôts peut évoluer indépendamment de la version demandée.

Pour installer précisément Lua 5.5.1, utilisez les sources officielles.

## 2.4. macOS

### Installation des outils de compilation

```bash
xcode-select --install
```

### Compilation de Lua 5.5.1

```bash
curl -L -O https://www.lua.org/ftp/lua-5.5.1.tar.gz

tar -xzf lua-5.5.1.tar.gz

cd lua-5.5.1

make macosx test

sudo make install
```

Vérifiez ensuite :

```bash
lua -v
```

Homebrew peut également être utilisé, mais il faut vérifier que la formule installée correspond bien à la version souhaitée.

## 2.5. Windows

Plusieurs possibilités existent.

### Méthode 1 : LuaBinaries

Téléchargez une distribution binaire compatible avec Lua 5.5.1 depuis :

https://luabinaries.sourceforge.net/

Extrayez les exécutables et ajoutez leur dossier à la variable d'environnement `PATH`.

### Méthode 2 : Compilation

Vous pouvez compiler Lua avec un compilateur compatible, comme :

- Visual Studio / MSVC.
- MinGW-w64.
- GCC dans un environnement adapté.

### Vérification

Dans PowerShell :

```powershell
lua -v
luac -v
```

Si Windows ne reconnaît pas la commande `lua`, vérifiez la variable d'environnement `PATH`.

## 2.6. Les principaux exécutables

| Exécutable | Fonction |
|---|---|
| lua | Interpréteur Lua |
| luac | Compilateur de bytecode |
| luarocks | Gestionnaire de bibliothèques tierces |

## 2.7. Utiliser l'interpréteur

Exécuter un fichier :

```bash
lua main.lua
```

Exécuter une instruction directement :

```bash
lua -e "print('Bonjour Lua')"
```

Ouvrir le mode interactif :

```bash
lua
```

Compiler un fichier :

```bash
luac -o programme.luac programme.lua
```

Exécuter un fichier compilé :

```bash
lua programme.luac
```

Vérifier la syntaxe d'un fichier :

```bash
luac -p programme.lua
```

Afficher la version :

```bash
lua -v
```

## 2.8. LuaRocks : gestionnaire de bibliothèques

LuaRocks est le gestionnaire de paquets de l'écosystème Lua.

Il permet d'installer des bibliothèques externes.

Exemples :

```bash
luarocks install luasocket
luarocks install lpeg
luarocks install dkjson
```

Afficher les bibliothèques installées :

```bash
luarocks list
```

Afficher les informations d'un paquet :

```bash
luarocks show dkjson
```

Attention : vérifiez la compatibilité des modules avec Lua 5.5 et votre environnement système.

---

# 3. PREMIER PROGRAMME LUA

## 3.1. Créer un fichier

Créez un fichier appelé :

`main.lua`

Écrivez :

```lua
print("Bonjour, monde !")
```

Exécutez-le :

```bash
lua main.lua
```

Résultat :

```text
Bonjour, monde !
```

## 3.2. Comprendre print()

La fonction `print()` affiche des valeurs dans la sortie standard.

```lua
print("Bonjour")
print(42)
print(true)

local nom = "Alice"

print("Bienvenue", nom)
```

Résultat :

```text
Bonjour
42
true
Bienvenue    Alice
```

Plusieurs arguments peuvent être transmis à `print()`.

## 3.3. Utiliser tostring()

`tostring()` convertit une valeur en représentation textuelle.

```lua
local age = 25

local texte = tostring(age)

print(texte)
print(type(texte))
```

Résultat :

```text
25
string
```

## 3.4. Utiliser type()

La fonction `type()` permet de connaître le type d'une valeur.

```lua
print(type(42))
print(type("Lua"))
print(type(true))
print(type({}))
```

Résultat :

```text
number
string
boolean
table
```

---

# 4. SYNTAXE FONDAMENTALE ET COMMENTAIRES

## 4.1. Sensibilité à la casse

Lua distingue les majuscules et les minuscules.

```lua
local nom = "Alice"
local Nom = "Bob"
local NOM = "Charlie"

print(nom)
print(Nom)
print(NOM)
```

Ces trois variables sont différentes.

## 4.2. Identifiants

Un identifiant représente le nom d'une variable, d'une fonction ou d'un autre élément du programme.

Règles :

- Il peut contenir des lettres.
- Il peut contenir des chiffres.
- Il peut contenir le caractère `_`.
- Il ne peut pas commencer par un chiffre.
- Il ne peut pas être un mot réservé.

Exemples valides :

```lua
local joueur
local joueur_1
local scoreTotal
local _compteur
```

Exemples invalides :

```lua
-- local 1joueur = "Alice"
-- local local = 10
-- local mon-nom = "Alice"
```

Évitez les identifiants commençant par `_` suivi d'une majuscule, car cette convention est utilisée par Lua pour certains noms réservés.

## 4.3. Instructions et points-virgules

Les points-virgules sont facultatifs.

```lua
local a = 10
local b = 20

print(a + b)
```

Ils peuvent séparer plusieurs instructions sur une même ligne :

```lua
local a = 10; local b = 20; print(a + b)
```

Privilégiez une instruction par ligne pour améliorer la lisibilité.

## 4.4. Les blocs

Lua utilise des mots-clés pour délimiter les blocs.

Exemples :

```lua
do
    print("Bloc do")
end

if true then
    print("Bloc conditionnel")
end

function exemple()
    print("Bloc fonction")
end
```

Les accolades `{}` sont utilisées pour créer des tables, et non pour délimiter les blocs.

## 4.5. Mots-clés réservés

Les mots-clés de Lua 5.5 sont :

```text
and
break
do
else
elseif
end
false
for
function
global
goto
if
in
local
nil
not
or
repeat
return
then
true
until
while
```

Ces mots ne peuvent pas être utilisés comme identifiants ordinaires.

## 4.6. Commentaires sur une ligne

Un commentaire commence par `--`.

```lua
-- Ceci est un commentaire.

local age = 25 -- Commentaire en fin de ligne.
```

Tout ce qui suit `--` sur la ligne est ignoré par l'interpréteur.

## 4.7. Commentaires multilignes

Lua utilise des commentaires longs.

```lua
--[[
    Ceci est un commentaire
    sur plusieurs lignes.

    Il peut contenir :
    - Des explications.
    - Des notes.
    - Des exemples.
]]
```

## 4.8. Commentaires longs avec niveaux

Les délimiteurs peuvent contenir plusieurs signes `=`.

```lua
--[=[
    Commentaire de niveau 1.

    --[[
        Commentaire imbriqué.
    ]]
]=]
```

Cette technique permet d'éviter certaines collisions avec les délimiteurs présents dans le texte.

## 4.9. Désactiver temporairement du code

```lua
--[[
print("Cette instruction ne sera pas exécutée.")
print("Cette instruction non plus.")
]]

print("Ce code reste actif.")
```

---

# 5. VARIABLES, PORTÉE ET DÉCLARATIONS

## 5.1. Qu'est-ce qu'une variable ?

Une variable est un nom qui permet de référencer une valeur.

Lua est dynamiquement typé : le type appartient à la valeur et non à la variable.

```lua
local valeur = 10

print(type(valeur))

valeur = "Bonjour"

print(type(valeur))
```

Résultat :

```text
number
string
```

Une même variable peut donc recevoir des valeurs de types différents.

## 5.2. Déclarer une variable locale

Utilisez `local` pour déclarer une variable locale.

```lua
local nom = "Alice"
local age = 25
local actif = true
```

Une variable locale n'est accessible que dans sa portée lexicale.

Exemple :

```lua
local score = 100

do
    local bonus = 50

    print(score)
    print(bonus)
end

print(score)

-- print(bonus) -- Erreur : bonus n'existe pas ici.
```

## 5.3. Déclaration globale

Contrairement à `local`, `global` déclare explicitement une variable globale.

```lua
global compteur = 0

compteur = compteur + 1

print(compteur)
```

Résultat :

```text
1
```

Attention : dans Lua 5.5, les chunks commencent implicitement par `global *`.

Cela signifie que les noms libres sont considérés comme globaux par défaut.

Il ne faut donc pas confondre :

- `local` : déclaration locale.
- `global` : déclaration globale explicite.
- `_ENV` : environnement utilisé pour résoudre les noms globaux.

## 5.4. Déclarations globales strictes

L'un des intérêts de Lua 5.5 est de pouvoir contrôler les variables globales.

Exemple :

```lua
global none

global compteur = 0
global nom = "Alice"

compteur = compteur + 1

print(nom)
```

Avec `global none`, les variables globales doivent être déclarées explicitement.

Une variable globale non déclarée provoque une erreur.

Exemple :

```lua
global none

global score = 100

-- score = score + 10 -- Autorisé.
-- scor = 50           -- Erreur : global non déclarée.
```

Il est également possible de déclarer les globals en lecture seule :

```lua
global<const> *
```

Cette déclaration rend les noms globaux non explicitement déclarés accessibles en lecture seule.

## 5.5. Affectation multiple

Lua permet d'affecter plusieurs variables simultanément.

```lua
local a, b, c = 10, 20, 30

print(a, b, c)
```

Résultat :

```text
10    20    30
```

Si le nombre de valeurs est insuffisant, les variables restantes reçoivent `nil`.

```lua
local a, b, c = 10, 20

print(a, b, c)
```

Résultat :

```text
10    20    nil
```

Si le nombre de valeurs est supérieur au nombre de variables, les valeurs supplémentaires sont ignorées.

## 5.6. Échanger deux variables

```lua
local a = 10
local b = 20

a, b = b, a

print(a, b)
```

Résultat :

```text
20    10
```

Lua évalue les expressions avant d'effectuer les affectations.

## 5.7. Constantes avec <const>

Lua permet de déclarer une variable locale en lecture seule.

```lua
local PI <const> = 3.141592653589793

print(PI)
```

Une réaffectation est interdite :

```lua
local MAXIMUM <const> = 100

-- MAXIMUM = 200 -- Erreur.
```

Attention : `<const>` protège la variable contre la réaffectation, mais ne rend pas automatiquement immuable une table référencée par cette variable.

```lua
local configuration <const> = {
    volume = 80
}

configuration.volume = 100 -- Autorisé.

-- configuration = {} -- Interdit.
```

## 5.8. Variables à fermeture automatique avec <close>

Lua possède un mécanisme de gestion déterministe des ressources.

```lua
local fichier <close> = assert(io.open("notes.txt", "w"))

fichier:write("Bonjour Lua 5.5 !\n")
```

Lorsque la variable sort de sa portée, Lua appelle sa métaméthode `__close`.

Cette fonctionnalité est particulièrement utile pour :

- Les fichiers.
- Les verrous.
- Les ressources natives.
- Les objets nécessitant un nettoyage.
- Certaines connexions et ressources externes.

Nous étudierons ce mécanisme plus en détail dans la section consacrée à la gestion des ressources.

## 5.9. Les huit types fondamentaux

Lua possède huit types de données fondamentaux.

| Type | Description |
|---|---|
| nil | Absence de valeur |
| boolean | Valeur booléenne |
| number | Nombre entier ou flottant |
| string | Chaîne de caractères |
| table | Structure de données |
| function | Fonction |
| thread | Coroutine |
| userdata | Objet fourni ou manipulé par l'API C |

Exemples :

```lua
local a = nil
local b = true
local c = 42
local d = 3.14
local e = "Bonjour"
local f = {}
local g = function() end
local h = coroutine.create(function() end)

print(type(a))
print(type(b))
print(type(c))
print(type(d))
print(type(e))
print(type(f))
print(type(g))
print(type(h))
```

## 5.10. nil

`nil` représente l'absence de valeur.

```lua
local valeur = nil

print(valeur)
print(type(valeur))
```

Résultat :

```text
nil
nil
```

Dans une table, affecter `nil` à une clé supprime cette entrée.

```lua
local joueur = {
    nom = "Alice",
    niveau = 10
}

joueur.niveau = nil

print(joueur.niveau)
```

## 5.11. boolean

Le type booléen possède deux valeurs :

```lua
true
false
```

Exemple :

```lua
local connecte = true
local banni = false

if connecte then
    print("Utilisateur connecté.")
end
```

## 5.12. number : entiers et flottants

Lua 5.5 distingue deux représentations numériques :

- `integer` : entier signé.
- `float` : nombre flottant.

```lua
local entier = 42
local flottant = 3.14

print(math.type(entier))
print(math.type(flottant))
```

Résultat :

```text
integer
float
```

Sur la configuration standard de Lua 5.5, les entiers sont généralement des entiers signés de 64 bits et les flottants des nombres IEEE 754 en double précision.

La configuration peut être modifiée à la compilation.

### Littéraux numériques

```lua
local decimal = 100
local hexadecimal = 0xFF
local binaire = 0b1010
local flottant = 12.5
local scientifique = 1.5e3

print(decimal)
print(hexadecimal)
print(binaire)
print(flottant)
print(scientifique)
```

Résultat :

```text
100
255
10
12.5
1500.0
```

### Conversions numériques

```lua
local nombre = tonumber("123")

print(nombre)
print(type(nombre))
```

Si la conversion échoue, `tonumber()` renvoie `nil`.

```lua
local valeur = tonumber("bonjour")

print(valeur) -- nil
```

### Vérifier un entier

```lua
local a = 42.0

print(math.type(a))
print(math.tointeger(a))
```

`math.tointeger()` renvoie un entier si la valeur représente exactement un entier valide.

---

# 6. LES TYPES DE DONNÉES : CHAÎNES ET AUTRES

## 6.1. Les chaînes de caractères

Une chaîne est une séquence immuable d'octets.

```lua
local texte = "Bonjour Lua"

print(texte)
print(type(texte))
```

Lua ne considère pas automatiquement toutes les chaînes comme de l'UTF-8 valide.

Une chaîne peut contenir :

- Du texte ASCII.
- Du texte UTF-8.
- Des caractères accentués.
- Des caractères nuls.
- Des données binaires.

## 6.2. Guillemets simples et doubles

Les deux syntaxes sont équivalentes.

```lua
local a = "Bonjour"
local b = 'Bonjour'

print(a)
print(b)
```

## 6.3. Séquences d'échappement

```lua
local texte = "Bonjour\nLua"
local tabulation = "Nom\tAge"
local guillemets = "Il dit : \"Bonjour\""
local antislash = "C:\\Users\\Alice"

print(texte)
print(tabulation)
print(guillemets)
print(antislash)
```

Principales séquences :

| Séquence | Signification |
|---|---|
| `\a` | Alerte |
| `\b` | Retour arrière |
| `\f` | Saut de page |
| `\n` | Nouvelle ligne |
| `\r` | Retour chariot |
| `\t` | Tabulation |
| `\v` | Tabulation verticale |
| `\\` | Antislash |
| `\"` | Guillemets doubles |
| `\'` | Guillemets simples |
| `\ddd` | Octet de valeur décimale |
| `\xXX` | Octet hexadécimal |
| `\z` | Ignore les espaces suivants |

## 6.4. Chaînes multilignes

Lua propose les chaînes longues.

```lua
local message = [[
Bonjour !

Bienvenue dans la documentation Lua 5.5.1.

Apprenez progressivement.
]]

print(message)
```

Les délimiteurs peuvent utiliser des niveaux :

```lua
local texte = [=[
    Exemple contenant [[des délimiteurs]].
]=]

print(texte)
```

## 6.5. Concaténation

L'opérateur `..` permet de joindre des chaînes.

```lua
local prenom = "Alice"
local nom = "Martin"

local identite = prenom .. " " .. nom

print(identite)
```

Résultat :

```text
Alice Martin
```

Les nombres peuvent également être concaténés avec des chaînes.

```lua
local age = 25

print("Age : " .. age)
```

## 6.6. Longueur d'une chaîne

L'opérateur `#` renvoie le nombre d'octets.

```lua
local texte = "Bonjour"

print(#texte)
```

Résultat :

```text
7
```

Attention : `#` ne compte pas les caractères Unicode.

```lua
local texte = "é"

print(#texte)          -- Généralement 2 en UTF-8.
print(utf8.len(texte)) -- 1.
```

## 6.7. Le type userdata

`userdata` représente une valeur associée à des données gérées par l'environnement natif.

Il est notamment utilisé pour représenter :

- Des structures C.
- Des objets C++ exposés à Lua.
- Des ressources externes.
- Des objets natifs avec métatables.

Il existe notamment le full userdata et le light userdata.

Le full userdata possède une mémoire gérée par Lua, tandis que le light userdata représente essentiellement un pointeur natif.

---

# PARTIE II — MAÎTRISER LE LANGAGE

# 7. LES OPÉRATEURS

Les opérateurs permettent d'effectuer des opérations sur des valeurs.

## 7.1. Opérateurs arithmétiques

| Opérateur | Fonction | Exemple |
|---|---|---|
| `+` | Addition | `10 + 5` |
| `-` | Soustraction | `10 - 5` |
| `*` | Multiplication | `10 * 5` |
| `/` | Division flottante | `10 / 3` |
| `//` | Division arrondie vers moins l'infini | `10 // 3` |
| `%` | Modulo | `10 % 3` |
| `^` | Puissance | `2 ^ 3` |
| `-` | Négation | `-10` |

Exemple :

```lua
local a = 10
local b = 3

print(a + b)  -- 13
print(a - b)  -- 7
print(a * b)  -- 30
print(a / b)  -- 3.333...
print(a // b) -- 3
print(a % b)  -- 1
print(a ^ b)  -- 1000.0
print(-a)     -- -10
```

### Attention à la division entière

`//` arrondit vers moins l'infini.

```lua
print(10 // 3)   -- 3
print(-10 // 3)  -- -4
```

### Attention à l'exponentiation

L'opérateur `^` produit toujours un flottant.

```lua
local resultat = 2 ^ 3

print(resultat)
print(math.type(resultat))
```

## 7.2. Opérateurs de comparaison

| Opérateur | Signification |
|---|---|
| `==` | Égalité |
| `~=` | Différence |
| `<` | Inférieur |
| `>` | Supérieur |
| `<=` | Inférieur ou égal |
| `>=` | Supérieur ou égal |

Exemple :

```lua
local a = 10
local b = 20

print(a == b) -- false
print(a ~= b) -- true
print(a < b)  -- true
print(a > b)  -- false
print(a <= b) -- true
print(a >= b) -- false
```

Attention : Lua utilise `~=` et non `!=`.

## 7.3. Opérateurs logiques

Lua possède trois opérateurs logiques :

- `and`
- `or`
- `not`

Exemple :

```lua
local age = 25
local autorise = true

if age >= 18 and autorise then
    print("Accès autorisé.")
end
```

### Court-circuit

Les opérateurs `and` et `or` utilisent l'évaluation paresseuse.

Ils ne retournent pas nécessairement un booléen : ils retournent l'une des valeurs de leurs opérandes.

```lua
print(true and "Bonjour") -- Bonjour
print(false and "Bonjour") -- false

print(nil or "Défaut") -- Défaut
print(0 or "Défaut")   -- 0
```

### Valeurs considérées comme fausses

En Lua, seules deux valeurs sont fausses :

- `false`
- `nil`

Tout le reste est vrai.

```lua
if 0 then
    print("0 est vrai.")
end

if "" then
    print("Une chaîne vide est vraie.")
end

if {} then
    print("Une table vide est vraie.")
end
```

## 7.4. L'idiome ternaire

Lua ne possède pas d'opérateur ternaire natif.

On peut utiliser :

```lua
local age = 20

local statut = age >= 18 and "Majeur" or "Mineur"

print(statut)
```

Cependant, cette syntaxe présente un piège.

```lua
local condition = true

local resultat = condition and false or true

print(resultat) -- true
```

Lorsque la valeur choisie après `and` est `false` ou `nil`, l'expression `or` prend le relais.

Pour ces situations, utilisez un véritable bloc conditionnel.

```lua
local resultat

if condition then
    resultat = false
else
    resultat = true
end
```

## 7.5. Opérateurs bit à bit

Les opérations bit à bit travaillent sur des entiers.

| Opérateur | Fonction |
|---|---|
| `&` | ET |
| `|` | OU |
| `~` | OU exclusif |
| `~x` | NON |
| `<<` | Décalage gauche |
| `>>` | Décalage droite |

Exemple :

```lua
local a = 0b1100
local b = 0b1010

print(a & b)  -- 8
print(a | b)  -- 14
print(a ~ b)  -- 6
print(~a)     -- -13
print(a << 1) -- 24
print(a >> 1) -- 6
```

Les décalages remplissent les bits vacants avec des zéros.

## 7.6. Concaténation

```lua
local a = "Lua"
local b = "5.5"

print(a .. " " .. b)
```

Résultat :

```text
Lua 5.5
```

## 7.7. Opérateur de longueur

L'opérateur `#` permet d'obtenir la longueur d'une chaîne ou d'une table.

```lua
local texte = "Bonjour"
local liste = {10, 20, 30}

print(#texte)
print(#liste)
```

Attention : pour une table contenant des trous, la longueur n'est pas nécessairement le nombre total d'éléments.

## 7.8. Priorité des opérateurs

De la priorité la plus faible à la plus forte :

| Priorité | Opérateurs |
|---|---|
| 1 | `or` |
| 2 | `and` |
| 3 | `<`, `>`, `<=`, `>=`, `~=`, `==` |
| 4 | `|` |
| 5 | `~` binaire |
| 6 | `&` |
| 7 | `<<`, `>>` |
| 8 | `..` |
| 9 | `+`, `-` |
| 10 | `*`, `/`, `//`, `%` |
| 11 | `not`, `#`, `-` unaire, `~` unaire |
| 12 | `^` |

Utilisez des parenthèses lorsque la priorité n'est pas évidente.

```lua
local resultat = (10 + 5) * 2

print(resultat) -- 30
```

Les opérateurs `..` et `^` sont associatifs à droite.

```lua
print(2 ^ 3 ^ 2)
```

Cela correspond à :

```lua
print(2 ^ (3 ^ 2))
```

---

# 8. LES STRUCTURES CONDITIONNELLES

## 8.1. if

Une instruction `if` exécute un bloc lorsque sa condition est vraie.

```lua
local age = 20

if age >= 18 then
    print("Majeur")
end
```

## 8.2. if / else

```lua
local age = 16

if age >= 18 then
    print("Majeur")
else
    print("Mineur")
end
```

## 8.3. if / elseif / else

```lua
local note = 16

if note >= 16 then
    print("Très bien")
elseif note >= 14 then
    print("Bien")
elseif note >= 10 then
    print("Passable")
else
    print("Insuffisant")
end
```

Les conditions sont évaluées dans l'ordre.

Dès qu'une condition est vraie, son bloc est exécuté et les autres branches sont ignorées.

## 8.4. Conditions multiples

```lua
local age = 25
local membre = true

if age >= 18 and membre then
    print("Accès autorisé.")
end
```

## 8.5. Conditions imbriquées

```lua
local age = 20
local autorise = true

if age >= 18 then

    if autorise then
        print("Bienvenue.")
    else
        print("Accès refusé.")
    end

else
    print("Âge insuffisant.")
end
```

## 8.6. Vérifier nil

```lua
local utilisateur = nil

if utilisateur == nil then
    print("Aucun utilisateur.")
end
```

Pour vérifier si une valeur existe :

```lua
if utilisateur then
    print("Utilisateur disponible.")
end
```

---

# 9. LES BOUCLES ET LES ITÉRATEURS

Les boucles permettent de répéter des instructions.

Lua possède trois structures principales :

- `while`
- `repeat ... until`
- `for`

## 9.1. while

La condition est évaluée avant chaque itération.

```lua
local i = 1

while i <= 5 do

    print(i)

    i = i + 1

end
```

La boucle s'arrête lorsque la condition devient fausse.

Attention aux boucles infinies :

```lua
-- Exemple dangereux :
-- while true do
--     print("Infini")
-- end
```

## 9.2. repeat ... until

La condition est évaluée après l'exécution du bloc.

La boucle s'exécute donc au moins une fois.

```lua
local i = 1

repeat

    print(i)

    i = i + 1

until i > 5
```

Contrairement à `while`, les variables locales déclarées dans le corps sont visibles dans la condition `until`.

## 9.3. for numérique

Syntaxe :

```lua
for variable = debut, fin, pas do
    -- Instructions
end
```

Exemple :

```lua
for i = 1, 5 do
    print(i)
end
```

Le pas est facultatif. Sa valeur par défaut est 1.

### Utiliser un pas personnalisé

```lua
for i = 0, 10, 2 do
    print(i)
end
```

Résultat :

```text
0
2
4
6
8
10
```

### Compter à rebours

```lua
for i = 10, 1, -1 do
    print(i)
end
```

### Variables de boucle en lecture seule

En Lua 5.5, la variable de contrôle d'une boucle `for` est une variable locale constante.

```lua
for i = 1, 5 do
    print(i)

    -- i = i + 1 -- Interdit.
end
```

Si vous devez modifier une valeur indépendante, créez une autre variable.

```lua
for i = 1, 5 do
    local valeur = i

    valeur = valeur + 10

    print(valeur)
end
```

## 9.4. for générique

Le `for` générique permet de parcourir des itérateurs.

Il est principalement utilisé avec :

- `pairs()`
- `ipairs()`
- Des itérateurs personnalisés.

## 9.5. ipairs()

`ipairs()` parcourt les indices entiers consécutifs à partir de 1.

```lua
local fruits = {
    "Pomme",
    "Banane",
    "Orange"
}

for index, fruit in ipairs(fruits) do
    print(index, fruit)
end
```

Résultat :

```text
1 Pomme
2 Banane
3 Orange
```

Le parcours s'arrête au premier indice contenant `nil`.

## 9.6. pairs()

`pairs()` parcourt les clés présentes dans une table.

```lua
local joueur = {
    nom = "Alice",
    niveau = 20,
    score = 1500
}

for cle, valeur in pairs(joueur) do
    print(cle, valeur)
end
```

L'ordre de parcours n'est pas garanti.

N'utilisez pas `pairs()` si vous avez besoin d'un ordre précis.

## 9.7. break

`break` permet de quitter immédiatement la boucle la plus interne.

```lua
for i = 1, 10 do

    if i == 5 then
        break
    end

    print(i)

end
```

## 9.8. goto et labels

Lua possède également `goto`.

```lua
local i = 1

::debut::

print(i)

i = i + 1

if i <= 3 then
    goto debut
end
```

`goto` permet de sauter vers un label dans le même bloc englobant, sous réserve des règles de portée.

Il est généralement préférable d'utiliser des boucles classiques.

---

# 10. LES FONCTIONS

## 10.1. Qu'est-ce qu'une fonction ?

Une fonction est un bloc de code réutilisable.

Elle peut :

- Recevoir des paramètres.
- Effectuer des opérations.
- Retourner plusieurs valeurs.
- Être stockée dans une variable.
- Être transmise à une autre fonction.
- Être créée dynamiquement.

## 10.2. Déclarer une fonction

```lua
local function saluer()
    print("Bonjour !")
end

saluer()
```

## 10.3. Paramètres

```lua
local function saluer(nom)
    print("Bonjour " .. nom)
end

saluer("Alice")
saluer("Bob")
```

## 10.4. Plusieurs paramètres

```lua
local function additionner(a, b)
    return a + b
end

local resultat = additionner(10, 20)

print(resultat)
```

## 10.5. Paramètres facultatifs

Lua initialise les paramètres manquants à `nil`.

On peut donc utiliser `or` pour fournir une valeur par défaut.

```lua
local function saluer(nom, prefixe)
    prefixe = prefixe or "Bonjour"

    print(prefixe .. ", " .. nom)
end

saluer("Alice")
saluer("Bob", "Bonsoir")
```

Attention : cette technique remplace également `false`, contrairement à une vérification explicite de `nil`.

## 10.6. Retourner une valeur

```lua
local function carre(nombre)
    return nombre * nombre
end

print(carre(5))
```

Résultat :

```text
25
```

## 10.7. Retours multiples

Lua permet de retourner plusieurs valeurs.

```lua
local function calculer(a, b)

    local somme = a + b
    local difference = a - b
    local produit = a * b

    return somme, difference, produit

end

local s, d, p = calculer(10, 4)

print(s, d, p)
```

Résultat :

```text
14    6    40
```

## 10.8. Ignorer certaines valeurs

```lua
local function calculer()
    return 10, 20, 30
end

local premier = calculer()

print(premier) -- 10
```

Les valeurs supplémentaires sont ignorées.

## 10.9. Fonctions anonymes

Une fonction peut être créée sans nom.

```lua
local addition = function(a, b)
    return a + b
end

print(addition(10, 20))
```

Les fonctions anonymes sont très utiles pour :

- Les callbacks.
- Les événements.
- Les itérateurs.
- Les closures.
- Les fonctions passées en argument.

## 10.10. Fonctions comme arguments

```lua
local function executer(operation, a, b)
    return operation(a, b)
end

local function addition(a, b)
    return a + b
end

local function multiplication(a, b)
    return a * b
end

print(executer(addition, 10, 5))
print(executer(multiplication, 10, 5))
```

## 10.11. Récursivité

Une fonction récursive s'appelle elle-même.

Exemple : factorielle.

```lua
local function factorielle(n)

    if n <= 1 then
        return 1
    end

    return n * factorielle(n - 1)

end

print(factorielle(5))
```

Résultat :

```text
120
```

La récursivité doit être utilisée avec précaution pour éviter une profondeur d'appel excessive.

## 10.12. Fonctions locales et globales

Préférez :

```lua
local function calculer()
    return 42
end
```

Évitez de créer inutilement des fonctions globales :

```lua
function calculer()
    return 42
end
```

La seconde forme affecte un nom global, sauf si elle se trouve dans un contexte où une autre déclaration globale s'applique.

## 10.13. Méthodes et self

Une méthode est une fonction associée à un objet.

```lua
local joueur = {
    nom = "Alice"
}

function joueur:saluer()
    print("Bonjour " .. self.nom)
end

joueur:saluer()
```

Le caractère `:` transmet automatiquement l'objet comme premier argument.

Ces deux appels sont équivalents :

```lua
joueur:saluer()

joueur.saluer(joueur)
```

---

# 11. LES FERMETURES LEXICALES (CLOSURES)

## 11.1. Définition

Une closure est une fonction associée à son environnement lexical.

Elle peut conserver l'accès à des variables locales même après la fin de la fonction qui les a créées.

Les variables capturées sont appelées upvalues.

## 11.2. Exemple simple

```lua
local function creer_compteur()

    local valeur = 0

    return function()

        valeur = valeur + 1

        return valeur

    end

end

local compteur = creer_compteur()

print(compteur()) -- 1
print(compteur()) -- 2
print(compteur()) -- 3
```

La variable `valeur` reste accessible à la fonction retournée.

## 11.3. Compteurs indépendants

```lua
local function creer_compteur(initial)

    local valeur = initial or 0

    return function(increment)

        increment = increment or 1

        valeur = valeur + increment

        return valeur

    end

end

local compteurA = creer_compteur(10)
local compteurB = creer_compteur(100)

print(compteurA()) -- 11
print(compteurA()) -- 12

print(compteurB()) -- 101
print(compteurB()) -- 102
```

Chaque closure conserve son propre environnement.

## 11.4. Encapsulation de données

Les closures permettent de créer des données privées.

```lua
local function creer_compte(solde_initial)

    local solde = solde_initial or 0

    local compte = {}

    function compte.deposer(montant)

        assert(montant > 0)

        solde = solde + montant

    end

    function compte.consulter()

        return solde

    end

    return compte

end

local compte = creer_compte(100)

compte.deposer(50)

print(compte.consulter()) -- 150
```

La variable `solde` n'est pas directement accessible depuis l'extérieur.

---

# 12. PARAMÈTRES VARIABLES (VARARGS)

## 12.1. Définition

Les varargs permettent à une fonction de recevoir un nombre variable d'arguments.

Ils sont représentés par `...`.

```lua
local function afficher(...)

    print(...)

end

afficher("Bonjour", 10, true)
```

## 12.2. Récupérer les arguments

```lua
local function additionner(...)

    local arguments = table.pack(...)

    local total = 0

    for i = 1, arguments.n do
        total = total + arguments[i]
    end

    return total

end

print(additionner(1, 2, 3, 4, 5))
```

Résultat :

```text
15
```

`table.pack()` est préférable à `{...}` lorsqu'il faut préserver le nombre exact d'arguments, notamment en présence de `nil`.

## 12.3. Varargs nommés en Lua 5.5

Lua 5.5 permet de donner un nom à la table contenant les arguments variables.

```lua
local function afficher(...arguments)

    for i = 1, arguments.n do
        print(i, arguments[i])
    end

end

afficher("Alice", 25, true)
```

Le nom `arguments` désigne une variable locale en lecture seule contenant les arguments supplémentaires.

Cette fonctionnalité permet de manipuler directement les arguments comme une table.

## 12.4. Transmettre les arguments

```lua
local function afficher(...)
    print(...)
end

local function executer(fonction, ...)
    return fonction(...)
end

executer(afficher, "Bonjour", 10, true)
```

## 12.5. select()

`select()` permet de sélectionner des arguments.

```lua
local function exemple(...)

    print(select("#", ...))

    print(select(2, ...))

end

exemple("A", "B", "C", "D")
```

Résultat :

```text
4
B    C    D
```

---

# 13. LES CHAÎNES DE CARACTÈRES

La bibliothèque `string` fournit de nombreuses fonctions de manipulation.

## 13.1. string.len()

```lua
local texte = "Bonjour"

print(string.len(texte))
```

Renvoie le nombre d'octets.

## 13.2. string.sub()

Extrait une portion de chaîne.

```lua
local texte = "Bonjour Lua"

print(string.sub(texte, 1, 7))
print(string.sub(texte, 9))
```

Résultat :

```text
Bonjour
Lua
```

Les indices commencent à 1. Les indices négatifs comptent depuis la fin.

## 13.3. string.upper()

```lua
print(string.upper("bonjour"))
```

Résultat :

```text
BONJOUR
```

## 13.4. string.lower()

```lua
print(string.lower("BONJOUR"))
```

Résultat :

```text
bonjour
```

Attention : ces fonctions ne constituent pas une conversion Unicode complète dépendante des langues.

## 13.5. string.reverse()

```lua
print(string.reverse("Lua"))
```

Résultat :

```text
auL
```

Cette opération inverse les octets, et non les caractères Unicode.

## 13.6. string.rep()

Répète une chaîne.

```lua
print(string.rep("Lua ", 3))
```

Résultat :

```text
Lua Lua Lua
```

## 13.7. string.format()

Permet de formater une chaîne.

```lua
local nom = "Alice"
local age = 25
local prix = 19.99

print(string.format(
    "Nom : %s | Age : %d | Prix : %.2f €",
    nom,
    age,
    prix
))
```

Spécificateurs courants :

| Format | Fonction |
|---|---|
| `%s` | Chaîne |
| `%d` | Entier décimal |
| `%i` | Entier décimal |
| `%f` | Flottant |
| `%.2f` | Flottant avec deux décimales |
| `%x` | Hexadécimal |
| `%o` | Octal |
| `%e` | Notation scientifique |
| `%q` | Chaîne correctement échappée pour Lua |
| `%%` | Symbole `%` |

## 13.8. string.find()

Recherche un motif.

```lua
local texte = "Bonjour Lua"

local debut, fin = string.find(texte, "Lua")

print(debut, fin)
```

Résultat :

```text
9    11
```

## 13.9. string.match()

Extrait une correspondance.

```lua
local texte = "Utilisateur : Alice"

local nom = string.match(texte, "Utilisateur : (%a+)")

print(nom)
```

Résultat :

```text
Alice
```

## 13.10. string.gsub()

Remplace des occurrences.

```lua
local texte = "Bonjour Alice"

local resultat = string.gsub(texte, "Alice", "Bob")

print(resultat)
```

Résultat :

```text
Bonjour Bob
```

## 13.11. string.gmatch()

Parcourt les correspondances d'un motif.

```lua
local texte = "Lua Python C++ Java"

for mot in string.gmatch(texte, "%a+") do
    print(mot)
end
```

## 13.12. Patterns Lua

Lua possède son propre système de motifs.

Il ne s'agit pas d'expressions régulières PCRE ou POSIX.

Principales classes :

| Motif | Signification |
|---|---|
| `%a` | Lettres |
| `%c` | Caractères de contrôle |
| `%d` | Chiffres |
| `%l` | Lettres minuscules |
| `%u` | Lettres majuscules |
| `%w` | Lettres et chiffres |
| `%s` | Espaces |
| `%p` | Ponctuation |
| `%x` | Chiffres hexadécimaux |
| `%z` | Octet nul |
| `.` | N'importe quel caractère |
| `+` | Une ou plusieurs répétitions |
| `*` | Zéro ou plusieurs répétitions |
| `-` | Répétition minimale |
| `?` | Occurrence facultative |
| `^` | Début de chaîne |
| `$` | Fin de chaîne |
| `[]` | Ensemble de caractères |
| `()` | Capture |

Exemple :

```lua
local texte = "Contact : alice123"

local resultat = string.match(texte, "%a+%d+")

print(resultat)
```

Résultat :

```text
alice123
```

---

# PARTIE III — STRUCTURES ET PROGRAMMATION AVANCÉE

# 14. LES TABLES

## 14.1. Qu'est-ce qu'une table ?

La table est la principale structure de données composite de Lua.

Elle permet de représenter :

- Des tableaux.
- Des dictionnaires.
- Des listes.
- Des objets.
- Des ensembles.
- Des structures complexes.
- Des associations clé-valeur.

Une table peut contenir des valeurs de types différents.

## 14.2. Créer une table

```lua
local ma_table = {}
```

## 14.3. Table séquentielle

```lua
local fruits = {
    "Pomme",
    "Banane",
    "Orange"
}
```

Les indices commencent à 1.

```lua
print(fruits[1])
print(fruits[2])
print(fruits[3])
```

## 14.4. Table associative

```lua
local joueur = {
    nom = "Alice",
    niveau = 20,
    vie = 100
}
```

Accéder aux valeurs :

```lua
print(joueur.nom)
print(joueur.niveau)
print(joueur.vie)
```

## 14.5. Accès avec des crochets

```lua
local joueur = {}

joueur["nom"] = "Alice"
joueur["niveau"] = 20

print(joueur["nom"])
```

La notation avec point est un raccourci :

```lua
joueur.nom
```

Équivaut à :

```lua
joueur["nom"]
```

## 14.6. Clés personnalisées

Une table peut utiliser différents types de clés, à l'exception de `nil` et de la valeur numérique NaN.

```lua
local donnees = {}

local cle = {}

donnees["nom"] = "Alice"
donnees[100] = "Score"
donnees[cle] = "Objet associé"

print(donnees["nom"])
print(donnees[100])
print(donnees[cle])
```

## 14.7. Tables hybrides

Une table peut mélanger plusieurs types de champs.

```lua
local joueur = {

    "Épée",
    "Bouclier",

    nom = "Alice",
    niveau = 20,
    vie = 100

}
```

## 14.8. Ajouter une entrée

```lua
local joueur = {}

joueur.nom = "Alice"
joueur.niveau = 10

joueur.score = 500

print(joueur.score)
```

## 14.9. Modifier une entrée

```lua
local joueur = {
    vie = 100
}

joueur.vie = 75

print(joueur.vie)
```

## 14.10. Supprimer une entrée

Affectez `nil` à la clé.

```lua
local joueur = {
    nom = "Alice",
    niveau = 20
}

joueur.niveau = nil

print(joueur.niveau)
```

## 14.11. Parcourir une table

Avec `ipairs()` :

```lua
local fruits = {
    "Pomme",
    "Banane",
    "Orange"
}

for i, fruit in ipairs(fruits) do
    print(i, fruit)
end
```

Avec `pairs()` :

```lua
local joueur = {
    nom = "Alice",
    niveau = 20,
    vie = 100
}

for cle, valeur in pairs(joueur) do
    print(cle, valeur)
end
```

## 14.12. La longueur d'une table

```lua
local liste = {
    "A",
    "B",
    "C"
}

print(#liste)
```

Résultat :

```text
3
```

Attention : l'opérateur `#` ne compte pas toutes les clés d'une table.

Il recherche une frontière de séquence.

Sur une table contenant des trous, plusieurs frontières peuvent exister et le résultat n'est pas nécessairement le nombre d'éléments.

Exemple :

```lua
local liste = {
    [1] = "A",
    [3] = "C"
}

print(#liste) -- Résultat dépendant de la frontière choisie.
```

Pour conserver une collection avec des trous, utilisez une convention explicite de longueur.

## 14.13. table.create() — Lua 5.5

Lua 5.5 introduit `table.create()`.

Cette fonction permet de préallouer la mémoire d'une table.

```lua
local liste = table.create(1000)

for i = 1, 1000 do
    liste[i] = i
end
```

Elle accepte également un second argument pour fournir une indication sur le nombre de champs associatifs.

```lua
local donnees = table.create(1000, 50)
```

Syntaxe :

```lua
table.create(nombre_sequence, nombre_champs)
```

Cette préallocation est une indication destinée à améliorer les performances et la consommation mémoire. Elle ne crée pas automatiquement les éléments.

## 14.14. table.insert()

Ajoute un élément.

```lua
local fruits = {
    "Pomme",
    "Orange"
}

table.insert(fruits, "Banane")

print(table.concat(fruits, ", "))
```

Insérer à une position :

```lua
table.insert(fruits, 2, "Kiwi")
```

## 14.15. table.remove()

Supprime un élément.

```lua
local fruits = {
    "Pomme",
    "Banane",
    "Orange"
}

table.remove(fruits, 2)

print(table.concat(fruits, ", "))
```

## 14.16. table.concat()

Assemble les éléments d'une liste.

```lua
local mots = {
    "Bonjour",
    "le",
    "monde"
}

local texte = table.concat(mots, " ")

print(texte)
```

Résultat :

```text
Bonjour le monde
```

## 14.17. table.sort()

Trie une liste.

```lua
local nombres = {
    9,
    2,
    7,
    1,
    5
}

table.sort(nombres)

for _, nombre in ipairs(nombres) do
    print(nombre)
end
```

Tri décroissant :

```lua
table.sort(nombres, function(a, b)
    return a > b
end)
```

## 14.18. table.pack() et table.unpack()

`table.pack()` rassemble plusieurs valeurs dans une table.

```lua
local valeurs = table.pack("A", "B", "C")

print(valeurs.n)
```

`table.unpack()` fait l'opération inverse.

```lua
local valeurs = {
    "A",
    "B",
    "C"
}

print(table.unpack(valeurs))
```

Avec `table.pack()`, le champ `n` conserve le nombre exact d'arguments, même lorsque certains sont `nil`.

## 14.19. table.move()

Déplace une plage de valeurs entre tables.

```lua
local source = {
    "A",
    "B",
    "C",
    "D"
}

local destination = {}

table.move(source, 1, 4, 1, destination)

print(table.concat(destination, ", "))
```

## 14.20. Références et partage de tables

Les tables sont manipulées par référence.

```lua
local a = {
    score = 100
}

local b = a

b.score = 200

print(a.score) -- 200
```

`a` et `b` désignent la même table.

Pour effectuer une copie superficielle :

```lua
local function copier_table(source)

    local destination = {}

    for cle, valeur in pairs(source) do
        destination[cle] = valeur
    end

    return destination

end
```

Attention : cette fonction ne copie pas récursivement les tables imbriquées.

---

# 15. LES MÉTATABLES ET MÉTAMÉTHODES

## 15.1. Qu'est-ce qu'une métatable ?

Une métatable est une table spéciale qui permet de modifier certains comportements d'une autre valeur.

Elle permet notamment de personnaliser :

- Les opérations arithmétiques.
- Les comparaisons.
- L'accès aux champs.
- L'affectation de champs.
- L'appel d'une table comme une fonction.
- La conversion en chaîne.
- La gestion de certaines ressources.

## 15.2. setmetatable()

Associe une métatable à une table.

```lua
local objet = {}

local metatable = {}

setmetatable(objet, metatable)
```

## 15.3. getmetatable()

Récupère la métatable d'une valeur, sous réserve des protections éventuelles.

```lua
local objet = {}

local mt = {}

setmetatable(objet, mt)

print(getmetatable(objet) == mt)
```

## 15.4. __index

`__index` intervient lorsqu'une clé est absente.

Il peut contenir une table ou une fonction.

### Exemple avec une table

```lua
local valeurs = {
    vie = 100
}

local metatable = {
    __index = {
        mana = 50
    }
}

setmetatable(valeurs, metatable)

print(valeurs.vie)
print(valeurs.mana)
```

Résultat :

```text
100
50
```

### Exemple avec une fonction

```lua
local joueur = {}

setmetatable(joueur, {

    __index = function(table, cle)

        if cle == "nom" then
            return "Inconnu"
        end

    end

})

print(joueur.nom)
```

## 15.5. __newindex

`__newindex` intervient lors de l'affectation d'une clé absente.

```lua
local donnees = {}

setmetatable(donnees, {

    __newindex = function(table, cle, valeur)

        print("Nouvelle clé :", cle)

        rawset(table, cle, valeur)

    end

})

donnees.nom = "Alice"
```

## 15.6. rawget() et rawset()

Ces fonctions accèdent directement aux champs sans déclencher `__index` ou `__newindex`.

```lua
local objet = {}

rawset(objet, "nom", "Alice")

print(rawget(objet, "nom"))
```

Elles sont particulièrement utiles dans les métaméthodes.

## 15.7. __tostring

Personnalise la conversion en chaîne.

```lua
local joueur = {
    nom = "Alice",
    niveau = 20
}

setmetatable(joueur, {

    __tostring = function(self)

        return string.format(
            "%s (niveau %d)",
            self.nom,
            self.niveau
        )

    end

})

print(joueur)
```

## 15.8. __add

Personnalise l'addition.

```lua
local vecteurA = {
    x = 10,
    y = 20
}

local vecteurB = {
    x = 5,
    y = 15
}

local mt = {

    __add = function(a, b)

        return {
            x = a.x + b.x,
            y = a.y + b.y
        }

    end

}

setmetatable(vecteurA, mt)
setmetatable(vecteurB, mt)

local resultat = vecteurA + vecteurB

print(resultat.x, resultat.y)
```

## 15.9. Les principales métaméthodes

| Métaméthode | Fonction |
|---|---|
| `__index` | Lecture d'une clé absente |
| `__newindex` | Écriture d'une clé absente |
| `__call` | Appel d'un objet comme fonction |
| `__tostring` | Conversion en chaîne |
| `__add` | Addition |
| `__sub` | Soustraction |
| `__mul` | Multiplication |
| `__div` | Division |
| `__idiv` | Division entière |
| `__mod` | Modulo |
| `__pow` | Puissance |
| `__unm` | Négation |
| `__band` | ET bit à bit |
| `__bor` | OU bit à bit |
| `__bxor` | XOR |
| `__bnot` | NON bit à bit |
| `__shl` | Décalage gauche |
| `__shr` | Décalage droite |
| `__concat` | Concaténation |
| `__len` | Longueur |
| `__eq` | Égalité |
| `__lt` | Inférieur |
| `__le` | Inférieur ou égal |
| `__gc` | Finalisation par le GC |
| `__close` | Fermeture déterministe |
| `__mode` | Mode des tables faibles |
| `__metatable` | Protection de métatable |
| `__name` | Nom indicatif du type |

Certaines métaméthodes ont des règles d'appel et des restrictions particulières. Consultez le manuel officiel pour les cas avancés.

---

# 16. PROGRAMMATION ORIENTÉE OBJET

Lua ne possède pas de syntaxe native de classes comparable à Java ou C++.

Cependant, les tables et métatables permettent de créer une architecture orientée objet.

## 16.1. Créer un objet simple

```lua
local joueur = {

    nom = "Alice",
    vie = 100,

    attaquer = function(self)
        print(self.nom .. " attaque !")
    end

}

joueur:attaquer()
```

## 16.2. Simuler une classe

```lua
local Joueur = {}

Joueur.__index = Joueur

function Joueur.new(nom, vie)

    local instance = {

        nom = nom,
        vie = vie

    }

    return setmetatable(instance, Joueur)

end

function Joueur:attaquer()

    print(self.nom .. " attaque.")

end

function Joueur:subir_degats(montant)

    self.vie = self.vie - montant

end

local joueur = Joueur.new("Alice", 100)

joueur:attaquer()

joueur:subir_degats(20)

print(joueur.vie)
```

## 16.3. Comprendre __index

Cette instruction :

```lua
Joueur.__index = Joueur
```

indique que les champs absents d'une instance doivent être recherchés dans la table `Joueur`.

Ainsi, toutes les instances peuvent partager les mêmes méthodes.

## 16.4. Constructeur

Une fonction `new()` est généralement utilisée pour créer une instance.

```lua
function Joueur.new(nom)
    return setmetatable({
        nom = nom
    }, Joueur)
end
```

## 16.5. Héritage

L'héritage peut être simulé avec une chaîne de métatables.

```lua
local Animal = {}

Animal.__index = Animal

function Animal.new(nom)

    return setmetatable({
        nom = nom
    }, Animal)

end

function Animal:parler()
    print("L'animal fait un bruit.")
end

local Chien = {}

Chien.__index = Chien

setmetatable(Chien, {
    __index = Animal
})

function Chien.new(nom)

    return setmetatable({
        nom = nom
    }, Chien)

end

function Chien:parler()
    print(self.nom .. " aboie.")
end

local chien = Chien.new("Rex")

chien:parler()
```

L'instance recherche d'abord ses méthodes dans `Chien`, puis dans `Animal`.

## 16.6. Composition

La composition consiste à construire un objet à partir d'autres objets.

Elle constitue souvent une alternative plus souple à l'héritage.

```lua
local Moteur = {}

function Moteur.new()
    return {
        demarrer = function()
            print("Moteur démarré.")
        end
    }
end

local Voiture = {}

function Voiture.new()

    return {
        moteur = Moteur.new()
    }

end

local voiture = Voiture.new()

voiture.moteur.demarrer()
```

---

# 17. MODULES ET BIBLIOTHÈQUES

## 17.1. Pourquoi utiliser des modules ?

Un module permet de séparer un programme en plusieurs fichiers.

Avantages :

- Organisation du code.
- Réutilisation.
- Encapsulation.
- Maintenance.
- Réduction des dépendances globales.

Lua utilise principalement `require()` pour charger des modules.

## 17.2. Créer un module

Fichier : `math_utils.lua`

```lua
local M = {}

local function doubler(nombre)

    return nombre * 2

end

function M.calculer(nombre)

    return doubler(nombre) + 1

end

return M
```

## 17.3. Importer le module

Fichier : `main.lua`

```lua
local utils = require("math_utils")

print(utils.calculer(10))
```

Résultat :

```text
21
```

## 17.4. Fonctionnement de require()

`require()` recherche un module selon les chemins définis dans `package.path` et, pour les bibliothèques natives, `package.cpath`.

Une fois chargé avec succès, un module est généralement conservé dans `package.loaded`.

Les appels suivants réutilisent normalement le résultat mis en cache.

## 17.5. Organisation d'un projet

```text
mon_projet/
│
├── main.lua
│
├── modules/
│   ├── math_utils.lua
│   ├── joueur.lua
│   └── configuration.lua
│
└── scripts/
    ├── combat.lua
    └── inventaire.lua
```

Pour charger les modules du dossier `modules` :

```lua
package.path = package.path .. ";./modules/?.lua"

local utils = require("math_utils")
```

## 17.6. Modules avec plusieurs fonctions

```lua
local M = {}

function M.addition(a, b)
    return a + b
end

function M.soustraction(a, b)
    return a - b
end

function M.multiplication(a, b)
    return a * b
end

function M.division(a, b)

    if b == 0 then
        return nil, "Division par zéro"
    end

    return a / b

end

return M
```

## 17.7. Visibilité privée et publique

Les fonctions locales sont privées au module.

Les champs retournés dans `M` constituent l'interface publique.

```lua
local M = {}

local secret = "Donnée privée"

function M.afficher()
    print(secret)
end

return M
```

L'utilisateur du module ne peut pas accéder directement à `secret`.

---

# 18. COROUTINES

## 18.1. Définition

Une coroutine est un mécanisme d'exécution coopérative.

Contrairement à un thread système classique, une coroutine ne s'exécute pas nécessairement en parallèle.

Elle permet de suspendre et reprendre une fonction à des endroits précis.

## 18.2. Créer une coroutine

```lua
local tache = coroutine.create(function()

    print("Début de la coroutine.")

    coroutine.yield()

    print("Reprise de la coroutine.")

end)
```

## 18.3. Démarrer une coroutine

```lua
coroutine.resume(tache)
```

Le premier appel exécute la fonction jusqu'à son premier `yield()` ou jusqu'à sa terminaison.

## 18.4. Suspendre une coroutine

```lua
coroutine.yield()
```

Cette instruction suspend l'exécution et transmet éventuellement des valeurs à l'appelant.

## 18.5. Exemple complet

```lua
local tache = coroutine.create(function()

    for i = 1, 3 do

        print("Étape :", i)

        coroutine.yield(i)

    end

    return "Terminé"

end)

print(coroutine.resume(tache))
print(coroutine.resume(tache))
print(coroutine.resume(tache))
print(coroutine.resume(tache))

print(coroutine.status(tache))
```

Résultat conceptuel :

```text
true    1
true    2
true    3
true    Terminé
dead
```

## 18.6. États des coroutines

`coroutine.status()` peut renvoyer :

| État | Signification |
|---|---|
| suspended | Suspendue |
| running | En cours d'exécution |
| normal | Active mais ayant transféré le contrôle à une autre coroutine |
| dead | Terminée |

## 18.7. Passer des données à une coroutine

Les arguments de `coroutine.resume()` sont transmis à la coroutine lors de sa création ou à sa reprise.

```lua
local tache = coroutine.create(function(nom)

    print("Bonjour", nom)

    local valeur = coroutine.yield("Pause")

    print("Valeur reçue :", valeur)

end)

print(coroutine.resume(tache, "Alice"))

print(coroutine.resume(tache, 100))
```

## 18.8. coroutine.wrap()

`coroutine.wrap()` renvoie une fonction qui permet de reprendre une coroutine.

```lua
local executer = coroutine.wrap(function()

    coroutine.yield("Première étape")

    return "Terminé"

end)

print(executer())
print(executer())
```

Contrairement à `resume()`, `wrap()` ne renvoie pas un booléen de succès. Les erreurs sont propagées directement à l'appelant.

## 18.9. coroutine.close()

Permet de fermer une coroutine suspendue et de nettoyer les variables à fermeture automatique qui restent actives.

```lua
local co = coroutine.create(function()

    local ressource <close> = {
        __close = function()
            print("Ressource libérée.")
        end
    }

end)

coroutine.resume(co)

coroutine.close(co)
```

Dans un véritable programme, la valeur associée à `<close>` doit posséder une métaméthode `__close` ; l'exemple ci-dessus illustre le principe mais doit être construit avec une métatable valide :

```lua
local mt = {
    __close = function()
        print("Ressource libérée.")
    end
}

local co = coroutine.create(function()

    local ressource <close> = setmetatable({}, mt)

    coroutine.yield()

end)

coroutine.resume(co)
coroutine.close(co)
```

---

# 19. GESTION DES ERREURS

## 19.1. error()

`error()` interrompt l'exécution en déclenchant une erreur.

```lua
local function diviser(a, b)

    if b == 0 then
        error("Division par zéro", 2)
    end

    return a / b

end

print(diviser(10, 2))
```

Le deuxième argument indique le niveau utilisé pour construire les informations de localisation de l'erreur.

## 19.2. assert()

`assert()` vérifie une condition.

```lua
local age = 25

assert(age >= 18, "Âge insuffisant")

print("Accès autorisé.")
```

Si la condition est fausse ou `nil`, une erreur est déclenchée.

`assert()` retourne également ses arguments lorsqu'ils sont valides.

## 19.3. pcall()

`pcall()` exécute une fonction en mode protégé.

```lua
local function diviser(a, b)

    if b == 0 then
        error("Division impossible")
    end

    return a / b

end

local succes, resultat = pcall(diviser, 10, 0)

if succes then
    print("Résultat :", resultat)
else
    print("Erreur :", resultat)
end
```

La première valeur indique si l'appel s'est terminé sans erreur.

## 19.4. xpcall()

`xpcall()` permet de fournir un gestionnaire d'erreurs.

```lua
local function programme()

    error("Une erreur est survenue.")

end

local function gestionnaire(erreur)

    return debug.traceback(erreur, 2)

end

local ok, resultat = xpcall(programme, gestionnaire)

if not ok then
    print(resultat)
end
```

## 19.5. Retourner nil et un message d'erreur

Toutes les erreurs ne nécessitent pas une exception.

Pour les erreurs attendues, il est souvent préférable de retourner :

```lua
nil, "message d'erreur"
```

Exemple :

```lua
local function retirer(solde, montant)

    if montant <= 0 then
        return nil, "Montant invalide"
    end

    if montant > solde then
        return nil, "Solde insuffisant"
    end

    return solde - montant

end

local nouveau_solde, erreur = retirer(100, 150)

if not nouveau_solde then
    print(erreur)
else
    print(nouveau_solde)
end
```

Cette convention facilite la gestion des erreurs métier.

---

# 20. ITÉRATEURS PERSONNALISÉS

## 20.1. Comprendre les itérateurs

Un itérateur est une fonction qui produit progressivement des valeurs.

Le `for` générique permet d'utiliser des itérateurs personnalisés.

## 20.2. Créer un itérateur simple

```lua
local function compter(maximum)

    local i = 0

    return function()

        i = i + 1

        if i <= maximum then
            return i
        end

    end

end

for valeur in compter(5) do
    print(valeur)
end
```

## 20.3. Parcourir une table personnalisée

```lua
local function valeurs(tableau)

    local i = 0

    return function()

        i = i + 1

        if tableau[i] ~= nil then
            return tableau[i]
        end

    end

end

local liste = {
    "A",
    "B",
    "C"
}

for valeur in valeurs(liste) do
    print(valeur)
end
```

Un itérateur générique peut également retourner plusieurs valeurs à chaque étape.

---

# PARTIE IV — BIBLIOTHÈQUE STANDARD

# 21. LA BIBLIOTHÈQUE GLOBALE

La bibliothèque globale fournit les fonctions fondamentales du langage.

Les noms globaux sont normalement accessibles via `_ENV`, notamment dans l'environnement standard.

## 21.1. Fonctions principales

| Fonction | Description |
|---|---|
| print | Afficher des valeurs |
| type | Identifier le type |
| tostring | Convertir en chaîne |
| tonumber | Convertir en nombre |
| assert | Vérifier une condition |
| error | Déclencher une erreur |
| pairs | Parcourir une table |
| ipairs | Parcourir une séquence |
| next | Obtenir la prochaine entrée |
| select | Sélectionner des arguments |
| rawget | Accès direct à une clé |
| rawset | Affectation directe |
| rawequal | Comparaison directe |
| setmetatable | Définir une métatable |
| getmetatable | Récupérer une métatable |
| pcall | Appel protégé |
| xpcall | Appel protégé avec gestionnaire |
| load | Compiler du code |
| dofile | Charger et exécuter un fichier |
| loadfile | Charger un fichier |
| require | Charger un module |
| collectgarbage | Contrôler le GC |
| warn | Émettre un avertissement |
| _VERSION | Version de Lua |

## 21.2. Exemple de type()

```lua
print(type("Bonjour"))
print(type(100))
print(type({}))
print(type(function() end))
```

## 21.3. Exemple de tonumber()

```lua
local a = tonumber("100")
local b = tonumber("3.14")

print(a + b)
```

## 21.4. Exemple de next()

`next()` permet de parcourir directement les entrées d'une table.

```lua
local donnees = {
    nom = "Alice",
    age = 25
}

local cle, valeur = next(donnees)

while cle ~= nil do

    print(cle, valeur)

    cle, valeur = next(donnees, cle)

end
```

Ne modifiez pas les clés existantes pendant un parcours avec `next()`.

---

# 22. LA BIBLIOTHÈQUE STRING

La bibliothèque `string` permet de manipuler les chaînes de caractères.

Principales fonctions :

| Fonction | Utilité |
|---|---|
| string.byte | Obtenir les codes des octets |
| string.char | Créer une chaîne depuis des codes |
| string.dump | Sérialiser une fonction en bytecode |
| string.find | Rechercher |
| string.format | Formater |
| string.gmatch | Parcourir des correspondances |
| string.gsub | Remplacer |
| string.len | Longueur en octets |
| string.lower | Minuscules ASCII |
| string.match | Extraire une correspondance |
| string.pack | Encoder en binaire |
| string.packsize | Calculer une taille binaire fixe |
| string.rep | Répéter |
| string.reverse | Inverser les octets |
| string.sub | Extraire |
| string.unpack | Décoder |
| string.upper | Majuscules ASCII |

Exemple :

```lua
local texte = "Bonjour Lua"

print(string.upper(texte))
print(string.sub(texte, 1, 7))
print(string.find(texte, "Lua"))
```

Les chaînes étant immuables, chaque transformation produit une nouvelle chaîne.

---

# 23. LA BIBLIOTHÈQUE TABLE

| Fonction | Utilité |
|---|---|
| table.concat | Assembler une liste |
| table.create | Préallouer une table |
| table.insert | Insérer |
| table.move | Déplacer des valeurs |
| table.pack | Regrouper des arguments |
| table.remove | Supprimer |
| table.sort | Trier |
| table.unpack | Décomposer une table |

Exemple :

```lua
local nombres = table.create(5)

for i = 1, 5 do
    nombres[i] = i * 10
end

table.sort(nombres, function(a, b)
    return a > b
end)

print(table.concat(nombres, ", "))
```

---

# 24. LA BIBLIOTHÈQUE MATH

La bibliothèque `math` contient les fonctions mathématiques.

## 24.1. Fonctions courantes

| Fonction | Description |
|---|---|
| math.abs | Valeur absolue |
| math.ceil | Arrondi supérieur |
| math.floor | Arrondi inférieur |
| math.max | Maximum |
| math.min | Minimum |
| math.sqrt | Racine carrée |
| math.exp | Exponentielle |
| math.log | Logarithme |
| math.sin | Sinus |
| math.cos | Cosinus |
| math.tan | Tangente |
| math.atan | Arc tangente |
| math.deg | Radians vers degrés |
| math.rad | Degrés vers radians |
| math.fmod | Reste de division |
| math.modf | Séparer partie entière et fractionnaire |
| math.random | Générer un nombre pseudo-aléatoire |
| math.randomseed | Initialiser le générateur |
| math.tointeger | Conversion en entier |
| math.type | Identifier le sous-type numérique |
| math.ult | Comparaison non signée |

## 24.2. Constantes

```lua
print(math.pi)
print(math.huge)
print(math.maxinteger)
print(math.mininteger)
```

## 24.3. Valeur absolue

```lua
print(math.abs(-25))
```

## 24.4. Arrondis

```lua
print(math.floor(4.9)) -- 4
print(math.ceil(4.1))  -- 5
```

## 24.5. Minimum et maximum

```lua
print(math.min(10, 20, 5))
print(math.max(10, 20, 5))
```

## 24.6. Nombres aléatoires

```lua
local nombre = math.random(1, 100)

print(nombre)
```

Pour initialiser le générateur :

```lua
math.randomseed(os.time())
```

Attention : `math.random()` n'est pas destiné à la cryptographie.

---

# 25. LA BIBLIOTHÈQUE UTF8

Lua possède une bibliothèque dédiée à la manipulation de séquences UTF-8.

Elle ne constitue pas une bibliothèque Unicode complète : elle permet principalement de travailler avec les encodages UTF-8 et les points de code.

## 25.1. utf8.len()

```lua
local texte = "Bonjour é"

print(utf8.len(texte))
```

Compte les caractères UTF-8 valides.

## 25.2. utf8.codes()

```lua
local texte = "Salut !"

for position, codepoint in utf8.codes(texte) do

    print(position, codepoint)

end
```

## 25.3. utf8.codepoint()

```lua
local code = utf8.codepoint("A")

print(code)
```

## 25.4. utf8.char()

```lua
local caractere = utf8.char(65)

print(caractere)
```

Résultat :

```text
A
```

## 25.5. utf8.offset()

Permet de retrouver la position en octets d'un caractère UTF-8.

En Lua 5.5, la fonction retourne également la position finale de l'encodage du caractère.

```lua
local texte = "é"

local debut, fin = utf8.offset(texte, 1)

print(debut, fin)
```

---

# 26. LA BIBLIOTHÈQUE IO

La bibliothèque `io` permet de lire et d'écrire des fichiers.

## 26.1. Ouvrir un fichier

```lua
local fichier = io.open("notes.txt", "r")

if fichier then

    print("Fichier ouvert.")

    fichier:close()

else

    print("Impossible d'ouvrir le fichier.")

end
```

## 26.2. Modes d'ouverture

| Mode | Fonction |
|---|---|
| r | Lecture |
| w | Écriture avec remplacement |
| a | Ajout à la fin |
| r+ | Lecture et écriture |
| w+ | Lecture et écriture avec remplacement |
| a+ | Lecture et ajout |
| b | Mode binaire |

Le caractère `b` peut être combiné aux autres modes.

## 26.3. Écrire dans un fichier

```lua
local fichier = assert(io.open("notes.txt", "w"))

fichier:write("Bonjour Lua !\n")

fichier:close()
```

## 26.4. Lire un fichier

```lua
local fichier = assert(io.open("notes.txt", "r"))

local contenu = fichier:read("*a")

fichier:close()

print(contenu)
```

## 26.5. Lire ligne par ligne

```lua
local fichier = assert(io.open("notes.txt", "r"))

for ligne in fichier:lines() do
    print(ligne)
end

fichier:close()
```

## 26.6. Gestion automatique avec <close>

```lua
do

    local fichier <close> = assert(io.open("notes.txt", "w"))

    fichier:write("Fermeture automatique.")

end
```

Le fichier est fermé lorsque la variable sort de sa portée.

## 26.7. Vérifier les erreurs

Les fonctions d'entrée-sortie peuvent retourner :

- Une valeur de succès.
- Un message d'erreur.
- Un code d'erreur système.

Exemple :

```lua
local fichier, erreur = io.open("inexistant.txt", "r")

if not fichier then
    print("Erreur :", erreur)
else
    fichier:close()
end
```

---

# 27. LA BIBLIOTHÈQUE OS

La bibliothèque `os` fournit des fonctions liées au système d'exploitation.

## 27.1. Fonctions principales

| Fonction | Utilité |
|---|---|
| os.clock | Temps CPU |
| os.date | Formater une date |
| os.difftime | Différence entre deux temps |
| os.execute | Exécuter une commande système |
| os.exit | Terminer le programme |
| os.getenv | Lire une variable d'environnement |
| os.remove | Supprimer un fichier |
| os.rename | Renommer un fichier |
| os.setlocale | Modifier les paramètres régionaux |
| os.time | Obtenir une date sous forme numérique |
| os.tmpname | Générer un nom temporaire |

## 27.2. Obtenir la date

```lua
print(os.date("%Y-%m-%d"))
```

## 27.3. Obtenir l'heure

```lua
print(os.date("%H:%M:%S"))
```

## 27.4. Mesurer un temps CPU

```lua
local debut = os.clock()

for i = 1, 1000000 do
    local resultat = i * 2
end

local duree = os.clock() - debut

print("Temps CPU :", duree)
```

`os.clock()` mesure du temps CPU et non nécessairement le temps réel écoulé.

## 27.5. Variables d'environnement

```lua
local chemin = os.getenv("PATH")

print(chemin)
```

## 27.6. Sécurité

`os.execute()` peut exécuter des commandes système.

N'exposez jamais cette fonction à du code utilisateur non fiable sans une politique de sécurité appropriée.

---

# 28. LA BIBLIOTHÈQUE COROUTINE

Fonctions principales :

| Fonction | Description |
|---|---|
| coroutine.create | Créer une coroutine |
| coroutine.resume | Démarrer ou reprendre |
| coroutine.yield | Suspendre |
| coroutine.status | Obtenir l'état |
| coroutine.running | Obtenir la coroutine courante |
| coroutine.wrap | Créer une fonction de reprise |
| coroutine.isyieldable | Vérifier si yield est possible |
| coroutine.close | Fermer une coroutine |

Exemple :

```lua
local co = coroutine.create(function()
    coroutine.yield("Pause")
    return "Terminé"
end)

print(coroutine.resume(co))
print(coroutine.resume(co))
```

---

# 29. LA BIBLIOTHÈQUE PACKAGE

La bibliothèque `package` gère les modules.

## 29.1. package.path

Définit les chemins de recherche des modules Lua.

```lua
print(package.path)
```

## 29.2. package.cpath

Définit les chemins de recherche des bibliothèques natives.

```lua
print(package.cpath)
```

## 29.3. package.loaded

Contient les modules déjà chargés.

```lua
local module = require("math_utils")

print(package.loaded.math_utils)
```

## 29.4. package.searchers

Contient les fonctions utilisées pour rechercher les modules.

Cette partie est principalement utile pour les systèmes de chargement personnalisés.

---

# 30. LA BIBLIOTHÈQUE DEBUG

La bibliothèque `debug` permet d'inspecter et de manipuler l'exécution de Lua.

Elle est particulièrement utile pour :

- Le débogage.
- L'inspection des fonctions.
- Les traces d'appels.
- L'analyse des variables locales.
- L'inspection des closures.
- Les hooks d'exécution.

## 30.1. Fonctions importantes

| Fonction | Utilité |
|---|---|
| debug.traceback | Générer une trace d'appels |
| debug.getinfo | Informations sur une fonction |
| debug.getlocal | Lire une variable locale |
| debug.setlocal | Modifier une variable locale |
| debug.getupvalue | Lire une upvalue |
| debug.setupvalue | Modifier une upvalue |
| debug.getmetatable | Lire une métatable |
| debug.setmetatable | Modifier une métatable |
| debug.sethook | Définir un hook |
| debug.gethook | Lire un hook |
| debug.getregistry | Accéder au registre |
| debug.upvalueid | Identifier une upvalue |
| debug.upvaluejoin | Relier des upvalues |

## 30.2. Trace d'appels

```lua
local function fonctionA()

    local function fonctionB()
        error("Erreur de démonstration.")
    end

    fonctionB()

end

local ok, erreur = xpcall(
    fonctionA,
    debug.traceback
)

if not ok then
    print(erreur)
end
```

## 30.3. Attention

La bibliothèque `debug` peut compromettre l'isolation d'un environnement d'exécution.

Ne l'exposez pas à du code non fiable.

---

# PARTIE V — LUA 5.5 ET PROGRAMMATION EXPERTE

# 31. LES NOUVEAUTÉS DE LUA 5.5

Lua 5.5 introduit plusieurs améliorations importantes.

## 31.1. Déclarations globales

Le nouveau mot-clé `global` permet de déclarer explicitement les variables globales.

```lua
global compteur = 0

compteur = compteur + 1

print(compteur)
```

Il permet également de définir des politiques de déclaration plus strictes.

Exemple :

```lua
global none

global score = 100

score = score + 50
```

Cette fonctionnalité permet de réduire les erreurs causées par les fautes de frappe.

## 31.2. Tables variadiques nommées

Les fonctions variadiques peuvent désormais donner un nom à leur table d'arguments.

```lua
local function afficher(...arguments)

    for i = 1, arguments.n do
        print(arguments[i])
    end

end

afficher("A", "B", "C")
```

La table est accessible directement via le nom choisi.

## 31.3. Variables de boucle en lecture seule

Les variables de contrôle des boucles `for` sont désormais constantes.

```lua
for i = 1, 10 do
    print(i)

    -- i = 100 -- Erreur.
end
```

Cela évite certaines modifications accidentelles.

## 31.4. table.create()

Nouvelle fonction permettant de préallouer la mémoire d'une table.

```lua
local liste = table.create(10000)

for i = 1, 10000 do
    liste[i] = i
end
```

## 31.5. Optimisation mémoire des tableaux

Lua 5.5 améliore la représentation interne des tableaux.

Les grandes séquences peuvent utiliser sensiblement moins de mémoire, avec des économies pouvant atteindre environ 60 % dans certains cas.

Il ne s'agit pas d'une économie garantie pour toutes les tables.

## 31.6. Garbage Collector incrémental

Les collectes majeures peuvent désormais être réalisées de manière incrémentale.

Cette amélioration permet de mieux répartir le travail du ramasse-miettes et de réduire certaines pauses importantes.

## 31.7. Chaînes externes

L'API C permet désormais de manipuler des chaînes dont la mémoire n'est pas gérée directement par le tas Lua.

Cette fonctionnalité est destinée aux intégrations natives et nécessite une gestion rigoureuse de la durée de vie des données.

## 31.8. Améliorations de l'API C

Lua 5.5 introduit notamment :

- `luaL_openselectedlibs`
- `luaL_makeseed`

Ces fonctions permettent notamment de contrôler plus finement l'ouverture des bibliothèques standard et la génération de graines.

## 31.9. Améliorations de utf8.offset()

La fonction peut désormais retourner les deux positions en octets correspondant au début et à la fin de l'encodage du caractère.

## 31.10. Autres optimisations

Lua 5.5 améliore également :

- L'affichage des nombres flottants.
- La gestion des constructeurs de tables plus profonds.
- Le traitement interne des chaînes.
- Le chargement de certaines bibliothèques.
- La gestion de la mémoire lors de la compilation et du chargement du bytecode.

---

# 32. GESTION MÉMOIRE ET GARBAGE COLLECTOR

## 32.1. Fonctionnement général

Lua utilise un ramasse-miettes automatique.

Le Garbage Collector (GC) identifie les objets qui ne sont plus accessibles et récupère leur mémoire.

Les développeurs n'ont généralement pas besoin de libérer manuellement les tables, chaînes ou fonctions.

## 32.2. Exemple

```lua
local donnees = {}

donnees = nil

collectgarbage("collect")
```

La table devient éligible à la récupération lorsqu'aucune référence accessible ne la conserve.

## 32.3. collectgarbage()

Cette fonction permet de contrôler le GC.

```lua
collectgarbage("collect")
```

Principales opérations :

| Opération | Fonction |
|---|---|
| collect | Effectuer une collecte complète |
| count | Obtenir une estimation mémoire |
| step | Effectuer une étape |
| stop | Arrêter automatiquement le GC |
| restart | Redémarrer le GC |
| isrunning | Vérifier son état |
| generational | Activer le mode générationnel |
| incremental | Activer le mode incrémental |

Certaines opérations disposent de paramètres spécifiques.

Consultez le manuel officiel pour les détails de configuration.

## 32.4. Tables faibles

Les tables faibles permettent de conserver des références qui ne bloquent pas certaines récupérations mémoire.

Elles utilisent la métaméthode `__mode`.

Exemple :

```lua
local cache = setmetatable({}, {
    __mode = "v"
})
```

Les valeurs de cette table sont des références faibles.

Modes disponibles :

- `"k"` : clés faibles.
- `"v"` : valeurs faibles.
- `"kv"` : clés et valeurs faibles.

Elles sont notamment utiles pour les caches et certaines structures de suivi d'objets.

## 32.5. Finalisation avec __gc

Certaines tables et certains userdata peuvent utiliser `__gc` pour définir une finalisation.

```lua
local objet = {}

setmetatable(objet, {

    __gc = function(self)
        print("Finalisation de l'objet.")
    end

})
```

Le moment d'exécution de cette finalisation dépend du Garbage Collector.

N'utilisez pas `__gc` comme remplacement général d'une fermeture déterministe de ressource.

Pour cela, préférez `<close>` lorsque c'est possible.

---

# 33. OPTIMISATION DES PERFORMANCES

## 33.1. Préférer les variables locales

Les variables locales sont généralement plus rapides à accéder que les variables globales.

Préférez :

```lua
local sin = math.sin

for i = 1, 100000 do
    local resultat = sin(i)
end
```

Plutôt que de rechercher inutilement `math.sin` à chaque itération.

## 33.2. Éviter les concaténations répétées

Mauvaise approche :

```lua
local texte = ""

for i = 1, 10000 do
    texte = texte .. tostring(i)
end
```

Meilleure approche :

```lua
local morceaux = {}

for i = 1, 10000 do
    morceaux[i] = tostring(i)
end

local texte = table.concat(morceaux)
```

## 33.3. Préallouer les tables

```lua
local liste = table.create(10000)

for i = 1, 10000 do
    liste[i] = i
end
```

La préallocation peut être bénéfique lorsque la taille est connue à l'avance.

## 33.4. Éviter les créations inutiles

Évitez de recréer inutilement les mêmes tables et fonctions dans des boucles très fréquentes.

Exemple :

```lua
local fonction = function(x)
    return x * 2
end

for i = 1, 100000 do
    fonction(i)
end
```

## 33.5. Utiliser les bons outils de mesure

Ne supposez pas qu'une optimisation est bénéfique sans mesurer son impact.

```lua
local debut = os.clock()

-- Code à mesurer.

local duree = os.clock() - debut

print("Durée :", duree)
```

Les performances dépendent notamment :

- De la version de Lua.
- De la compilation.
- De la machine.
- Des allocations.
- De la structure des données.
- Du code exécuté.

---

# 34. GESTION DES RESSOURCES AVEC <close>

## 34.1. Principe

Lua permet de déclarer une variable dont la ressource doit être fermée automatiquement lorsqu'elle quitte sa portée.

Cette variable doit être associée à une valeur possédant une métaméthode `__close`, ou à une valeur ignorée par le mécanisme de fermeture.

## 34.2. Exemple avec un fichier

```lua
do

    local fichier <close> = assert(
        io.open("journal.txt", "w")
    )

    fichier:write("Journal Lua 5.5.1\n")

end
```

Le fichier est fermé à la fin du bloc.

## 34.3. Exemple avec une ressource personnalisée

```lua
local Ressource = {}

Ressource.__index = Ressource

function Ressource.new(nom)

    return setmetatable({
        nom = nom,
        fermee = false
    }, Ressource)

end

function Ressource:fermer(erreur)

    if self.fermee then
        return
    end

    self.fermee = true

    print("Fermeture :", self.nom)

    if erreur then
        print("Fermeture après une erreur.")
    end

end

Ressource.__close = Ressource.fermer

do

    local ressource <close> = Ressource.new("Connexion")

    print("Ressource utilisée.")

end
```

## 34.4. Ordre de fermeture

Lorsque plusieurs variables à fermeture automatique sortent de leur portée simultanément, elles sont fermées dans l'ordre inverse de leur déclaration.

```lua
local mt = {
    __close = function(self)
        print(self.nom)
    end
}

do

    local a <close> = setmetatable({nom = "A"}, mt)
    local b <close> = setmetatable({nom = "B"}, mt)

end
```

Résultat :

```text
B
A
```

---

# 35. ENVIRONNEMENTS ET SYSTÈME _ENV

## 35.1. Qu'est-ce que _ENV ?

Lua utilise `_ENV` pour résoudre les variables globales.

Un nom libre :

```lua
print("Bonjour")
```

est conceptuellement résolu via :

```lua
_ENV.print("Bonjour")
```

`_ENV` est une variable locale spéciale utilisée par le mécanisme lexical des variables globales.

## 35.2. Créer un environnement personnalisé

```lua
local environnement = {
    print = print,
    nom = "Alice"
}

local chunk = assert(load(
    'print("Bonjour " .. nom)',
    "exemple",
    "t",
    environnement
))

chunk()
```

Résultat :

```text
Bonjour Alice
```

Le quatrième argument de `load()` permet de définir l'environnement du chunk compilé.

## 35.3. Comprendre les environnements

Un environnement personnalisé permet de contrôler les noms accessibles directement dans un chunk.

Il est utilisé notamment pour :

- Les scripts configurables.
- Les moteurs de scripts.
- Les systèmes de plugins.
- Les environnements d'exécution spécialisés.
- Les systèmes de modding.

Un environnement personnalisé n'est toutefois pas, à lui seul, une frontière de sécurité complète.

---

# 36. CHARGEMENT ET COMPILATION DYNAMIQUE

## 36.1. load()

`load()` compile une chaîne de code.

```lua
local code = [[
    local a = 10
    local b = 20

    return a + b
]]

local fonction = assert(load(code))

print(fonction())
```

Résultat :

```text
30
```

## 36.2. Contrôler le mode de chargement

```lua
local code = "return 10 + 20"

local fonction = load(code, "mon_chunk", "t")

print(fonction())
```

Les modes principaux :

| Mode | Signification |
|---|---|
| t | Texte uniquement |
| b | Bytecode uniquement |
| bt | Texte et bytecode |

Pour du code externe non fiable, privilégiez le mode `"t"` afin de refuser le chargement du bytecode.

## 36.3. loadfile()

Compile un fichier sans l'exécuter immédiatement.

```lua
local chunk, erreur = loadfile("script.lua")

if not chunk then
    print(erreur)
else
    chunk()
end
```

## 36.4. dofile()

Charge et exécute directement un fichier.

```lua
dofile("script.lua")
```

Cette fonction est pratique, mais `require()` est généralement préférable pour les modules réutilisables.

## 36.5. string.dump()

Permet de produire une représentation binaire d'une fonction Lua.

```lua
local function addition(a, b)
    return a + b
end

local bytecode = string.dump(addition)
```

Le bytecode dépend de la version et de la configuration de Lua.

Ne considérez pas un bytecode externe comme fiable.

---

# 37. SÉRIALISATION ET MANIPULATION BINAIRE

## 37.1. Qu'est-ce que la sérialisation ?

La sérialisation consiste à transformer des données en une représentation pouvant être stockée ou transmise.

Exemples :

- Sauvegardes.
- Protocoles réseau.
- Fichiers binaires.
- Formats de données.
- Communication entre applications.

## 37.2. string.pack()

Permet d'encoder des données binaires.

```lua
local donnees = string.pack("<i4", 12345)

print(#donnees)
```

## 37.3. string.unpack()

Permet de décoder des données.

```lua
local donnees = string.pack("<i4", 12345)

local valeur, position = string.unpack("<i4", donnees)

print(valeur)
print(position)
```

## 37.4. string.packsize()

Calcule la taille d'un format binaire de taille fixe.

```lua
print(string.packsize("<i4"))
```

## 37.5. Formats courants

| Format | Description |
|---|---|
| b | Entier signé 8 bits |
| B | Entier non signé 8 bits |
| h | Entier signé 16 bits |
| H | Entier non signé 16 bits |
| i | Entier signé de taille configurable |
| I | Entier non signé de taille configurable |
| l | Entier signé de taille configurable |
| L | Entier non signé de taille configurable |
| f | Flottant |
| d | Double |
| cN | Chaîne de N octets |
| s | Chaîne précédée de sa taille |

Préfixes :

| Préfixe | Signification |
|---|---|
| `<` | Little-endian |
| `>` | Big-endian |
| `=` | Endianness native |
| ! | Alignement maximal |

Consultez le manuel pour les règles complètes de formatage.

---

# 38. PROGRAMMATION SÉCURISÉE ET SANDBOXING

## 38.1. Pourquoi sécuriser Lua ?

Lua est fréquemment utilisé pour exécuter du code provenant de sources externes.

Exemples :

- Mods de jeux.
- Scripts utilisateurs.
- Plugins.
- Automatisations.
- Extensions.
- Règles métier.

Exécuter du code non fiable peut présenter des risques importants.

## 38.2. Principaux risques

### Accès au système de fichiers

Les fonctions suivantes permettent de manipuler des fichiers :

```lua
io.open()
io.lines()
os.remove()
os.rename()
dofile()
loadfile()
```

### Exécution de commandes système

```lua
os.execute()
io.popen()
```

Ces fonctions peuvent permettre d'exécuter des commandes externes.

### Chargement de bibliothèques natives

```lua
require()
package.loadlib()
```

Certaines bibliothèques peuvent exécuter du code natif.

### Accès à la bibliothèque debug

La bibliothèque `debug` peut permettre de :

- Lire des variables privées.
- Modifier des upvalues.
- Modifier des métatables.
- Inspecter des objets internes.
- Modifier des variables locales.

### Déni de service

Un script peut consommer énormément de ressources.

Exemples :

```lua
while true do
end
```

Ou :

```lua
local texte = string.rep("A", 1000000000)
```

## 38.3. Construire un environnement restreint

Voici un exemple pédagogique de liste blanche.

```lua
local function executer_script(code)

    local environnement = {

        assert = assert,
        error = error,

        ipairs = ipairs,
        pairs = pairs,
        next = next,

        print = print,
        select = select,

        tonumber = tonumber,
        tostring = tostring,
        type = type,

        math = {
            abs = math.abs,
            ceil = math.ceil,
            floor = math.floor,
            max = math.max,
            min = math.min,
            sqrt = math.sqrt,
            sin = math.sin,
            cos = math.cos,
            pi = math.pi
        },

        string = {
            len = string.len,
            sub = string.sub,
            upper = string.upper,
            lower = string.lower,
            format = string.format
        },

        table = {
            concat = table.concat,
            insert = table.insert,
            remove = table.remove,
            sort = table.sort,
            pack = table.pack,
            unpack = table.unpack
        }

    }

    local chunk, erreur = load(
        code,
        "script_utilisateur",
        "t",
        environnement
    )

    if not chunk then
        return false, erreur
    end

    local ok, resultat = pcall(chunk)

    if not ok then
        return false, resultat
    end

    return true, resultat

end

local ok, resultat = executer_script(
    "return math.sqrt(144) + 8"
)

print(ok, resultat)
```

Résultat :

```text
true    20.0
```

## 38.4. Limites de cet exemple

IMPORTANT : cet environnement est une démonstration de restriction des accès, pas une sandbox de sécurité complète.

Il ne garantit pas :

- Une limite mémoire.
- Une limite CPU.
- Une limite de temps.
- Une protection contre les allocations excessives.
- Une protection complète contre les attaques par déni de service.
- L'isolation du processus hôte.
- L'absence de vulnérabilités dans les fonctions natives exposées.

Même des fonctions apparemment sûres peuvent permettre une consommation excessive de ressources.

## 38.5. Contrôler le nombre d'instructions

Lua fournit `debug.sethook()`.

Il est possible d'utiliser un hook de comptage pour interrompre une exécution après un certain nombre d'instructions.

Exemple pédagogique :

```lua
local function executer_avec_limite(code)

    local environnement = {
        print = print,
        math = {
            abs = math.abs,
            sqrt = math.sqrt
        }
    }

    local chunk, erreur = load(
        code,
        "sandbox",
        "t",
        environnement
    )

    if not chunk then
        return false, erreur
    end

    local co = coroutine.create(chunk)

    local limite = 100000

    debug.sethook(co, function()
        error("Quota d'instructions dépassé.")
    end, "", limite)

    local ok, resultat = coroutine.resume(co)

    if coroutine.status(co) == "suspended" then
        coroutine.close(co)
    end

    debug.sethook(co)

    if not ok then
        return false, resultat
    end

    return true, resultat

end
```

Cette technique reste une protection partielle.

Un script peut notamment tenter de capturer des erreurs avec ses propres appels protégés. Les fonctions natives peuvent également effectuer de longs traitements sans déclencher le hook Lua comme attendu.

Pour une application réellement exposée à du code hostile, il faut une isolation plus forte.

## 38.6. Recommandations pour une vraie sandbox

Pour sécuriser un environnement d'exécution :

1. Utiliser une liste blanche stricte.
2. Ne pas exposer `os`, `io`, `debug` ou `package` sans nécessité.
3. Ne pas autoriser le chargement arbitraire de bibliothèques natives.
4. Refuser le bytecode externe.
5. Contrôler les ressources mémoire.
6. Contrôler le temps d'exécution.
7. Contrôler le nombre d'instructions.
8. Limiter les données transmises aux scripts.
9. Vérifier les fonctions natives exposées.
10. Envisager une isolation au niveau du processus ou du système d'exploitation.

## 38.7. Sécurisation côté C/C++

L'API C permet de créer un état Lua avec un allocateur personnalisé.

Fonction :

```c
lua_newstate()
```

L'allocateur peut imposer une limite mémoire.

Il est également possible de sélectionner les bibliothèques ouvertes à l'aide des fonctions de l'API adaptées à Lua 5.5.

Ne donnez pas accès aux métatables partagées des types primitifs à des scripts non fiables.

Pour une véritable isolation, utilisez également des mécanismes de sécurité du système hôte.

---

# 39. INTERFAÇAGE AVEC C ET C++

## 39.1. Pourquoi intégrer Lua dans C/C++ ?

Lua a été conçu pour être embarqué dans des applications natives.

Cette intégration permet de :

- Ajouter un langage de script à un logiciel.
- Configurer un moteur.
- Exécuter des scripts utilisateurs.
- Exposer des fonctionnalités natives.
- Créer des plugins.
- Contrôler un programme depuis Lua.

## 39.2. Créer un état Lua

En C :

```c
#include <lua.h>
#include <lualib.h>
#include <lauxlib.h>

int main(void)
{
    lua_State *L = luaL_newstate();

    if (L == NULL)
        return 1;

    luaL_openlibs(L);

    lua_close(L);

    return 0;
}
```

`luaL_newstate()` crée un nouvel état Lua.

`luaL_openlibs()` ouvre les bibliothèques standard.

`lua_close()` détruit l'état.

## 39.3. Exécuter un fichier Lua

```c
#include <lua.h>
#include <lualib.h>
#include <lauxlib.h>

#include <stdio.h>

int main(void)
{
    lua_State *L = luaL_newstate();

    if (L == NULL)
        return 1;

    luaL_openlibs(L);

    if (luaL_dofile(L, "main.lua") != LUA_OK)
    {
        fprintf(stderr, "%s\n", lua_tostring(L, -1));
    }

    lua_close(L);

    return 0;
}
```

## 39.4. Exposer une fonction C

```c
#include <lua.h>
#include <lauxlib.h>

static int addition(lua_State *L)
{
    lua_Integer a = luaL_checkinteger(L, 1);
    lua_Integer b = luaL_checkinteger(L, 2);

    lua_pushinteger(L, a + b);

    return 1;
}
```

La fonction peut être enregistrée dans Lua :

```c
lua_register(L, "addition", addition);
```

Dans Lua :

```lua
print(addition(10, 20))
```

Résultat :

```text
30
```

## 39.5. Comprendre la pile Lua

L'API C utilise une pile virtuelle pour transmettre les valeurs.

Exemple :

```c
lua_getglobal(L, "print");

lua_pushstring(L, "Bonjour depuis C");

lua_call(L, 1, 0);
```

Cette séquence :

1. Récupère `print`.
2. Empile une chaîne.
3. Appelle la fonction avec un argument.
4. Ne conserve aucun résultat.

## 39.6. Documentation officielle de l'API

https://www.lua.org/manual/5.5/

Les sections 4 et 5 décrivent l'API C et les bibliothèques auxiliaires.

---

# PARTIE VI — MÉTHODOLOGIE ET RÉFÉRENCE

# 40. BONNES PRATIQUES

## 40.1. Privilégier local

```lua
local score = 100
```

Évitez de créer inutilement des variables globales.

## 40.2. Donner des noms explicites

Préférez :

```lua
local nombre_joueurs = 10
local vie_maximale = 100
```

Évitez :

```lua
local n = 10
local x = 100
```

Sauf lorsque le contexte rend leur signification évidente.

## 40.3. Séparer les responsabilités

Une fonction devrait idéalement effectuer une tâche clairement définie.

Préférez plusieurs fonctions courtes et compréhensibles plutôt qu'une fonction gigantesque.

## 40.4. Utiliser des modules

Séparez les fonctionnalités dans différents fichiers.

Cela améliore la maintenance et la réutilisation.

## 40.5. Vérifier les entrées

```lua
local function definir_age(age)

    assert(type(age) == "number", "Age invalide")

    assert(age >= 0, "Age négatif")

    return age

end
```

## 40.6. Gérer les erreurs

Ne supposez pas que toutes les opérations réussissent.

```lua
local fichier, erreur = io.open("data.txt", "r")

if not fichier then
    print("Erreur :", erreur)
    return
end

print(fichier:read("*a"))

fichier:close()
```

## 40.7. Préférer table.concat()

Pour assembler de nombreuses chaînes :

```lua
local morceaux = {}

for i = 1, 1000 do
    morceaux[i] = "Lua"
end

local resultat = table.concat(morceaux, " ")
```

## 40.8. Utiliser <const>

Lorsque vous savez qu'une variable ne doit pas être réaffectée :

```lua
local MAX_JOUEURS <const> = 32
```

## 40.9. Utiliser <close>

Pour les ressources qui doivent être libérées de manière déterministe :

```lua
local fichier <close> = assert(io.open("data.txt", "w"))
```

## 40.10. Commenter intelligemment

Les commentaires doivent expliquer :

- Pourquoi une opération est effectuée.
- Les contraintes particulières.
- Les comportements inhabituels.
- Les décisions techniques.

Évitez les commentaires qui répètent simplement le code.

## 40.11. Mesurer avant d'optimiser

Ne sacrifiez pas la lisibilité pour une optimisation non mesurée.

## 40.12. Respecter les conventions

Convention recommandée :

```lua
local nombre_joueurs = 10

local function calculer_score()
    return 100
end

local Configuration = {}

Configuration.volume = 80
```

Il n'existe pas une seule convention universelle : l'important est de rester cohérent.

---

# 41. ERREURS FRÉQUENTES

## 41.1. Utiliser !=

Incorrect :

```lua
-- if a != b then
-- end
```

Correct :

```lua
if a ~= b then
end
```

## 41.2. Oublier que les indices commencent à 1

```lua
local liste = {
    "A",
    "B",
    "C"
}

print(liste[1]) -- A
print(liste[0]) -- nil
```

## 41.3. Croire que 0 est faux

```lua
if 0 then
    print("Toujours exécuté.")
end
```

## 41.4. Confondre nil et false

```lua
local a = nil
local b = false
```

Ces valeurs sont toutes les deux fausses dans une condition, mais elles ne sont pas identiques.

## 41.5. Utiliser # sur une table avec des trous

```lua
local liste = {
    [1] = "A",
    [3] = "C"
}
```

Ne supposez pas que `#liste` représente le nombre total d'entrées.

## 41.6. Confondre pairs et ipairs

`ipairs()` parcourt les indices séquentiels à partir de 1.

`pairs()` parcourt les entrées de la table.

## 41.7. Oublier self

Incorrect :

```lua
-- joueur.saluer()
```

Si la méthode attend `self`, préférez :

```lua
joueur:saluer()
```

## 41.8. Modifier une variable de boucle

En Lua 5.5 :

```lua
for i = 1, 10 do

    -- i = i + 1 -- Interdit.

end
```

## 41.9. Confondre les octets et les caractères

```lua
local texte = "é"

print(#texte)
print(utf8.len(texte))
```

Le premier résultat compte les octets.

Le second compte les caractères UTF-8 valides.

## 41.10. Oublier de fermer un fichier

Préférez :

```lua
local fichier <close> = assert(io.open("data.txt", "r"))
```

Ou utilisez une fermeture explicite garantie par votre logique de contrôle.

## 41.11. Confondre égalité et identité

Pour les tables :

```lua
local a = {}
local b = {}

print(a == b) -- false
```

Les deux tables sont distinctes, même si elles ont le même contenu.

## 41.12. Utiliser des variables globales par accident

Une faute de frappe dans un nom global peut créer ou utiliser une variable inattendue.

En Lua 5.5, `global none` peut aider à prévenir ce problème.

---

# 42. ORGANISATION D'UN PROJET LUA

## 42.1. Exemple de structure

```text
mon_application/
│
├── main.lua
│
├── config/
│   └── settings.lua
│
├── modules/
│   ├── player.lua
│   ├── inventory.lua
│   ├── combat.lua
│   └── database.lua
│
├── utils/
│   ├── math.lua
│   ├── string.lua
│   └── logger.lua
│
├── scripts/
│   ├── events.lua
│   └── commands.lua
│
└── tests/
    ├── player_test.lua
    └── combat_test.lua
```

## 42.2. Exemple de fichier principal

```lua
local Player = require("modules.player")
local Combat = require("modules.combat")

local joueur = Player.new("Alice")

Combat.attaquer(joueur)

print(joueur.vie)
```

## 42.3. Exemple de module joueur

```lua
local Player = {}

Player.__index = Player

function Player.new(nom)

    return setmetatable({

        nom = nom,
        vie = 100,
        niveau = 1

    }, Player)

end

function Player:subir_degats(montant)

    assert(montant >= 0)

    self.vie = math.max(0, self.vie - montant)

end

return Player
```

## 42.4. Exemple de module combat

```lua
local Combat = {}

function Combat.attaquer(joueur)

    joueur:subir_degats(10)

    print(joueur.nom .. " subit 10 dégâts.")

end

return Combat
```

---

# 43. EXERCICES PRATIQUES

Les exercices suivants permettent de vérifier progressivement la compréhension du langage.

## NIVEAU 1 — DÉBUTANT

### Exercice 1 : Affichage

Créer un programme qui affiche :

```text
Bonjour !
Je découvre Lua 5.5.1.
```

### Exercice 2 : Variables

Déclarer :

- Un nom.
- Un âge.
- Un score.
- Un booléen.

Afficher leurs valeurs et leurs types.

### Exercice 3 : Calculatrice

Créer quatre opérations :

- Addition.
- Soustraction.
- Multiplication.
- Division.

### Exercice 4 : Conditions

Créer un programme qui détermine si une personne est majeure.

### Exercice 5 : Boucles

Afficher les nombres de 1 à 100.

## NIVEAU 2 — INTERMÉDIAIRE

### Exercice 6 : Tableaux

Créer une liste de dix nombres et calculer leur somme.

### Exercice 7 : Fonctions

Créer une fonction qui calcule le carré d'un nombre.

### Exercice 8 : Recherche

Créer une fonction qui recherche une valeur dans une table.

### Exercice 9 : Tri

Créer une liste de nombres et la trier dans l'ordre décroissant.

### Exercice 10 : Gestion d'utilisateurs

Créer une table contenant plusieurs utilisateurs avec :

- Un nom.
- Un âge.
- Un identifiant.
- Un statut.

Afficher les utilisateurs actifs.

## NIVEAU 3 — AVANCÉ

### Exercice 11 : Closure

Créer un compteur indépendant pour chaque instance.

### Exercice 12 : Métatable

Créer une table représentant un vecteur 2D et implémenter l'addition avec `__add`.

### Exercice 13 : Programmation objet

Créer une classe `Vehicule` et une classe `Voiture`.

### Exercice 14 : Coroutines

Créer une coroutine qui produit les nombres de 1 à 100, avec une suspension à chaque valeur.

### Exercice 15 : Modules

Créer un module de gestion de configuration.

## NIVEAU 4 — EXPERT

### Exercice 16 : Gestion des ressources

Créer une ressource personnalisée avec `__close`.

### Exercice 17 : Itérateur

Créer un itérateur personnalisé qui parcourt une table de manière filtrée.

### Exercice 18 : Sérialisation

Créer un programme qui encode et décode des données avec `string.pack()` et `string.unpack()`.

### Exercice 19 : Sandbox

Créer un environnement restreint pour exécuter des scripts de configuration.

### Exercice 20 : API native

Créer une fonction C et l'exposer à Lua.

---

# 44. GLOSSAIRE TECHNIQUE

| Terme | Définition |
|---|---|
| API | Interface de programmation |
| Bytecode | Instructions intermédiaires exécutables par une machine virtuelle |
| Callback | Fonction transmise à un autre programme |
| Closure | Fonction conservant son environnement lexical |
| Coroutine | Contexte d'exécution coopératif et suspendable |
| Garbage Collector | Mécanisme de récupération automatique de mémoire |
| Global | Variable accessible via l'environnement global |
| Local | Variable limitée à une portée lexicale |
| Métatable | Table définissant des comportements particuliers |
| Métaméthode | Fonction spéciale appelée par les mécanismes du langage |
| Module | Unité de code réutilisable |
| Pattern | Motif de recherche propre à Lua |
| Scope | Portée d'une variable |
| Table | Structure de données clé-valeur |
| Upvalue | Variable externe capturée par une closure |
| Userdata | Valeur associée à des données natives |
| Varargs | Nombre variable d'arguments |
| VM | Machine virtuelle |
| _ENV | Environnement de résolution des noms globaux |

---

# 45. RESSOURCES OFFICIELLES

Pour approfondir Lua 5.5.1, privilégiez les ressources officielles.

## Site officiel

https://www.lua.org/

## Documentation de référence Lua 5.5

https://www.lua.org/manual/5.5/

## Téléchargement officiel

https://www.lua.org/download.html

## Archives des versions

https://www.lua.org/ftp/

## Historique des versions

https://www.lua.org/versions.html

## LuaRocks

https://luarocks.org/

## LuaBinaries

https://luabinaries.sourceforge.net/

## Livre : Programming in Lua

https://www.lua.org/pil/

---

# 46. CONCLUSION

Lua 5.5.1 est un langage particulièrement intéressant pour développer des programmes légers, modulaires et extensibles.

Sa syntaxe relativement simple masque un système de programmation puissant.

Pour maîtriser Lua, il est important de comprendre progressivement :

1. Les variables et les types.
2. Les opérateurs et les conditions.
3. Les boucles et les fonctions.
4. Les tables et les références.
5. Les closures et les métatables.
6. Les modules et les coroutines.
7. La gestion des erreurs et des ressources.
8. Les mécanismes internes du langage.
9. Les optimisations et la gestion mémoire.
10. La sécurité et l'intégration native.

**Le conseil le plus important :** ne cherchez pas à apprendre toutes les fonctionnalités simultanément. Maîtrisez d'abord les bases, pratiquez avec des exemples concrets, puis progressez vers les mécanismes avancés.

Lua est un langage dont la puissance repose principalement sur quelques concepts fondamentaux : les fonctions, les tables, les environnements et les métatables.

Une fois ces concepts maîtrisés, il devient possible de construire des architectures logicielles complexes avec relativement peu de code.

---

**FIN DE LA DOCUMENTATION — LUA 5.5.1**

*Référence principale : Lua 5.5 Reference Manual — The Lua Programming Language.*
````

**Note technique \:** les exemples sont conçus pour Lua 5.5.1. Les parties concernant le sandboxing et l'API C sont volontairement présentées avec des avertissements supplémentaires : une restriction de l'environnement Lua ne suffit pas à garantir l'isolation d'un code hostile.