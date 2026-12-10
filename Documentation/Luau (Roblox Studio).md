# 📘 GUIDE COMPLET DU LUAU
### Programmation, architecture, typage et optimisation dans Roblox Studio

> **Objectif :** apprendre Luau de manière progressive, comprendre son fonctionnement interne, maîtriser les fonctionnalités de Roblox Studio et développer des systèmes fiables, performants, sécurisés et maintenables.

**Niveau :** Débutant → Intermédiaire → Avancé → Expert  
**Langage :** Luau (Roblox)  
**Environnement :** Roblox Studio  
**Dernière révision documentaire :** Décembre 2026

---

# SOMMAIRE

## PARTIE I — FONDAMENTAUX DU LUAU
1. Présentation de Luau
2. Syntaxe et structure d'un script
3. Variables et constantes
4. Types de données
5. Opérateurs
6. Conditions et structures de contrôle
7. Boucles et itérations
8. Fonctions
9. Chaînes de caractères
10. Tables : tableaux et dictionnaires

## PARTIE II — LUAU AVANCÉ
11. Portée des variables et environnement
12. Typage progressif et vérification statique
13. Types personnalisés et types avancés
14. Génériques et type packs
15. Métatables et métaméthodes
16. Programmation orientée objet
17. Modules et modularité
18. Gestion des erreurs
19. Coroutines et programmation asynchrone
20. Buffers et manipulation binaire

## PARTIE III — LUAU DANS ROBLOX STUDIO
21. Architecture de Roblox
22. Scripts, LocalScripts et ModuleScripts
23. Services Roblox
24. Instances et manipulation des objets
25. Événements et connexions
26. Client-serveur et réplication
27. RemoteEvents et RemoteFunctions
28. Sécurité et validation serveur
29. Gestion des joueurs et des personnages
30. Interfaces graphiques (GUI)
31. Tâches et ordonnanceur
32. Parallélisme et Actors

## PARTIE IV — PERFORMANCE ET INGÉNIERIE
33. Optimisation du code
34. Garbage Collector et gestion mémoire
35. Compilation native et bytecode
36. DataStoreService et sauvegarde des données
37. Architecture logicielle et organisation des projets
38. Débogage et analyse des performances
39. Bonnes pratiques professionnelles
40. Erreurs fréquentes et pièges à éviter

## PARTIE V — RÉFÉRENCE
41. Bibliothèques natives de Luau
42. Syntaxe et opérateurs : récapitulatif
43. Exemple de projet complet
44. Ressources officielles

---

# PARTIE I — FONDAMENTAUX DU LUAU

# 1. PRÉSENTATION DE LUAU

## 1.1. Qu'est-ce que Luau ?

Luau est le langage de programmation utilisé pour créer des scripts dans Roblox Studio.

Il est dérivé de Lua 5.1, mais possède de nombreuses améliorations conçues pour répondre aux besoins de Roblox :

- Exécution rapide et faible consommation de ressources.
- Syntaxe relativement simple et accessible.
- Typage progressif (Gradual Typing).
- Analyse statique et détection de certaines erreurs avant l'exécution.
- Optimisations du compilateur et du runtime.
- Interpolation de chaînes de caractères.
- Itération généralisée.
- Structures de données flexibles.
- Intégration directe avec le moteur Roblox.

Luau est également open-source. Son implémentation et son développement sont accessibles sur GitHub.

**Site officiel :** https://luau.org  
**Dépôt GitHub :** https://github.com/luau-lang/luau

## 1.2. Différence entre Lua et Luau

Luau conserve une grande partie de la syntaxe de Lua 5.1, mais introduit des fonctionnalités supplémentaires.

| Fonctionnalité | Lua 5.1 | Luau |
|---|---|---|
| Variables locales | Oui | Oui |
| Tables | Oui | Oui |
| Fonctions | Oui | Oui |
| Métatables | Oui | Oui |
| Coroutines | Oui | Oui |
| Typage statique | Non natif | Oui |
| Interpolation de chaînes | Non | Oui |
| Affectation composée | Non | Oui |
| Itération généralisée | Limitée | Oui |
| Analyse statique intégrée | Non | Oui |
| Optimisations spécifiques | Classiques | Avancées |
| Intégration Roblox | Non | Oui |

Attention : Luau n'est pas simplement Lua avec quelques extensions. Il possède son propre compilateur, son propre runtime et son propre système de types.

## 1.3. Comment fonctionne un script Luau ?

Un script passe généralement par plusieurs étapes :

1. Le code source est écrit dans l'éditeur de Roblox Studio.
2. Le compilateur transforme le code en bytecode.
3. Le runtime Luau exécute ce bytecode.
4. Le moteur Roblox fournit les fonctionnalités spécifiques au jeu.
5. Les événements, les tâches et les interactions avec les objets sont traités pendant l'exécution.

Il faut distinguer deux éléments :

- **Luau :** le langage qui permet d'écrire la logique.
- **Roblox Engine :** le moteur qui fournit les objets, les services, la physique, le réseau, les interfaces et les autres fonctionnalités du jeu.

Par exemple :

```lua
print("Bonjour !")
```

est une instruction Luau.

En revanche :

```lua
workspace.Part:Destroy()
```

utilise Luau pour appeler une méthode fournie par l'API Roblox.

---

# 2. SYNTAXE ET STRUCTURE D'UN SCRIPT

## 2.1. Premier script

Le code suivant affiche un message dans la fenêtre Output de Roblox Studio.

```lua
print("Bonjour Roblox !")
```

`print()` est une fonction native qui affiche une ou plusieurs valeurs dans la console.

## 2.2. Commentaires

Les commentaires permettent de documenter le code. Ils ne sont pas exécutés.

### Commentaire sur une ligne

```lua
-- Ceci est un commentaire.

print("Hello World")
```

### Commentaire sur plusieurs lignes

```lua
--[[
    Ceci est un commentaire
    réparti sur plusieurs lignes.
]]

print("Bonjour")
```

Les commentaires sont particulièrement utiles pour expliquer :

- Le fonctionnement d'une fonction.
- Le rôle d'une variable.
- Une décision d'architecture.
- Une logique complexe.
- Les paramètres attendus.
- Les éventuelles limitations d'un système.

Évite cependant de commenter chaque instruction lorsque le code est déjà suffisamment explicite.

## 2.3. Sensibilité à la casse

Luau distingue les majuscules et les minuscules.

```lua
local playerName = "Alex"
local PlayerName = "Thomas"

print(playerName) -- Alex
print(PlayerName) -- Thomas
```

Ces deux variables sont différentes.

## 2.4. Conventions de nommage

Quelques conventions couramment utilisées :

| Élément | Convention | Exemple |
|---|---|---|
| Variables | camelCase | playerSpeed |
| Fonctions | camelCase | calculateDamage() |
| Constantes | UPPER_SNAKE_CASE | MAX_HEALTH |
| Types | PascalCase | PlayerData |
| Modules | PascalCase | InventoryManager |
| Classes | PascalCase | CharacterController |

Ces conventions ne sont pas obligatoires, mais elles rendent les projets plus faciles à lire.

---

# 3. VARIABLES ET CONSTANTES

## 3.1. Déclarer une variable

Une variable permet de stocker une valeur.

```lua
local playerName = "Alex"
local playerLevel = 15
local playerHealth = 100
```

Le mot-clé `local` indique que la variable possède une portée locale.

Une variable locale n'est accessible que dans le bloc où elle est déclarée et dans ses blocs enfants.

Il est fortement recommandé de privilégier les variables locales.

## 3.2. Modifier une variable

```lua
local coins = 100

coins = 150

print(coins) -- 150
```

Une variable déclarée avec `local` peut être réassignée, sauf lorsqu'elle est déclarée avec `const`.

## 3.3. Déclaration de constantes

Luau prend en charge les déclarations `const`.

```lua
const MAX_HEALTH = 100
const GAME_NAME = "Adventure World"
```

Une liaison constante ne peut pas être réassignée.

```lua
const speed = 16

speed = 25 -- Erreur de type / analyse
```

Attention : `const` empêche la réaffectation de la variable, mais ne rend pas automatiquement immuable une table stockée dans cette variable.

```lua
const settings = {
    volume = 50
}

settings.volume = 75 -- Possible
```

Pour empêcher les modifications d'une table, il faut notamment utiliser `table.freeze()`.

```lua
local settings = table.freeze({
    volume = 50,
    quality = "High"
})

settings.volume = 75 -- Erreur à l'exécution
```

## 3.4. Affectation multiple

Luau permet d'affecter plusieurs variables simultanément.

```lua
local x, y, z = 10, 20, 30

print(x, y, z)
```

Il est également possible d'échanger deux variables sans variable temporaire.

```lua
local a = 10
local b = 20

a, b = b, a

print(a, b) -- 20, 10
```

## 3.5. Affectation composée

Luau propose des opérateurs d'affectation composée.

```lua
local coins = 100

coins += 50
coins -= 20
coins *= 2
coins /= 5
coins %= 3
```

Ces opérateurs permettent de simplifier certaines opérations.

Équivalences :

```lua
coins += 10 -- coins = coins + 10
coins -= 10 -- coins = coins - 10
coins *= 2  -- coins = coins * 2
coins /= 2  -- coins = coins / 2
coins //= 2 -- coins = coins // 2
coins %= 2  -- coins = coins % 2
```

L'opérateur `..=` permet également de concaténer une chaîne.

```lua
local message = "Bonjour"

message ..= " Roblox"

print(message) -- Bonjour Roblox
```

---

# 4. TYPES DE DONNÉES

Luau possède plusieurs types de données fondamentaux.

## 4.1. nil

`nil` représente l'absence de valeur.

```lua
local player = nil

print(player)
```

Une variable non initialisée possède également la valeur `nil`.

```lua
local target

print(target == nil) -- true
```

Attention : affecter `nil` à une clé d'une table supprime cette clé.

```lua
local inventory = {
    Sword = 1,
    Shield = 1
}

inventory.Sword = nil

print(inventory.Sword) -- nil
```

## 4.2. boolean

Le type `boolean` représente une valeur logique.

Il existe uniquement deux valeurs :

- `true`
- `false`

Exemple :

```lua
local isAlive = true
local hasKey = false

if isAlive then
    print("Le joueur est vivant.")
end
```

## 4.3. number

Le type `number` représente les nombres à virgule flottante en double précision (64 bits).

```lua
local age = 18
local speed = 16.5
local damage = 25.75
```

Exemples d'opérations :

```lua
local result = 10 + 5
local division = 10 / 3
local power = 2 ^ 3
local remainder = 10 % 3
local integerDivision = 10 // 3

print(result)          -- 15
print(division)        -- 3.333...
print(power)           -- 8
print(remainder)       -- 1
print(integerDivision) -- 3
```

## 4.4. string

Le type `string` représente une chaîne de caractères.

```lua
local username = "Alex"
local message = 'Bienvenue sur le serveur !'
```

Les chaînes peuvent être définies avec des guillemets simples ou doubles.

### Concaténation

L'opérateur `..` permet de combiner plusieurs chaînes.

```lua
local firstName = "Alex"
local lastName = "Martin"

local fullName = firstName .. " " .. lastName

print(fullName)
```

### Interpolation de chaînes

Luau permet d'utiliser les backticks pour insérer directement des expressions dans une chaîne.

```lua
local playerName = "Alex"
local level = 25

local message = `Bienvenue {playerName}, niveau {level} !`

print(message)
```

L'interpolation est généralement plus lisible que la concaténation lorsque plusieurs valeurs doivent être insérées.

## 4.5. table

Les tables sont les structures de données les plus polyvalentes de Luau.

Elles peuvent représenter :

- Des tableaux.
- Des dictionnaires.
- Des configurations.
- Des objets.
- Des collections.
- Des structures de données complexes.

Exemple :

```lua
local player = {
    Name = "Alex",
    Level = 25,
    Health = 100
}
```

## 4.6. function

Les fonctions sont des valeurs manipulables en Luau.

```lua
local function greet()
    print("Bonjour !")
end

greet()
```

Une fonction peut être stockée dans une variable, transmise à une autre fonction ou retournée par une fonction.

## 4.7. thread

Le type `thread` représente un contexte d'exécution de coroutine.

Il permet notamment de gérer des opérations suspendues et reprises.

## 4.8. userdata et objets Roblox

Dans Roblox, les objets du moteur possèdent des types spécifiques exposés à Luau.

Exemples :

- `Instance`
- `Part`
- `Model`
- `Player`
- `Humanoid`
- `Vector3`
- `CFrame`
- `Color3`
- `UDim2`
- `RaycastResult`

Ces types ne sont pas tous des types primitifs du langage. Ils sont fournis par l'environnement Roblox.

## 4.9. Enum

Les énumérations représentent des ensembles prédéfinis de valeurs.

```lua
local material = Enum.Material.Neon
local inputType = Enum.UserInputType.MouseButton1

print(material)
```

Elles évitent d'utiliser des chaînes arbitraires pour représenter des valeurs connues du moteur.

## 4.10. buffer

Le type `buffer` représente un bloc de mémoire contenant des données binaires.

Il est utile pour :

- La sérialisation.
- Les données compactes.
- Les formats binaires.
- Le traitement de données numériques.
- Certaines communications réseau personnalisées.

Exemple :

```lua
local data = buffer.create(8)

buffer.writeu8(data, 0, 255)
buffer.writeu8(data, 1, 100)

local firstValue = buffer.readu8(data, 0)
local secondValue = buffer.readu8(data, 1)

print(firstValue, secondValue)
```

Un buffer possède une taille définie lors de sa création. Les lectures et écritures doivent respecter ses limites.

---

# 5. OPÉRATEURS

Les opérateurs permettent d'effectuer des opérations sur des valeurs.

## 5.1. Opérateurs arithmétiques

| Opérateur | Signification | Exemple |
|---|---|---|
| + | Addition | 10 + 5 |
| - | Soustraction | 10 - 5 |
| * | Multiplication | 10 * 5 |
| / | Division | 10 / 5 |
| // | Division entière arrondie vers le bas | 10 // 3 |
| % | Modulo | 10 % 3 |
| ^ | Puissance | 2 ^ 3 |

## 5.2. Opérateurs de comparaison

| Opérateur | Signification |
|---|---|
| == | Égal à |
| ~= | Différent de |
| > | Supérieur à |
| < | Inférieur à |
| >= | Supérieur ou égal |
| <= | Inférieur ou égal |

Exemple :

```lua
local level = 20

print(level == 20) -- true
print(level ~= 10) -- true
print(level > 15)  -- true
```

## 5.3. Opérateurs logiques

Luau possède trois opérateurs logiques principaux.

- `and`
- `or`
- `not`

Exemple :

```lua
local isAlive = true
local hasWeapon = true

if isAlive and hasWeapon then
    print("Le joueur peut combattre.")
end
```

Avec `or` :

```lua
local hasVIP = false
local isAdmin = true

if hasVIP or isAdmin then
    print("Accès autorisé.")
end
```

Avec `not` :

```lua
local isBanned = false

if not isBanned then
    print("Le joueur peut entrer.")
end
```

### Évaluation conditionnelle

Les opérateurs `and` et `or` utilisent l'évaluation de court-circuit.

Cela signifie que la seconde expression n'est évaluée que lorsque cela est nécessaire.

```lua
local player = nil

if player and player.Character then
    print("Personnage trouvé.")
end
```

Cela évite de tenter d'accéder à `Character` lorsque `player` vaut `nil`.

Attention : en Luau, seules `false` et `nil` sont considérées comme fausses.

Les valeurs suivantes sont vraies :

```lua
if 0 then
    print("0 est vrai.")
end

if "" then
    print("Une chaîne vide est vraie.")
end
```

---

# 6. CONDITIONS ET STRUCTURES DE CONTRÔLE

Les conditions permettent d'exécuter différentes instructions selon une situation.

## 6.1. if

```lua
local health = 100

if health > 0 then
    print("Le joueur est vivant.")
end
```

## 6.2. if / else

```lua
local coins = 50

if coins >= 100 then
    print("Achat possible.")
else
    print("Pas assez de pièces.")
end
```

## 6.3. if / elseif / else

```lua
local level = 35

if level >= 50 then
    print("Niveau avancé.")

elseif level >= 25 then
    print("Niveau intermédiaire.")

else
    print("Débutant.")
end
```

Luau vérifie les conditions dans l'ordre et exécute le premier bloc correspondant.

## 6.4. Conditions imbriquées

```lua
local isAlive = true
local hasKey = true

if isAlive then

    if hasKey then
        print("La porte peut être ouverte.")
    else
        print("Clé manquante.")
    end

else
    print("Le joueur est mort.")
end
```

## 6.5. Utiliser les conditions avec des valeurs

Les opérateurs logiques permettent parfois de simplifier une affectation.

```lua
local playerName = nil

local displayName = playerName or "Joueur inconnu"

print(displayName)
```

Attention : cette technique utilise la vérité logique, pas uniquement la présence d'une valeur.

---

# 7. BOUCLES ET ITÉRATIONS

Les boucles permettent de répéter des instructions.

## 7.1. while

Une boucle `while` continue tant que sa condition est vraie.

```lua
local count = 1

while count <= 5 do

    print(count)

    count += 1

end
```

## 7.2. repeat / until

Cette boucle exécute son contenu au moins une fois.

```lua
local count = 1

repeat

    print(count)

    count += 1

until count > 5
```

La condition d'arrêt est évaluée à la fin de chaque itération.

## 7.3. for numérique

```lua
for i = 1, 10 do
    print(i)
end
```

Avec un pas personnalisé :

```lua
for i = 0, 100, 10 do
    print(i)
end
```

Pour compter à rebours :

```lua
for i = 10, 1, -1 do
    print(i)
end
```

## 7.4. Itération avec ipairs

`ipairs` permet de parcourir les éléments séquentiels d'un tableau à partir de l'indice 1.

```lua
local weapons = {
    "Sword",
    "Bow",
    "Staff"
}

for index, weapon in ipairs(weapons) do
    print(index, weapon)
end
```

## 7.5. Itération avec pairs

`pairs` permet de parcourir les clés et valeurs d'une table.

```lua
local player = {
    Name = "Alex",
    Level = 20,
    Coins = 500
}

for key, value in pairs(player) do
    print(key, value)
end
```

L'ordre de parcours d'un dictionnaire n'est pas garanti.

## 7.6. Itération généralisée de Luau

Luau permet également d'itérer directement sur une table.

```lua
local weapons = {
    "Sword",
    "Bow",
    "Staff"
}

for index, weapon in weapons do
    print(index, weapon)
end
```

Cette syntaxe moderne simplifie les boucles sur les tables.

Elle conserve les mécanismes d'itération de Luau, notamment la prise en charge des itérateurs généralisés.

## 7.7. break

`break` permet de sortir immédiatement d'une boucle.

```lua
for i = 1, 100 do

    if i == 5 then
        break
    end

    print(i)

end
```

## 7.8. continue

`continue` permet de passer directement à l'itération suivante.

```lua
for i = 1, 10 do

    if i % 2 == 0 then
        continue
    end

    print(i)

end
```

Seuls les nombres impairs seront affichés.

## 7.9. while local et while const

Les versions récentes du langage proposent des formes de boucle permettant de déclarer une variable directement dans la condition.

```lua
while local character = player.Character do

    print(character.Name)

    break

end
```

Cette fonctionnalité possède des conditions de disponibilité selon la version du compilateur et de Studio. Il faut vérifier son activation avant de l'utiliser dans un projet destiné à plusieurs environnements.

---

# 8. FONCTIONS

Les fonctions permettent de regrouper du code réutilisable.

Elles constituent l'un des éléments fondamentaux de la programmation.

## 8.1. Déclaration d'une fonction

```lua
local function sayHello()
    print("Bonjour !")
end

sayHello()
```

## 8.2. Paramètres

Les paramètres permettent de transmettre des informations à une fonction.

```lua
local function greet(name)
    print(`Bonjour {name} !`)
end

greet("Alex")
greet("Thomas")
```

## 8.3. Valeurs de retour

Le mot-clé `return` permet de retourner une ou plusieurs valeurs.

```lua
local function add(a, b)
    return a + b
end

local result = add(10, 20)

print(result) -- 30
```

## 8.4. Plusieurs valeurs de retour

```lua
local function getPlayerStats()
    return 100, 50, 25
end

local health, mana, level = getPlayerStats()

print(health, mana, level)
```

## 8.5. Paramètres optionnels

Il est possible de fournir une valeur par défaut lorsqu'un argument est absent ou vaut `nil`.

```lua
local function greet(name)
    name = name or "Joueur"

    print(`Bienvenue {name} !`)
end

greet()
greet("Alex")
```

Pour distinguer explicitement une absence de valeur d'une valeur `false`, utilise une vérification `nil`.

```lua
local function setEnabled(value)
    if value == nil then
        value = true
    end

    print(value)
end
```

## 8.6. Fonctions anonymes

Une fonction peut être créée sans nom.

```lua
local calculate = function(a, b)
    return a * b
end

print(calculate(5, 10))
```

## 8.7. Fonctions variadiques

Le symbole `...` permet de recevoir un nombre variable d'arguments.

```lua
local function printAll(...)
    for index, value in {...} do
        print(index, value)
    end
end

printAll("Alex", 20, true, "Sword")
```

## 8.8. Fonctions comme paramètres

Une fonction peut recevoir une autre fonction en argument.

```lua
local function execute(callback)
    callback()
end

execute(function()
    print("Fonction exécutée.")
end)
```

Cette technique est notamment utilisée avec les événements Roblox.

```lua
part.Touched:Connect(function(hit)
    print(hit.Name)
end)
```

## 8.9. Récursivité

Une fonction récursive s'appelle elle-même.

```lua
local function factorial(number)
    if number <= 1 then
        return 1
    end

    return number * factorial(number - 1)
end

print(factorial(5)) -- 120
```

Attention : une récursion trop profonde peut provoquer un dépassement de pile d'appels.

---

# 9. CHAÎNES DE CARACTÈRES

La bibliothèque `string` propose plusieurs fonctions utiles.

## 9.1. Longueur

```lua
local text = "Roblox"

print(#text) -- 6
```

## 9.2. Conversion

```lua
local number = 100

local text = tostring(number)

print(text)
```

Pour convertir une chaîne numérique :

```lua
local value = tonumber("150")

print(value + 50)
```

`tonumber()` peut retourner `nil` si la conversion échoue.

## 9.3. Majuscules et minuscules

```lua
local text = "Roblox Studio"

print(string.upper(text))
print(string.lower(text))
```

## 9.4. Recherche

```lua
local text = "Bonjour Roblox"

local position = string.find(text, "Roblox")

print(position)
```

## 9.5. Remplacement

```lua
local text = "Bonjour Alex"

local result = string.gsub(text, "Alex", "Thomas")

print(result)
```

## 9.6. Extraction

```lua
local text = "Roblox"

print(string.sub(text, 1, 3)) -- Rob
```

## 9.7. Formatage

```lua
local playerName = "Alex"
local coins = 1500

local message = string.format(
    "Joueur : %s | Pièces : %d",
    playerName,
    coins
)

print(message)
```

---

# 10. TABLES : TABLEAUX ET DICTIONNAIRES

Les tables sont essentielles en Luau.

Elles permettent de stocker et d'organiser plusieurs valeurs dans une seule structure.

## 10.1. Créer une table

```lua
local inventory = {}
```

## 10.2. Tableau indexé

Un tableau utilise généralement des indices numériques commençant à 1.

```lua
local weapons = {
    "Sword",
    "Bow",
    "Staff"
}

print(weapons[1]) -- Sword
print(weapons[2]) -- Bow
```

## 10.3. Dictionnaire

Un dictionnaire utilise des clés pour identifier les valeurs.

```lua
local player = {
    Name = "Alex",
    Health = 100,
    Level = 10
}

print(player.Name)
print(player["Health"])
```

## 10.4. Modifier une table

```lua
local player = {
    Name = "Alex",
    Coins = 100
}

player.Coins = 500
player.Level = 20
```

## 10.5. Insérer des éléments

```lua
local inventory = {}

table.insert(inventory, "Sword")
table.insert(inventory, "Shield")

print(inventory[1])
```

Il est possible de préciser une position :

```lua
table.insert(inventory, 1, "Potion")
```

## 10.6. Supprimer des éléments

```lua
local inventory = {
    "Sword",
    "Shield",
    "Potion"
}

table.remove(inventory, 2)
```

## 10.7. Trouver un élément

```lua
local inventory = {
    "Sword",
    "Shield",
    "Potion"
}

local index = table.find(inventory, "Shield")

print(index) -- 2
```

## 10.8. Trier

```lua
local numbers = {
    50,
    10,
    30,
    20
}

table.sort(numbers)

for _, value in numbers do
    print(value)
end
```

Ordre décroissant :

```lua
table.sort(numbers, function(a, b)
    return a > b
end)
```

## 10.9. Créer une table préallouée

`table.create()` permet de créer une table avec une capacité initiale.

```lua
local enemies = table.create(100)
```

Il ne faut pas confondre capacité préallouée et nombre d'éléments présents.

Exemple :

```lua
local enemies = table.create(100)

table.insert(enemies, "Zombie")

print(#enemies) -- 1
```

## 10.10. Vider une table

```lua
local cache = {
    A = 10,
    B = 20
}

table.clear(cache)
```

Cette fonction conserve la table elle-même, mais supprime son contenu.

## 10.11. Copier une table

Une affectation classique ne copie pas une table.

```lua
local original = {
    Coins = 100
}

local copy = original

copy.Coins = 500

print(original.Coins) -- 500
```

Les deux variables référencent la même table.

Pour effectuer une copie superficielle :

```lua
local function shallowCopy(source)
    local result = {}

    for key, value in source do
        result[key] = value
    end

    return result
end
```

Attention : les tables imbriquées restent partagées.

## 10.12. Le piège de l'opérateur #

L'opérateur `#` permet d'obtenir une longueur de séquence.

```lua
local numbers = {
    10,
    20,
    30
}

print(#numbers) -- 3
```

Cependant, lorsqu'une table possède des trous (`nil`), la longueur peut être ambiguë.

```lua
local values = {
    [1] = "A",
    [3] = "C"
}
```

Dans ce cas, ne considère pas `#values` comme un nombre d'éléments fiable.

Pour compter toutes les clés présentes :

```lua
local count = 0

for _ in values do
    count += 1
end

print(count)
```

---

# PARTIE II — LUAU AVANCÉ

# 11. PORTÉE DES VARIABLES ET ENVIRONNEMENT

## 11.1. Portée locale

```lua
local message = "Globalement local"

local function test()
    local value = 10

    print(message)
end

test()

-- print(value) : inaccessible ici
```

Une variable locale est accessible dans son bloc et ses blocs enfants.

## 11.2. Variables globales

```lua
globalValue = 100
```

Cette déclaration crée ou modifie une variable globale dans l'environnement du script.

Les variables globales sont généralement à éviter.

Pourquoi ?

- Risque de collisions entre noms.
- Dépendances difficiles à identifier.
- Maintenance plus compliquée.
- Moins bonne lisibilité.
- Analyse de types potentiellement moins précise.

Privilégie `local` et les ModuleScripts.

## 11.3. Closures

Une closure est une fonction qui conserve l'accès aux variables de son environnement lexical.

```lua
local function createCounter()

    local count = 0

    return function()
        count += 1
        return count
    end

end

local counter = createCounter()

print(counter()) -- 1
print(counter()) -- 2
print(counter()) -- 3
```

Les closures sont particulièrement utiles pour créer :

- Des compteurs.
- Des gestionnaires d'état.
- Des callbacks.
- Des fonctions configurables.
- Des systèmes d'encapsulation.

---

# 12. TYPAGE PROGRESSIF ET VÉRIFICATION STATIQUE

Le système de types est l'une des principales améliorations de Luau par rapport à Lua classique.

## 12.1. Qu'est-ce que le typage progressif ?

Luau permet de mélanger du code sans annotations de type et du code fortement annoté.

Il est donc possible de commencer simplement, puis d'ajouter progressivement des types lorsque le projet devient plus complexe.

Exemple sans annotation :

```lua
local playerName = "Alex"
local playerLevel = 20
```

Exemple avec annotations :

```lua
local playerName: string = "Alex"
local playerLevel: number = 20
```

Les annotations améliorent :

- L'autocomplétion.
- La navigation dans le code.
- La détection des erreurs.
- La compréhension des paramètres.
- La maintenance.
- La fiabilité des interfaces entre modules.

Important : le système de types de Luau est principalement un outil d'analyse statique. Il ne remplace pas les validations nécessaires à l'exécution.

## 12.2. Les modes de vérification

Luau possède trois directives principales.

### --!strict

Active la vérification stricte.

```lua
--!strict

local health: number = 100

health = "Dead" -- Erreur de type
```

C'est le mode recommandé pour les nouveaux projets et les systèmes importants.

### --!nonstrict

Utilise une vérification moins stricte.

```lua
--!nonstrict

local value = 100
```

Il est notamment utile pour travailler progressivement sur d'anciens scripts.

### --!nocheck

Désactive la vérification de types du script.

```lua
--!nocheck

local value = 100
```

Ce mode ne doit pas être utilisé pour éviter systématiquement les erreurs de typage.

## 12.3. Types primitifs

```lua
local name: string = "Alex"
local age: number = 20
local isAlive: boolean = true
```

## 12.4. Types de tables

Tableau :

```lua
local numbers: {number} = {
    10,
    20,
    30
}
```

Dictionnaire :

```lua
local playerCoins: {[string]: number} = {
    Alex = 100,
    Thomas = 200
}
```

## 12.5. Types de fonctions

```lua
local function add(a: number, b: number): number
    return a + b
end
```

Une fonction peut également posséder un type explicite :

```lua
type Calculator = (number, number) -> number

local add: Calculator = function(a, b)
    return a + b
end
```

## 12.6. Types personnalisés avec type

Le mot-clé `type` permet de définir un type réutilisable.

```lua
type PlayerData = {
    Name: string,
    Coins: number,
    Level: number
}
```

Utilisation :

```lua
local player: PlayerData = {
    Name = "Alex",
    Coins = 500,
    Level = 25
}
```

## 12.7. export type

Dans un ModuleScript, `export type` permet de rendre un type disponible aux scripts qui importent ce module.

Exemple dans un ModuleScript nommé `PlayerTypes` :

```lua
--!strict

export type PlayerData = {
    Name: string,
    Coins: number,
    Level: number
}

return {}
```

Dans un autre script :

```lua
--!strict

local PlayerTypes = require(
    game.ReplicatedStorage.Modules.PlayerTypes
)

type PlayerData = PlayerTypes.PlayerData
```

Les types sont des informations destinées à l'analyse statique. Ils ne deviennent pas des objets disponibles à l'exécution.

## 12.8. Types optionnels

Un type optionnel accepte une valeur ou `nil`.

```lua
local target: Player? = nil
```

Cela équivaut conceptuellement à :

```lua
local target: Player | nil = nil
```

Il faut vérifier la présence de la valeur avant de l'utiliser.

```lua
if target ~= nil then
    print(target.Name)
end
```

## 12.9. Union de types

Une union permet d'accepter plusieurs types.

```lua
type Identifier = number | string

local function findPlayer(id: Identifier)
    print(id)
end
```

## 12.10. Types littéraux

Une union peut être composée de valeurs précises.

```lua
type GameState = "Lobby" | "Playing" | "Ended"

local state: GameState = "Lobby"
```

Une valeur non prévue est refusée par l'analyseur.

```lua
state = "Loading" -- Erreur de type
```

## 12.11. Narrowing

Le narrowing consiste à réduire progressivement les possibilités d'un type.

```lua
local function process(value: string | number)

    if type(value) == "string" then

        print(string.upper(value))

    else

        print(value * 2)

    end

end
```

Dans le premier bloc, Luau sait que `value` est une chaîne.

Dans le second, Luau sait que `value` est un nombre.

## 12.12. Unions discriminées

Une union discriminée utilise une propriété commune pour identifier le type exact d'une structure.

```lua
--!strict

type SuccessResult = {
    status: "Success",
    value: number
}

type ErrorResult = {
    status: "Error",
    message: string
}

type Result = SuccessResult | ErrorResult

local function processResult(result: Result)

    if result.status == "Success" then

        print(result.value)

    else

        print(result.message)

    end

end
```

Cette technique est très utile pour les systèmes de sauvegarde, de validation et de communication entre modules.

## 12.13. never

Le type `never` représente une valeur qui ne peut pas exister.

Il est particulièrement utile pour vérifier qu'une union a été entièrement traitée.

```lua
--!strict

type GameState = "Lobby" | "Playing" | "Ended"

local function describeState(state: GameState): string

    if state == "Lobby" then
        return "En attente des joueurs."

    elseif state == "Playing" then
        return "Partie en cours."

    elseif state == "Ended" then
        return "Partie terminée."

    else

        local exhaustive: never = state

        return exhaustive

    end

end
```

Si une nouvelle valeur est ajoutée au type `GameState` sans être traitée, l'analyseur peut signaler une erreur.

## 12.14. any et unknown

`any` permet de désactiver une partie des garanties de typage sur une valeur.

```lua
local value: any = "Hello"

value = 100
value = true
```

Son utilisation doit rester limitée.

`unknown` représente une valeur dont le type doit être vérifié avant utilisation.

```lua
local value: unknown = "Hello"

if type(value) == "string" then
    print(string.upper(value))
end
```

Préférer `unknown` à `any` lorsque le type d'une donnée n'est pas connu à l'avance.

## 12.15. typeof

`typeof()` permet d'obtenir le type statique d'une expression dans une déclaration de type.

```lua
local configuration = {
    Speed = 16,
    JumpPower = 50
}

type Configuration = typeof(configuration)
```

Attention à ne pas confondre :

- `type(value)` : vérification du type à l'exécution.
- `typeof(value)` dans les annotations : extraction du type statique d'une expression.

Roblox fournit également son propre `typeof()` à l'exécution pour identifier des types du moteur.

## 12.16. Types génériques avancés

Luau prend en charge les types génériques, les packs de types et des mécanismes avancés de manipulation des types.

Les fonctions de types personnalisées (User-Defined Type Functions) permettent notamment de construire certains types de manière programmatique pendant l'analyse.

Des outils comme `keyof` peuvent être disponibles dans l'écosystème des fonctions de types et des fonctionnalités avancées du solveur de types.

Ces fonctionnalités s'adressent principalement aux bibliothèques et aux architectures complexes. Leur disponibilité et leur syntaxe doivent être vérifiées dans la version de Luau utilisée.

---

# 13. GÉNÉRIQUES ET TYPE PACKS

## 13.1. Pourquoi utiliser des génériques ?

Les génériques permettent d'écrire des fonctions réutilisables sans perdre les informations de type.

Exemple :

```lua
--!strict

local function identity<T>(value: T): T
    return value
end

local name = identity("Alex")
local number = identity(100)
```

Le type retourné correspond au type fourni.

## 13.2. Fonction générique sur une table

```lua
--!strict

local function first<T>(items: {T}): T?
    return items[1]
end

local numbers = {10, 20, 30}

local result = first(numbers)
```

Le résultat est un nombre optionnel.

## 13.3. Contraintes génériques

Il est possible de limiter les types acceptés par un paramètre générique.

```lua
--!strict

local function getLength<T>(value: {T}): number
    return #value
end
```

Cette fonction accepte une table séquentielle composée d'éléments du même type.

## 13.4. Type packs

Les packs de types permettent de représenter plusieurs paramètres ou valeurs de retour.

```lua
--!strict

local function identity<Args...>(...: Args...): Args...
    return ...
end
```

Cette technique est utile pour écrire des fonctions intermédiaires qui transmettent les arguments et les résultats sans perdre leurs types.

Les type packs sont particulièrement intéressants pour les wrappers, les callbacks et les systèmes de délégation.

---

# 14. MÉTATABLES ET MÉTAMÉTHODES

## 14.1. Qu'est-ce qu'une métatable ?

Une métatable est une table spéciale associée à une autre table.

Elle permet de modifier certains comportements de cette dernière.

```lua
local object = {}

local metatable = {}

setmetatable(object, metatable)
```

Les métatables sont utilisées pour :

- L'héritage.
- Les comportements personnalisés.
- Les opérateurs.
- La programmation orientée objet.
- Les proxys.
- Certains systèmes de collections.

## 14.2. __index

`__index` permet de définir le comportement lorsqu'une clé est absente.

```lua
local defaults = {
    Speed = 16,
    Health = 100
}

local player = {}

setmetatable(player, {
    __index = defaults
})

print(player.Speed) -- 16
```

## 14.3. __newindex

`__newindex` intervient lorsqu'une nouvelle clé est assignée à une table.

```lua
local data = {}

setmetatable(data, {
    __newindex = function(self, key, value)

        print(`Nouvelle propriété : {key}`)

        rawset(self, key, value)

    end
})

data.Coins = 100
```

Attention : `__newindex` n'est pas appelé lors de la modification d'une clé déjà présente.

## 14.4. __tostring

Permet de personnaliser la conversion d'une table en chaîne.

```lua
local player = {
    Name = "Alex",
    Level = 20
}

setmetatable(player, {
    __tostring = function(self)
        return `Player({self.Name}, Level={self.Level})`
    end
})

print(player)
```

## 14.5. __call

Permet d'appeler une table comme une fonction.

```lua
local multiplier = setmetatable({
    Factor = 2
}, {
    __call = function(self, value)
        return value * self.Factor
    end
})

print(multiplier(10)) -- 20
```

## 14.6. Métaméthodes arithmétiques

Exemples de métaméthodes :

| Métaméthode | Opération |
|---|---|
| __add | + |
| __sub | - |
| __mul | * |
| __div | / |
| __idiv | // |
| __mod | % |
| __pow | ^ |
| __unm | - unaire |
| __concat | .. |
| __eq | == |
| __lt | < |
| __le | <= |

Elles permettent de définir des comportements personnalisés pour certains opérateurs.

## 14.7. __iter

`__iter` permet de personnaliser le comportement d'itération généralisée.

Cette métaméthode peut être utilisée pour créer des collections personnalisées.

Elle est particulièrement utile lorsque l'on souhaite contrôler la manière dont une structure expose ses éléments.

## 14.8. Tables faibles

Les tables faibles permettent de conserver des références qui ne bloquent pas le ramasse-miettes dans certaines situations.

```lua
local cache = setmetatable({}, {
    __mode = "k"
})
```

Valeurs possibles :

| Mode | Signification |
|---|---|
| k | Clés faibles |
| v | Valeurs faibles |
| kv | Clés et valeurs faibles |

Exemple :

```lua
local cache = setmetatable({}, {
    __mode = "k"
})

local object = {}

cache[object] = "Cached"

object = nil
```

Lorsque l'objet ne possède plus de référence forte, le garbage collector peut récupérer sa mémoire.

Attention : les tables faibles ne constituent pas une méthode de nettoyage déterministe. Elles ne remplacent pas une bonne gestion du cycle de vie des ressources.

---

# 15. PROGRAMMATION ORIENTÉE OBJET

Luau permet de construire des systèmes orientés objet avec des tables, des fonctions et des métatables.

Le mot-clé `class` et les classes utilisateur expérimentales ne doivent pas être confondus avec le modèle classique fondé sur les tables, qui reste une méthode largement utilisée dans les projets Roblox.

## 15.1. Créer un objet

```lua
local player = {
    Name = "Alex",
    Health = 100
}

function player:TakeDamage(amount)

    self.Health -= amount

end

player:TakeDamage(25)

print(player.Health) -- 75
```

Le symbole `:` transmet automatiquement `self`.

Cette écriture :

```lua
player:TakeDamage(25)
```

est équivalente à :

```lua
player.TakeDamage(player, 25)
```

## 15.2. Créer un modèle d'objet

```lua
--!strict

local Counter = {}
Counter.__index = Counter

export type Counter = typeof(setmetatable(
    {} :: {
        Value: number
    },
    Counter
))

function Counter.new(initialValue: number): Counter

    local self = setmetatable({
        Value = initialValue
    }, Counter)

    return self

end

function Counter.Increment(self: Counter, amount: number): number

    self.Value += amount

    return self.Value

end

return Counter
```

Utilisation :

```lua
local Counter = require(script.Counter)

local counter = Counter.new(10)

print(counter:Increment(5)) -- 15
```

## 15.3. Héritage

L'héritage permet à un objet de réutiliser les méthodes d'un autre modèle.

```lua
local Animal = {}
Animal.__index = Animal

function Animal.new(name)

    local self = setmetatable({
        Name = name
    }, Animal)

    return self

end

function Animal:Speak()
    print("L'animal fait un bruit.")
end

local Dog = {}
Dog.__index = Dog

setmetatable(Dog, {
    __index = Animal
})

function Dog.new(name)

    local self = Animal.new(name)

    setmetatable(self, Dog)

    return self

end

function Dog:Speak()
    print("Le chien aboie.")
end

local dog = Dog.new("Max")

dog:Speak()
```

## 15.4. Composition

La composition consiste à construire un objet à partir de plusieurs composants indépendants.

Elle constitue souvent une alternative plus souple à une hiérarchie d'héritage profonde.

Exemple :

```lua
local character = {
    Health = 100,

    Inventory = {
        "Sword",
        "Potion"
    },

    Movement = {
        Speed = 16
    }
}
```

Pour les architectures complexes, privilégie des composants ayant chacun une responsabilité claire.

---

# 16. MODULES ET MODULARITÉ

## 16.1. Qu'est-ce qu'un ModuleScript ?

Un ModuleScript permet de partager des fonctions, des tables et des données entre plusieurs scripts.

Il constitue la base d'une architecture modulaire dans Roblox.

## 16.2. Créer un module

Exemple : ModuleScript nommé `MathUtils`.

```lua
--!strict

local MathUtils = {}

function MathUtils.Add(a: number, b: number): number
    return a + b
end

function MathUtils.Multiply(a: number, b: number): number
    return a * b
end

return MathUtils
```

## 16.3. Importer un module

```lua
local MathUtils = require(
    game.ReplicatedStorage.Modules.MathUtils
)

print(MathUtils.Add(10, 20))
```

## 16.4. Fonctionnement de require

Dans Roblox, `require()` charge un ModuleScript et retourne la valeur qu'il renvoie.

Le résultat d'un ModuleScript est normalement mis en cache pour son environnement d'exécution.

Ainsi, plusieurs appels à `require()` sur le même ModuleScript dans un même environnement récupèrent normalement le même résultat mis en cache.

Exemple :

```lua
local moduleA = require(script.Module)
local moduleB = require(script.Module)

print(moduleA == moduleB) -- true
```

Il faut donc faire attention à l'état partagé conservé dans les modules.

## 16.5. Organisation des modules

Exemple d'architecture :

```text
ReplicatedStorage
└── Modules
    ├── Shared
    │   ├── PlayerTypes
    │   ├── Constants
    │   └── MathUtils
    │
    └── Client
        └── UIManager

ServerScriptService
└── Services
    ├── PlayerService
    ├── DataService
    └── CombatService
```

Attention : placer un module dans `ReplicatedStorage` le rend accessible au client. Ne place jamais de secrets ou de logique de sécurité uniquement protégée par son emplacement dans un module répliqué.

## 16.6. Dépendances circulaires

Une dépendance circulaire se produit lorsque plusieurs modules se requièrent mutuellement.

Exemple conceptuel :

```text
Module A → Module B
Module B → Module A
```

Ces situations peuvent provoquer des problèmes de chargement, de références ou d'initialisation.

Il est préférable de :

- Réduire les dépendances entre modules.
- Centraliser les interfaces communes.
- Séparer les responsabilités.
- Utiliser des fonctions d'initialisation explicites lorsque nécessaire.

Les travaux expérimentaux sur les systèmes de modules et de valeurs exportées ne doivent pas être considérés comme un remplacement universel de `require()` sans confirmation de leur disponibilité dans Studio.

---

# 17. GESTION DES ERREURS

## 17.1. pcall

`pcall()` permet d'exécuter une fonction en capturant une erreur.

```lua
local success, result = pcall(function()

    return 10 / 0

end)

if success then

    print(result)

else

    warn(result)

end
```

Le premier résultat indique si l'exécution a réussi.

## 17.2. xpcall

`xpcall()` permet d'utiliser une fonction de traitement de l'erreur.

```lua
local success, result = xpcall(
    function()

        error("Une erreur est survenue.")

    end,

    function(message)

        return debug.traceback(message)

    end
)

if not success then
    warn(result)
end
```

## 17.3. error

Permet de déclencher volontairement une erreur.

```lua
local function setHealth(value)

    if value < 0 then
        error("La santé ne peut pas être négative.")
    end

end
```

## 17.4. assert

Permet de vérifier une condition.

```lua
local player = game.Players.LocalPlayer

assert(player, "Joueur introuvable.")
```

Attention : `pcall()` ne doit pas servir à masquer toutes les erreurs.

Il faut traiter les erreurs attendues et conserver suffisamment d'informations pour diagnostiquer les problèmes.

---

# 18. COROUTINES ET PROGRAMMATION ASYNCHRONE

## 18.1. Qu'est-ce qu'une coroutine ?

Une coroutine est un contexte d'exécution pouvant être suspendu et repris.

```lua
local thread = coroutine.create(function()

    print("Étape 1")

    coroutine.yield()

    print("Étape 2")

end)

coroutine.resume(thread)
coroutine.resume(thread)
```

Les coroutines sont utiles pour comprendre l'exécution suspendue.

## 18.2. coroutine.status

```lua
local thread = coroutine.create(function()
    print("Hello")
end)

print(coroutine.status(thread))

coroutine.resume(thread)

print(coroutine.status(thread))
```

## 18.3. task.spawn

Roblox propose la bibliothèque `task` pour gérer les tâches.

```lua
task.spawn(function()

    print("Tâche exécutée.")

end)
```

Elle permet de planifier l'exécution d'une fonction sans attendre son achèvement dans le code appelant.

## 18.4. task.defer

```lua
task.defer(function()
    print("Tâche différée.")
end)
```

La fonction est planifiée pour une étape ultérieure de l'ordonnanceur.

## 18.5. task.delay

```lua
task.delay(3, function()
    print("Trois secondes se sont écoulées.")
end)
```

## 18.6. task.wait

```lua
print("Début")

task.wait(2)

print("Fin")
```

`task.wait()` suspend la coroutine jusqu'à ce qu'elle puisse reprendre après la durée demandée.

La durée réelle dépend de l'ordonnanceur et du rythme d'exécution.

## 18.7. task.cancel

```lua
local thread = task.delay(10, function()
    print("Exécuté.")
end)

task.cancel(thread)
```

Permet d'annuler une tâche planifiée lorsque cela est possible.

## 18.8. Anciennes fonctions

Les anciennes fonctions suivantes sont à éviter :

```lua
spawn()
delay()
wait()
```

Privilégie :

```lua
task.spawn()
task.delay()
task.wait()
```

Ces fonctions modernes offrent un comportement d'ordonnancement plus prévisible.

---

# 19. BUFFERS ET MANIPULATION BINAIRE

Les buffers permettent de manipuler directement des données sous forme binaire.

## 19.1. Création

```lua
local data = buffer.create(16)

print(buffer.len(data))
```

## 19.2. Écriture et lecture d'entiers

```lua
local data = buffer.create(4)

buffer.writeu16(data, 0, 500)
buffer.writeu16(data, 2, 1000)

local first = buffer.readu16(data, 0)
local second = buffer.readu16(data, 2)

print(first, second)
```

## 19.3. Types de données

La bibliothèque buffer propose plusieurs opérations.

| Famille | Description |
|---|---|
| readi8 / writei8 | Entier signé 8 bits |
| readu8 / writeu8 | Entier non signé 8 bits |
| readi16 / writei16 | Entier signé 16 bits |
| readu16 / writeu16 | Entier non signé 16 bits |
| readi32 / writei32 | Entier signé 32 bits |
| readu32 / writeu32 | Entier non signé 32 bits |
| readf32 / writef32 | Flottant 32 bits |
| readf64 / writef64 | Flottant 64 bits |
| readstring / writestring | Chaîne de caractères |
| copy | Copie de données |
| fill | Remplissage |
| len | Taille du buffer |

Les versions récentes proposent également des opérations vectorielles en f32, selon la version du runtime.

## 19.4. Exemple de sérialisation

```lua
local function encodePlayerData(coins, level)

    local data = buffer.create(8)

    buffer.writeu32(data, 0, coins)
    buffer.writeu32(data, 4, level)

    return data

end

local function decodePlayerData(data)

    local coins = buffer.readu32(data, 0)
    local level = buffer.readu32(data, 4)

    return coins, level

end

local data = encodePlayerData(500, 25)

local coins, level = decodePlayerData(data)

print(coins, level)
```

Attention :

- Vérifie les tailles et les offsets.
- Choisis des formats numériques adaptés.
- Évite les débordements.
- Définis précisément le format binaire.
- Ne considère jamais des données binaires reçues d'un client comme fiables.

---

# PARTIE III — LUAU DANS ROBLOX STUDIO

# 20. ARCHITECTURE DE ROBLOX

Roblox utilise une architecture dans laquelle le client et le serveur possèdent des responsabilités différentes.

## 20.1. Le serveur

Le serveur constitue l'autorité principale du jeu.

Il doit gérer notamment :

- Les données importantes des joueurs.
- Les achats et les récompenses.
- Les dégâts.
- Les règles de jeu.
- Les permissions.
- La validation des actions.
- La sauvegarde des données.

## 20.2. Le client

Le client gère principalement les interactions locales.

Exemples :

- Les interfaces.
- Les animations locales.
- Les effets visuels.
- Les entrées clavier et souris.
- Les contrôles.
- Certains effets sonores.
- La présentation des informations.

## 20.3. Communication

Le client et le serveur communiquent notamment grâce aux RemoteEvents et RemoteFunctions.

Schéma :

```text
                CLIENT
                   |
                   |
              RemoteEvent
                   |
                   v
                SERVEUR
                   |
          Validation des données
                   |
          Exécution de l'action
                   |
                   v
              Réponse éventuelle
```

Le serveur doit toujours vérifier les demandes importantes.

---

# 21. SCRIPTS, LOCALSCRIPTS ET MODULESCRIPTS

## 21.1. Script

Un `Script` est généralement utilisé pour exécuter de la logique côté serveur.

Emplacements courants :

- ServerScriptService.
- Workspace.
- Certains emplacements autorisés du DataModel.

Pour la logique serveur centrale, privilégie ServerScriptService.

## 21.2. LocalScript

Un `LocalScript` s'exécute côté client dans les emplacements autorisés.

Emplacements courants :

- StarterPlayerScripts.
- StarterCharacterScripts.
- StarterGui.
- StarterPack.

Il est utilisé pour les interfaces, les contrôles et les effets locaux.

## 21.3. ModuleScript

Un `ModuleScript` contient du code réutilisable.

Il peut être utilisé côté client ou serveur selon l'endroit où il est chargé.

Attention : un module n'est pas automatiquement exécuté des deux côtés.

C'est l'environnement qui appelle `require()` qui détermine le contexte d'exécution.

## 21.4. Tableau comparatif

| Type | Client | Serveur | Réutilisable |
|---|---|---|---|
| Script serveur classique | Non | Oui | Non, sauf logique extraite |
| LocalScript | Oui | Non | Non, sauf logique extraite |
| ModuleScript | Selon son appelant | Selon son appelant | Oui |

---

# 22. SERVICES ROBLOX

Roblox expose de nombreux services permettant d'interagir avec les fonctionnalités du moteur.

Pour récupérer un service, utilise généralement `game:GetService()`.

```lua
local Players = game:GetService("Players")
local ReplicatedStorage = game:GetService("ReplicatedStorage")
local RunService = game:GetService("RunService")
```

## 22.1. Services importants

| Service | Rôle |
|---|---|
| Players | Gestion des joueurs |
| Workspace | Monde 3D |
| ReplicatedStorage | Objets répliqués |
| ServerStorage | Stockage serveur |
| ServerScriptService | Scripts serveur |
| StarterGui | Interfaces initiales |
| StarterPlayer | Configuration du joueur |
| UserInputService | Entrées utilisateur |
| ContextActionService | Gestion des actions |
| RunService | Événements du cycle de jeu |
| TweenService | Animations interpolées |
| Debris | Destruction différée |
| CollectionService | Tags sur les instances |
| DataStoreService | Sauvegarde persistante |
| HttpService | JSON et requêtes HTTP |
| MarketplaceService | Achats et produits Roblox |
| TeleportService | Téléportation |
| PhysicsService | Configuration physique |
| Lighting | Éclairage |
| SoundService | Audio |
| TextService | Traitement de texte |
| PathfindingService | Navigation des personnages |
| MessagingService | Communication entre serveurs |
| MemoryStoreService | Données temporaires partagées |
| BadgeService | Gestion des badges |
| Teams | Gestion des équipes |

## 22.2. Exemple d'utilisation

```lua
local Players = game:GetService("Players")

Players.PlayerAdded:Connect(function(player)

    print(`Nouveau joueur : {player.Name}`)

end)
```

---

# 23. INSTANCES ET MANIPULATION DES OBJETS

## 23.1. Qu'est-ce qu'une Instance ?

Dans Roblox, une Instance est un objet appartenant au DataModel.

Exemples :

- Part.
- Model.
- Folder.
- Script.
- ScreenGui.
- RemoteEvent.
- Attachment.
- Humanoid.

## 23.2. Créer une instance

```lua
local part = Instance.new("Part")

part.Name = "MyPart"
part.Size = Vector3.new(4, 2, 4)
part.Position = Vector3.new(0, 5, 0)
part.Anchored = true

part.Parent = workspace
```

Il est généralement préférable de configurer l'objet avant de le placer dans le DataModel.

## 23.3. Récupérer une instance

```lua
local part = workspace:FindFirstChild("MyPart")
```

`FindFirstChild()` retourne l'objet trouvé ou `nil`.

Pour une recherche récursive :

```lua
local part = workspace:FindFirstChild("MyPart", true)
```

## 23.4. WaitForChild

```lua
local folder = game.ReplicatedStorage:WaitForChild("Modules")
```

Cette méthode attend l'apparition de l'enfant.

Avec un délai maximal :

```lua
local folder = game.ReplicatedStorage:WaitForChild("Modules", 10)

if not folder then
    warn("Module introuvable.")
end
```

## 23.5. Cloner

```lua
local original = workspace.Part

local clone = original:Clone()

clone.Parent = workspace
```

## 23.6. Détruire

```lua
local part = workspace.Part

part:Destroy()
```

`Destroy()` détruit l'instance et déconnecte ses connexions d'événements associées.

## 23.7. Propriétés et attributs

Les attributs permettent de stocker des informations personnalisées sur une Instance.

```lua
local part = workspace.Part

part:SetAttribute("Damage", 25)
part:SetAttribute("IsSpecial", true)

local damage = part:GetAttribute("Damage")
```

Pour supprimer un attribut :

```lua
part:SetAttribute("Damage", nil)
```

Les attributs sont pratiques pour ajouter des métadonnées aux objets.

---

# 24. ÉVÉNEMENTS ET CONNEXIONS

Les événements permettent de réagir à certaines actions.

## 24.1. Connect

```lua
local part = workspace.Part

part.Touched:Connect(function(hit)

    print(`Objet touché : {hit.Name}`)

end)
```

## 24.2. Une connexion

```lua
local connection = part.Touched:Connect(function(hit)
    print(hit.Name)
end)
```

## 24.3. Déconnecter

```lua
connection:Disconnect()
```

Il est important de déconnecter les événements lorsqu'ils ne sont plus nécessaires, notamment dans les systèmes créant et détruisant fréquemment des objets.

## 24.4. Once

Pour exécuter une fonction une seule fois :

```lua
part.Touched:Once(function(hit)
    print(hit.Name)
end)
```

## 24.5. Wait

```lua
local hit = part.Touched:Wait()

print(hit.Name)
```

Cette instruction suspend la coroutine jusqu'à l'événement.

## 24.6. Changed

```lua
part:GetPropertyChangedSignal("Transparency"):Connect(function()

    print("Transparence modifiée.")

end)
```

Cette méthode permet de surveiller une propriété particulière.

---

# 25. CLIENT-SERVEUR ET RÉPLICATION

## 25.1. Qu'est-ce que la réplication ?

La réplication désigne le transfert de certaines données et modifications entre le serveur et les clients.

Le serveur et les clients ne disposent pas nécessairement des mêmes objets au même moment.

Certains objets sont répliqués, d'autres restent locaux.

## 25.2. Réplication serveur vers client

Les modifications effectuées par le serveur sur des objets répliqués sont généralement transmises aux clients concernés.

## 25.3. Modifications locales

Les modifications effectuées localement par un client ne deviennent pas automatiquement des modifications autoritaires du serveur.

Exemple :

```lua
-- LocalScript

workspace.Part.Transparency = 0.5
```

Cette modification locale n'est pas une preuve que le serveur a également modifié la transparence.

## 25.4. Network Ownership

Roblox peut attribuer la propriété réseau de certaines parties physiques à un client.

Cela permet notamment d'améliorer la réactivité physique.

Cependant, la propriété réseau ne signifie pas que le client est digne de confiance.

Les décisions importantes doivent être validées côté serveur.

## 25.5. StreamingEnabled

Le streaming permet de charger progressivement certaines parties du monde autour des joueurs.

Cela signifie qu'un objet présent dans le monde côté serveur peut ne pas être immédiatement disponible sur un client.

Il faut donc éviter de supposer que toutes les instances existent instantanément chez tous les joueurs.

---

# 26. REMOTEEVENTS ET REMOTEFUNCTIONS

Les RemoteEvents et RemoteFunctions permettent la communication entre client et serveur.

## 26.1. RemoteEvent

Un RemoteEvent permet une communication asynchrone.

### Exemple : client vers serveur

Structure :

```text
ReplicatedStorage
└── Remotes
    └── RequestReward (RemoteEvent)
```

Côté client :

```lua
local remote = game.ReplicatedStorage.Remotes.RequestReward

remote:FireServer()
```

Côté serveur :

```lua
local remote = game.ReplicatedStorage.Remotes.RequestReward

remote.OnServerEvent:Connect(function(player)

    print(`Demande reçue de {player.Name}`)

end)
```

Le serveur reçoit automatiquement le joueur émetteur comme premier argument de `OnServerEvent`.

## 26.2. Serveur vers client

Côté serveur :

```lua
remote:FireClient(player, "RewardReceived", 100)
```

Côté client :

```lua
remote.OnClientEvent:Connect(function(eventName, amount)

    print(eventName, amount)

end)
```

## 26.3. Serveur vers tous les clients

```lua
remote:FireAllClients("GameStarted")
```

## 26.4. RemoteFunction

Une RemoteFunction permet une communication avec retour de résultat.

Côté client :

```lua
local remote = game.ReplicatedStorage.Remotes.GetPlayerCoins

local success, result = pcall(function()
    return remote:InvokeServer()
end)

if success then
    print(result)
else
    warn(result)
end
```

Côté serveur :

```lua
local remote = game.ReplicatedStorage.Remotes.GetPlayerCoins

remote.OnServerInvoke = function(player)

    return 500

end
```

Les RemoteFunctions peuvent suspendre l'appelant en attendant la réponse.

Utilise-les avec discernement, notamment lorsqu'une opération risque de prendre du temps.

## 26.5. Choisir entre RemoteEvent et RemoteFunction

| Situation | Solution |
|---|---|
| Envoyer une action | RemoteEvent |
| Signaler un événement | RemoteEvent |
| Envoyer une notification | RemoteEvent |
| Demander un résultat immédiat | RemoteFunction |
| Communication sans attente | RemoteEvent |

## 26.6. Validation des RemoteEvents

Ne fais jamais confiance aux arguments transmis par un client.

Exemple dangereux :

```lua
remote.OnServerEvent:Connect(function(player, amount)

    player.leaderstats.Coins.Value += amount

end)
```

Le client pourrait essayer d'envoyer une valeur arbitraire.

Exemple plus sûr :

```lua
local MAX_REWARD = 100

remote.OnServerEvent:Connect(function(player, requestedAmount)

    if typeof(requestedAmount) ~= "number" then
        return
    end

    if requestedAmount ~= MAX_REWARD then
        return
    end

    -- Vérifier également que le joueur
    -- remplit les conditions de la récompense.

end)
```

En pratique, il est encore préférable que le serveur calcule lui-même le montant de la récompense plutôt que de demander au client de le fournir.

---

# 27. SÉCURITÉ ET VALIDATION SERVEUR

La sécurité constitue un aspect essentiel du développement Roblox.

## 27.1. Principe fondamental

Le client est contrôlé par l'utilisateur.

Il peut être modifié, manipulé ou exploité.

Le serveur doit donc être responsable de toutes les opérations critiques.

## 27.2. Ne jamais faire confiance au client

Ne confie jamais au client la décision finale concernant :

- Les récompenses.
- Les monnaies.
- Les achats.
- Les dégâts.
- Les inventaires.
- Les permissions.
- Les statistiques.
- Les sauvegardes.
- Les téléportations importantes.

## 27.3. Exemple de validation des dégâts

Mauvaise approche :

```lua
remote.OnServerEvent:Connect(function(player, target, damage)

    target.Humanoid:TakeDamage(damage)

end)
```

Meilleure approche :

```lua
local DAMAGE = 25
local MAX_DISTANCE = 15

remote.OnServerEvent:Connect(function(player, target)

    if typeof(target) ~= "Instance" then
        return
    end

    if not target:IsA("Model") then
        return
    end

    local character = player.Character

    if not character then
        return
    end

    local targetHumanoid = target:FindFirstChildOfClass("Humanoid")
    local attackerRoot = character:FindFirstChild("HumanoidRootPart")
    local targetRoot = target:FindFirstChild("HumanoidRootPart")

    if not targetHumanoid or not attackerRoot or not targetRoot then
        return
    end

    if targetHumanoid.Health <= 0 then
        return
    end

    local distance = (attackerRoot.Position - targetRoot.Position).Magnitude

    if distance > MAX_DISTANCE then
        return
    end

    -- Ajouter ici les validations :
    -- arme équipée, cadence d'attaque,
    -- ligne de vue, équipe, état du joueur.

    targetHumanoid:TakeDamage(DAMAGE)

end)
```

Cette validation constitue une base et doit être complétée selon le système de combat.

## 27.4. Limitation de fréquence

Un joueur peut envoyer un grand nombre de RemoteEvents.

Il faut donc limiter la fréquence des actions sensibles.

Exemple simple :

```lua
local lastRequest = {}

local COOLDOWN = 1

remote.OnServerEvent:Connect(function(player)

    local now = os.clock()

    local previous = lastRequest[player] or 0

    if now - previous < COOLDOWN then
        return
    end

    lastRequest[player] = now

    print("Demande acceptée.")

end)
```

Il faut également nettoyer les données associées au joueur lorsqu'il quitte le serveur.

```lua
game.Players.PlayerRemoving:Connect(function(player)
    lastRequest[player] = nil
end)
```

Pour des systèmes complexes, utilise une limitation de débit adaptée aux actions et aux joueurs.

---

# 28. GESTION DES JOUEURS ET PERSONNAGES

## 28.1. PlayerAdded

```lua
local Players = game:GetService("Players")

Players.PlayerAdded:Connect(function(player)

    print(`Connexion : {player.Name}`)

end)
```

## 28.2. PlayerRemoving

```lua
Players.PlayerRemoving:Connect(function(player)

    print(`Déconnexion : {player.Name}`)

end)
```

## 28.3. CharacterAdded

```lua
Players.PlayerAdded:Connect(function(player)

    player.CharacterAdded:Connect(function(character)

        print(`Personnage créé : {character.Name}`)

    end)

end)
```

## 28.4. CharacterRemoving

```lua
player.CharacterRemoving:Connect(function(character)

    print("Personnage supprimé.")

end)
```

## 28.5. Récupérer le Humanoid

```lua
local character = player.Character

if character then

    local humanoid = character:FindFirstChildOfClass("Humanoid")

    if humanoid then
        print(humanoid.Health)
    end

end
```

## 28.6. Récupérer le HumanoidRootPart

```lua
local root = character:WaitForChild("HumanoidRootPart")

print(root.Position)
```

---

# 29. INTERFACES GRAPHIQUES (GUI)

Les interfaces graphiques permettent d'afficher des informations et de recueillir les interactions des joueurs.

## 29.1. Éléments courants

- ScreenGui.
- Frame.
- TextLabel.
- TextButton.
- ImageLabel.
- ImageButton.
- TextBox.
- ScrollingFrame.
- UIListLayout.
- UIGridLayout.
- UICorner.
- UIStroke.
- UIGradient.

## 29.2. Modifier un texte

```lua
local label = script.Parent

label.Text = "Bienvenue !"
```

## 29.3. Bouton

```lua
local button = script.Parent

button.Activated:Connect(function()

    print("Bouton activé.")

end)
```

`Activated` permet de prendre en charge plusieurs modes d'interaction compatibles.

## 29.4. Modifier une interface

```lua
local label = script.Parent

label.Text = "Nouveau message"
label.TextColor3 = Color3.fromRGB(0, 255, 0)
label.Visible = true
```

## 29.5. TweenService

TweenService permet de créer des animations interpolées.

```lua
local TweenService = game:GetService("TweenService")

local part = workspace.Part

local tweenInfo = TweenInfo.new(
    2,
    Enum.EasingStyle.Quad,
    Enum.EasingDirection.Out
)

local tween = TweenService:Create(part, tweenInfo, {
    Position = Vector3.new(0, 10, 0)
})

tween:Play()
```

Il est préférable d'utiliser TweenService plutôt que de créer manuellement de nombreuses petites étapes d'animation.

---

# 30. TÂCHES ET ORDONNANCEUR

Roblox possède un ordonnanceur chargé de coordonner l'exécution des scripts.

## 30.1. RunService

RunService expose plusieurs événements liés au cycle d'exécution.

Exemples :

- PreRender.
- RenderStepped.
- Heartbeat.
- Stepped.
- PreSimulation.
- PostSimulation.

Les événements disponibles et leurs recommandations d'utilisation dépendent de l'API actuelle.

## 30.2. Heartbeat

```lua
local RunService = game:GetService("RunService")

RunService.Heartbeat:Connect(function(deltaTime)

    print(deltaTime)

end)
```

`deltaTime` représente le temps écoulé depuis la mise à jour précédente.

## 30.3. RenderStepped et PreRender

Les événements de rendu sont principalement destinés aux traitements locaux nécessitant une synchronisation avec l'affichage.

Exemple :

```lua
local RunService = game:GetService("RunService")

RunService.PreRender:Connect(function(deltaTime)

    -- Mise à jour visuelle locale.

end)
```

## 30.4. DeltaTime

Il est important de prendre en compte le temps écoulé entre les mises à jour.

Mauvaise approche :

```lua
part.Position += Vector3.new(0, 1, 0)
```

La vitesse dépendra de la fréquence d'exécution.

Meilleure approche :

```lua
local RunService = game:GetService("RunService")

local speed = 5

RunService.Heartbeat:Connect(function(deltaTime)

    part.Position += Vector3.new(0, speed * deltaTime, 0)

end)
```

Le déplacement devient proportionnel au temps écoulé.

Pour les mouvements physiques, il faut également tenir compte des systèmes de physique et de leurs contraintes.

---

# 31. PARALLÉLISME ET ACTORS

## 31.1. Qu'est-ce que le parallélisme ?

Le parallélisme consiste à exécuter certains traitements sur plusieurs contextes d'exécution.

Roblox fournit des mécanismes reposant notamment sur les Actors.

## 31.2. Actors

Un Actor est une Instance utilisée pour organiser des scripts pouvant participer à l'exécution parallèle.

Ils sont particulièrement intéressants pour :

- Des calculs indépendants.
- Des traitements numériques.
- Des simulations.
- Des opérations pouvant être réparties.

## 31.3. task.desynchronize()

Cette fonction permet de passer un contexte d'exécution dans un état désynchronisé lorsque les conditions de l'API le permettent.

```lua
task.desynchronize()

-- Traitement parallèle autorisé.

task.synchronize()

-- Retour à un contexte synchronisé.
```

## 31.4. task.synchronize()

Permet de revenir à un contexte synchronisé.

Attention :

- Certaines API Roblox ne peuvent pas être utilisées en parallèle.
- Les accès concurrents doivent être conçus avec précaution.
- Il faut respecter les règles de sécurité des Actors.
- Les opérations doivent être séparées selon leurs contraintes de synchronisation.

Le parallélisme ne rend pas automatiquement un programme plus rapide. Il introduit également des coûts de coordination et de communication.

---

# PARTIE IV — PERFORMANCE ET INGÉNIERIE

# 32. OPTIMISATION DU CODE

## 32.1. Optimiser uniquement ce qui est nécessaire

Une erreur fréquente consiste à optimiser du code sans avoir identifié de problème réel.

La bonne approche :

1. Identifier un ralentissement.
2. Mesurer les performances.
3. Localiser le traitement coûteux.
4. Modifier le code.
5. Mesurer à nouveau.
6. Comparer les résultats.

## 32.2. Réduire les recherches répétées

Moins bon :

```lua
while true do

    workspace.Part.Transparency = 0.5

    task.wait(1)

end
```

Meilleur :

```lua
local part = workspace.Part

while true do

    part.Transparency = 0.5

    task.wait(1)

end
```

La référence est récupérée une seule fois.

## 32.3. Éviter les boucles inutiles

Une boucle infinie exécutée sans suspension peut monopoliser le contexte d'exécution.

À éviter :

```lua
while true do
    print("Boucle")
end
```

Privilégie une boucle avec un mécanisme d'attente adapté ou un événement.

## 32.4. Réutiliser les objets

Créer et détruire continuellement des objets peut entraîner des coûts inutiles.

Le pooling permet de réutiliser des objets existants.

Exemple conceptuel :

```lua
local pool = {}

local function getPart()

    local part = table.remove(pool)

    if part then
        part.Parent = workspace
        return part
    end

    return Instance.new("Part")

end

local function releasePart(part)

    part.Parent = nil

    table.insert(pool, part)

end
```

Un système de pooling doit être conçu avec soin pour éviter de conserver des objets inutilisés indéfiniment.

## 32.5. Réduire les communications réseau

Les communications fréquentes peuvent devenir coûteuses.

Bonnes pratiques :

- Regrouper les informations.
- Éviter les RemoteEvents inutiles.
- Limiter la fréquence des mises à jour.
- Envoyer uniquement les données nécessaires.
- Utiliser des formats adaptés.
- Éviter les grosses tables transmises trop souvent.

## 32.6. Utiliser buffer

Pour certains systèmes spécialisés, buffer peut réduire la taille des données en utilisant un format binaire compact.

Cependant, la compression et la sérialisation ont également un coût CPU.

Il faut comparer les bénéfices réels.

## 32.7. table.create et table.clear

Ces fonctions peuvent être utiles pour optimiser les allocations et la réutilisation de tables.

```lua
local results = table.create(100)

for i = 1, 100 do
    results[i] = i
end

table.clear(results)
```

## 32.8. Éviter les micro-optimisations prématurées

Ne remplace pas systématiquement des expressions lisibles par des constructions complexes uniquement pour gagner quelques opérations.

La maintenabilité et la compréhension du code restent prioritaires tant qu'aucun problème mesuré ne justifie une optimisation.

---

# 33. GARBAGE COLLECTOR ET GESTION MÉMOIRE

## 33.1. Qu'est-ce que le Garbage Collector ?

Luau utilise un ramasse-miettes pour récupérer la mémoire occupée par les objets qui ne sont plus accessibles.

Exemple :

```lua
local data = {
    Value = 100
}

data = nil
```

Si aucune autre référence ne conserve la table, elle pourra être récupérée.

## 33.2. Fuites de mémoire

Une fuite de mémoire se produit lorsqu'une ressource reste référencée alors qu'elle n'est plus nécessaire.

Exemples :

- Connexions d'événements conservées.
- Tables contenant des références inutiles.
- Tâches qui continuent de fonctionner.
- Objets conservés dans des caches sans limite.
- Structures globales jamais nettoyées.

## 33.3. Nettoyer les connexions

```lua
local connections = {}

table.insert(
    connections,
    part.Touched:Connect(function(hit)
        print(hit.Name)
    end)
)

local function cleanup()

    for _, connection in connections do
        connection:Disconnect()
    end

    table.clear(connections)

end
```

## 33.4. Cycle de vie

Chaque système devrait posséder un cycle de vie clair :

- Création.
- Initialisation.
- Utilisation.
- Désactivation.
- Nettoyage.

Cette organisation est particulièrement importante pour les personnages, les interfaces, les objets temporaires et les systèmes de combat.

---

# 34. COMPILATION NATIVE ET BYTECODE

## 34.1. Bytecode

Luau compile les scripts en bytecode avant leur exécution.

Le bytecode est une représentation intermédiaire adaptée au runtime.

Le compilateur effectue plusieurs optimisations.

## 34.2. FASTCALL

FASTCALL est une optimisation interne permettant d'accélérer certains appels de fonctions natives.

Le programmeur n'a généralement pas besoin de l'activer manuellement.

## 34.3. Compilation native

Certaines versions et certains environnements Roblox proposent la compilation native pour certaines fonctions.

La directive :

```lua
--!native
```

permet de demander la compilation native dans les environnements compatibles.

Exemple :

```lua
--!native

local function calculate(iterations)

    local result = 0

    for i = 1, iterations do
        result += math.sqrt(i)
    end

    return result

end
```

La compilation native est particulièrement intéressante pour certains traitements numériques intensifs.

Elle n'accélère pas automatiquement tous les scripts.

## 34.4. Inlining

L'inlining consiste à intégrer le corps d'une fonction dans son appelant lorsque le compilateur juge cette transformation avantageuse.

Cela peut réduire certains coûts d'appel.

Des attributs de contrôle comme `@noinline` existent dans certains contextes de compilation et de développement avancé.

Ils ne sont pas nécessaires dans la majorité des scripts Roblox.

## 34.5. Optimisation guidée par les types

Les informations de type et les observations effectuées à l'exécution peuvent aider le runtime à optimiser certaines opérations.

Cela peut notamment concerner :

- Les accès aux propriétés.
- Les opérations numériques.
- Les appels de fonctions.
- Les boucles.
- Les opérations sur les données.

Il faut retenir que le meilleur code reste un code correct, mesuré et adapté à son environnement.

---

# 35. DATASTORESERVICE ET SAUVEGARDE DES DONNÉES

## 35.1. Présentation

DataStoreService permet de sauvegarder des données persistantes entre les sessions de jeu.

Il est principalement utilisé côté serveur.

Exemples :

- Monnaie.
- Niveau.
- Inventaire.
- Progression.
- Paramètres.
- Statistiques.

## 35.2. Récupérer le service

```lua
local DataStoreService = game:GetService("DataStoreService")

local PlayerData = DataStoreService:GetDataStore("PlayerData")
```

## 35.3. Sauvegarder

```lua
local success, errorMessage = pcall(function()

    PlayerData:SetAsync("Player_123", {
        Coins = 500,
        Level = 20
    })

end)

if not success then
    warn(errorMessage)
end
```

## 35.4. Charger

```lua
local success, data = pcall(function()

    return PlayerData:GetAsync("Player_123")

end)

if success then

    print(data)

else

    warn(data)

end
```

## 35.5. UpdateAsync

`UpdateAsync()` permet de modifier une valeur en fonction de sa valeur actuelle.

```lua
local success, result = pcall(function()

    return PlayerData:UpdateAsync("Player_123", function(oldData)

        oldData = oldData or {
            Coins = 0,
            Level = 1
        }

        oldData.Coins += 100

        return oldData

    end)

end)
```

La fonction de transformation peut être appelée plusieurs fois en cas de conflit ou de nouvelle tentative.

Elle doit donc éviter les effets secondaires externes et ne pas supposer qu'elle ne sera exécutée qu'une fois.

## 35.6. Bonnes pratiques

- Utiliser des clés cohérentes.
- Gérer les erreurs.
- Prévoir les données manquantes.
- Éviter les sauvegardes trop fréquentes.
- Utiliser UpdateAsync lorsque cela est pertinent.
- Prévoir une stratégie de verrouillage de session.
- Gérer les déconnexions.
- Sauvegarder lors des moments importants.
- Prévoir les migrations de données.
- Ne jamais faire confiance au client pour les données persistantes.

## 35.7. Session Locking

Le session locking permet d'éviter que plusieurs serveurs modifient simultanément les données d'un même joueur.

Il est particulièrement important dans les jeux possédant des économies, des inventaires ou une progression persistante.

Une implémentation correcte doit prévoir :

- L'identification du serveur propriétaire.
- La durée de validité du verrou.
- Son renouvellement.
- Sa libération.
- La gestion des serveurs interrompus.
- La récupération des sessions abandonnées.

---

# 36. ARCHITECTURE LOGICIELLE ET ORGANISATION DES PROJETS

## 36.1. Séparation des responsabilités

Un système doit idéalement posséder une responsabilité clairement définie.

Exemples :

- PlayerService : gestion des joueurs.
- DataService : persistance.
- CombatService : combat.
- InventoryService : inventaire.
- CurrencyService : monnaie.
- MatchService : gestion des parties.
- UIController : interface utilisateur.

## 36.2. Architecture recommandée

```text
ReplicatedStorage
│
├── Remotes
│   ├── CombatRemote
│   ├── InventoryRemote
│   └── DataRemote
│
├── Shared
│   ├── Types
│   ├── Constants
│   ├── Utilities
│   └── Configuration
│
└── Client
    ├── Controllers
    └── Modules

ServerScriptService
│
├── Bootstrap.server.lua
│
├── Services
│   ├── PlayerService
│   ├── DataService
│   ├── CombatService
│   ├── InventoryService
│   └── CurrencyService
│
└── Systems
    ├── RoundSystem
    └── NPCSystem

StarterPlayer
└── StarterPlayerScripts
    └── ClientBootstrap.client.lua
```

Cette structure est un exemple. Elle peut être adaptée selon la taille du projet.

## 36.3. Principes importants

### Single Responsibility Principle

Un module doit idéalement avoir une responsabilité principale.

### Separation of Concerns

Sépare la logique métier, les données, l'interface et la communication réseau.

### Encapsulation

Expose uniquement les fonctions et données nécessaires.

### Réutilisabilité

Évite de recopier plusieurs fois la même logique.

### Maintenabilité

Un système doit pouvoir être modifié sans provoquer des changements imprévus dans tout le projet.

---

# 37. DÉBOGAGE ET ANALYSE DES PERFORMANCES

## 37.1. print

```lua
print("Debug :", 100)
```

Affiche des informations dans Output.

## 37.2. warn

```lua
warn("Attention : valeur incorrecte.")
```

Affiche un avertissement.

## 37.3. error

```lua
error("Erreur critique.")
```

Déclenche une erreur.

## 37.4. Script Analysis

Roblox Studio possède des outils d'analyse permettant de détecter :

- Les erreurs de syntaxe.
- Les problèmes de typage.
- Certaines variables inutilisées.
- Les références incorrectes.
- Certains problèmes de qualité du code.

## 37.5. MicroProfiler

Le MicroProfiler permet d'analyser les performances du moteur et d'identifier certains traitements coûteux.

Il est particulièrement utile pour diagnostiquer :

- Les ralentissements.
- Les pics de calcul.
- Les problèmes de fréquence d'image.
- Les coûts liés aux scripts.
- Les problèmes de physique.

## 37.6. Developer Console

La Developer Console permet d'observer différentes informations pendant l'exécution du jeu.

Elle peut notamment aider à diagnostiquer les erreurs et certains problèmes réseau.

## 37.7. Profiling

Pour mesurer une fonction :

```lua
debug.profilebegin("CalculateDamage")

-- Traitement à mesurer.

debug.profileend()
```

Ces marqueurs peuvent faciliter l'analyse avec les outils de profiling compatibles.

---

# 38. BONNES PRATIQUES PROFESSIONNELLES

Voici les habitudes à adopter pour développer des systèmes Luau de qualité.

## 38.1. Écriture du code

- Utilise `local` par défaut.
- Utilise `const` lorsque la réaffectation n'est pas nécessaire.
- Privilégie `--!strict` pour les nouveaux systèmes.
- Utilise des noms explicites.
- Évite les fonctions trop longues.
- Sépare les responsabilités.
- Évite les variables globales.
- Documente les comportements complexes.

## 38.2. Typage

- Déclare les types des structures importantes.
- Utilise des types personnalisés.
- Utilise les unions discriminées.
- Évite `any` lorsque possible.
- Utilise les génériques pour les fonctions réutilisables.
- Vérifie les valeurs optionnelles.

## 38.3. Roblox

- Utilise `game:GetService()`.
- Privilégie `WaitForChild()` lorsque la réplication ou l'initialisation peut être asynchrone.
- Vérifie les références potentiellement nulles.
- Nettoie les connexions.
- Respecte les limites client-serveur.
- Valide toutes les demandes importantes côté serveur.
- Anticipe le streaming des instances.

## 38.4. Performance

- Mesure avant d'optimiser.
- Évite les boucles inutiles.
- Réduis les communications réseau.
- Réutilise les objets lorsque cela est pertinent.
- Évite les allocations inutiles dans les traitements très fréquents.
- Utilise les événements plutôt que des vérifications répétitives lorsque cela est adapté.
- Ne surcharge pas RunService.

## 38.5. Sécurité

- Ne fais jamais confiance au client.
- Vérifie les arguments des RemoteEvents.
- Limite la fréquence des requêtes.
- Contrôle les permissions côté serveur.
- Ne partage pas de secrets dans ReplicatedStorage.
- Vérifie les conditions avant toute récompense.
- Protège les opérations économiques.

---

# 39. ERREURS FRÉQUENTES ET PIÈGES À ÉVITER

| Erreur | Problème | Solution |
|---|---|---|
| Oublier local | Création de globales involontaires | Utiliser local |
| Confondre = et == | Affectation au lieu de comparaison | Utiliser == |
| Oublier end | Bloc incomplet | Vérifier les structures |
| Utiliser wait() | Ancienne API | Utiliser task.wait() |
| Utiliser spawn() | Ancienne API | Utiliser task.spawn() |
| Ignorer nil | Erreur d'indexation | Vérifier les références |
| Faire confiance au client | Risque d'exploitation | Valider côté serveur |
| Utiliser # avec des trous | Longueur ambiguë | Compter explicitement |
| Oublier Disconnect() | Connexion inutile conservée | Nettoyer les connexions |
| Créer trop d'objets | Coût mémoire et CPU | Réutiliser si pertinent |
| Utiliser trop de RemoteEvents | Trafic réseau excessif | Regrouper les données |
| Utiliser pcall partout | Erreurs masquées | Traiter les erreurs ciblées |
| Partager des tables involontairement | État modifié à plusieurs endroits | Copier ou encapsuler |
| Oublier le streaming | Instance absente côté client | Gérer les chargements |
| Sauvegarder sans validation | Données corrompues | Vérifier et versionner |

---

# PARTIE V — RÉFÉRENCE ET EXEMPLES PRATIQUES

# 40. BIBLIOTHÈQUES NATIVES DE LUAU

Luau fournit plusieurs bibliothèques intégrées.

## 40.1. math

Fonctions principales :

| Fonction | Rôle |
|---|---|
| math.abs() | Valeur absolue |
| math.floor() | Arrondi inférieur |
| math.ceil() | Arrondi supérieur |
| math.round() | Arrondi |
| math.sqrt() | Racine carrée |
| math.max() | Maximum |
| math.min() | Minimum |
| math.clamp() | Limitation d'une valeur |
| math.random() | Nombre aléatoire |
| math.rad() | Conversion en radians |
| math.deg() | Conversion en degrés |
| math.sin() | Sinus |
| math.cos() | Cosinus |
| math.tan() | Tangente |
| math.pi | Constante pi |

Exemple :

```lua
local damage = math.clamp(150, 0, 100)

print(damage) -- 100
```

## 40.2. string

Fonctions principales :

- string.find()
- string.format()
- string.gsub()
- string.lower()
- string.upper()
- string.match()
- string.rep()
- string.split()
- string.sub()
- string.byte()
- string.char()

## 40.3. table

Fonctions principales :

- table.clear()
- table.clone()
- table.concat()
- table.create()
- table.find()
- table.freeze()
- table.insert()
- table.isfrozen()
- table.maxn() selon disponibilité.
- table.move()
- table.pack()
- table.remove()
- table.sort()
- table.unpack()

## 40.4. os

Fonctions principales :

- os.clock()
- os.date()
- os.difftime()
- os.time()

Pour mesurer une durée d'exécution, `os.clock()` est généralement plus adapté qu'une simple lecture de l'heure civile.

## 40.5. bit32

La bibliothèque bit32 propose des opérations bit à bit.

Exemples :

- bit32.band()
- bit32.bor()
- bit32.bxor()
- bit32.bnot()
- bit32.lshift()
- bit32.rshift()
- bit32.lrotate()
- bit32.rrotate()

Exemple :

```lua
local result = bit32.band(12, 10)

print(result)
```

## 40.6. coroutine

Fonctions principales :

- coroutine.create()
- coroutine.resume()
- coroutine.running()
- coroutine.status()
- coroutine.wrap()
- coroutine.yield()
- coroutine.close() selon les fonctionnalités disponibles.

## 40.7. buffer

Fonctions principales :

- buffer.create()
- buffer.copy()
- buffer.fill()
- buffer.len()
- buffer.readi8()
- buffer.readu8()
- buffer.readi16()
- buffer.readu16()
- buffer.readi32()
- buffer.readu32()
- buffer.readf32()
- buffer.readf64()
- buffer.readstring()
- buffer.writei8()
- buffer.writeu8()
- buffer.writei16()
- buffer.writeu16()
- buffer.writei32()
- buffer.writeu32()
- buffer.writef32()
- buffer.writef64()
- buffer.writestring()

Consulte la documentation officielle pour connaître les fonctions et signatures disponibles dans la version actuelle.

---

# 41. SYNTAXE ET OPÉRATEURS : RÉCAPITULATIF

## Déclarations

```lua
local value = 10
const MAX_VALUE = 100

local name: string = "Alex"
local health: number = 100
```

## Conditions

```lua
if condition then

elseif otherCondition then

else

end
```

## Boucles

```lua
while condition do
end

repeat
until condition

for i = 1, 10 do
end

for key, value in pairs(data) do
end

for key, value in data do
end
```

## Fonctions

```lua
local function example(parameter)
    return parameter
end
```

## Tables

```lua
local data = {
    Name = "Alex",
    Coins = 100
}
```

## Métatables

```lua
setmetatable(data, {
    __index = {}
})
```

## Modules

```lua
local module = require(path)
```

## Gestion des erreurs

```lua
local success, result = pcall(function()
    return 100
end)
```

## Tâches

```lua
task.spawn(function()
end)

task.defer(function()
end)

task.delay(2, function()
end)

task.wait(1)
```

## RemoteEvents

```lua
remote:FireServer()

remote:FireClient(player)

remote:FireAllClients()

remote.OnServerEvent:Connect(function(player)
end)
```

---

# 42. EXEMPLE DE PROJET COMPLET : SYSTÈME DE MONNAIE

Cet exemple combine plusieurs notions de la documentation :

- Typage strict.
- Modules.
- Services Roblox.
- Événements.
- Communication client-serveur.
- Validation serveur.
- Gestion des joueurs.

## 42.1. Structure du projet

```text
ReplicatedStorage
└── Remotes
    └── RequestCoins (RemoteEvent)

ServerScriptService
├── CurrencyService (ModuleScript)
└── Main.server.lua

StarterGui
└── CurrencyGui
    └── CollectButton
        └── LocalScript
```

## 42.2. CurrencyService

ModuleScript :

```lua
--!strict

local Players = game:GetService("Players")

local CurrencyService = {}

local balances: {[Player]: number} = {}

local MAX_COINS = 1000000

function CurrencyService.Initialize(player: Player)

    balances[player] = 0

end

function CurrencyService.GetBalance(player: Player): number

    return balances[player] or 0

end

function CurrencyService.AddCoins(
    player: Player,
    amount: number
): boolean

    if amount <= 0 then
        return false
    end

    if amount % 1 ~= 0 then
        return false
    end

    local currentBalance = balances[player]

    if currentBalance == nil then
        return false
    end

    local newBalance = currentBalance + amount

    if newBalance > MAX_COINS then
        return false
    end

    balances[player] = newBalance

    return true

end

function CurrencyService.RemoveCoins(
    player: Player,
    amount: number
): boolean

    if amount <= 0 or amount % 1 ~= 0 then
        return false
    end

    local currentBalance = balances[player]

    if currentBalance == nil then
        return false
    end

    if currentBalance < amount then
        return false
    end

    balances[player] = currentBalance - amount

    return true

end

function CurrencyService.Cleanup(player: Player)

    balances[player] = nil

end

return CurrencyService
```

## 42.3. Main.server.lua

Script :

```lua
--!strict

local Players = game:GetService("Players")
local ReplicatedStorage = game:GetService("ReplicatedStorage")

local CurrencyService = require(
    script.Parent.CurrencyService
)

local remote = ReplicatedStorage.Remotes.RequestCoins

Players.PlayerAdded:Connect(function(player)

    CurrencyService.Initialize(player)

end)

Players.PlayerRemoving:Connect(function(player)

    CurrencyService.Cleanup(player)

end)

remote.OnServerEvent:Connect(function(player)

    -- Le serveur détermine lui-même
    -- le montant de la récompense.

    local reward = 10

    local success = CurrencyService.AddCoins(
        player,
        reward
    )

    if success then

        local balance = CurrencyService.GetBalance(player)

        remote:FireClient(player, balance)

    end

end)
```

Pour un projet réel, ajoute également :

- Une validation des conditions de collecte.
- Un cooldown serveur.
- Une vérification de distance si nécessaire.
- Un système de sauvegarde.
- Une protection contre les récompenses répétées.

## 42.4. LocalScript

```lua
--!strict

local ReplicatedStorage = game:GetService("ReplicatedStorage")

local remote = ReplicatedStorage.Remotes.RequestCoins

local button = script.Parent

button.Activated:Connect(function()

    remote:FireServer()

end)

remote.OnClientEvent:Connect(function(balance)

    print(`Solde actuel : {balance}`)

end)
```

Le client demande une récompense, mais ne décide jamais de son montant.

Le serveur reste responsable de la logique économique.

---

# 43. RESSOURCES OFFICIELLES

Pour approfondir Luau et Roblox, privilégie les ressources officielles.

## Documentation Roblox

- Luau : https://create.roblox.com/docs/luau
- Documentation française : https://create.roblox.com/docs/fr-fr/luau
- Vérification des types : https://create.roblox.com/docs/luau/type-checking
- Tables : https://create.roblox.com/docs/luau/tables
- Fonctions : https://create.roblox.com/docs/luau/functions
- Scripting : https://create.roblox.com/docs/scripting

## Documentation du langage

- Site officiel : https://luau.org
- Référence du langage : https://luau.org/reference
- Compatibilité avec Lua : https://luau.org/compatibility
- Annonces et actualités : https://luau.org/news

## Développement open-source

- GitHub : https://github.com/luau-lang/luau
- Versions : https://github.com/luau-lang/luau/releases
- RFC : https://github.com/luau-lang/rfcs

## Communauté

- Roblox Developer Forum : https://devforum.roblox.com/
- Creator Hub : https://create.roblox.com/

---

# 44. CONCLUSION

Luau est un langage conçu pour offrir une programmation accessible, flexible et performante dans l'environnement Roblox.

Sa maîtrise ne consiste pas uniquement à connaître sa syntaxe.

Un développeur expérimenté doit également comprendre :

1. **Le langage :** variables, fonctions, tables, opérateurs et structures de contrôle.
2. **Le système de types :** annotations, inférence, unions, génériques et vérification stricte.
3. **L'architecture :** modularité, encapsulation, responsabilités et réutilisabilité.
4. **Roblox :** Instances, services, événements et cycle de vie des objets.
5. **Le réseau :** client, serveur, réplication et communication.
6. **La sécurité :** validation des actions et autorité serveur.
7. **Les performances :** allocation mémoire, ordonnancement, profiling et optimisation.
8. **La persistance :** sauvegarde, gestion des erreurs et intégrité des données.

La meilleure approche consiste à apprendre progressivement, à construire des systèmes concrets et à comprendre pourquoi une solution fonctionne plutôt que de simplement recopier du code.

**Un bon développeur Luau ne cherche pas uniquement à faire fonctionner son code : il cherche à le rendre fiable, compréhensible, sécurisé, évolutif et performant.**

---

*Fin de la documentation — Luau / Roblox Studio*
*Édition : Décembre 2026*