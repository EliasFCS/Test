Documentation complète de Lua 5.4
Guide d'apprentissage et de référence — Du débutant à l'avancé
Table des matières
Introduction à Lua
Installation et environnement de développement
Syntaxe générale
Commentaires et documentation du code
Variables, constantes et portée
Types de données
Affichage et fonction print()
Opérateurs
Conditions et structures de contrôle
Boucles et itérateurs
Fonctions
Fonctions avancées et closures
Tables : tableaux et dictionnaires
Manipulation des chaînes de caractères
Métatables et métaméthodes
Programmation orientée objet
Modules et programmation modulaire
Bibliothèques natives de Lua
Bibliothèques externes
Frameworks et environnements Lua
Gestion des fichiers
Gestion des erreurs
Coroutines
Programmation fonctionnelle
Environnements et sécurité
Optimisation et performances
Bonnes pratiques
Exemples de projets complets
Ressources pour apprendre Lua
1. Introduction à Lua
1.1 Qu'est-ce que Lua ?

Lua est un langage de programmation interprété, léger, rapide et multiparadigme.

Il a été conçu pour être facilement intégré dans d'autres applications grâce à son interpréteur compact et à son API C.

Lua signifie « Lune » en portugais.

Ses principales caractéristiques sont :

Léger : son interpréteur possède une empreinte mémoire réduite.
Rapide : son implémentation est optimisée pour exécuter efficacement du code.
Embarquable : il peut être intégré dans des logiciels développés en C ou C++.
Dynamique : les types sont déterminés pendant l'exécution.
Multiparadigme : il prend en charge la programmation procédurale, fonctionnelle et orientée objet.
Extensible : il peut utiliser des bibliothèques natives et externes.
1.2 À quoi sert Lua ?

Lua est notamment utilisé dans :

Le développement de jeux vidéo.
Les scripts d'automatisation.
Les logiciels embarqués.
Les moteurs de jeux.
La configuration d'applications.
Les extensions de logiciels.
Les serveurs et outils réseau.
Les systèmes de scripting.

Quelques logiciels et environnements utilisant Lua :

World of Warcraft : interface et extensions.
Roblox : programmation avec Luau, un dérivé de Lua.
Neovim : configuration et extensions.
Redis : scripts Lua.
LÖVE : développement de jeux 2D.
Nginx : scripting avec OpenResty.
1.3 Lua 5.4

Lua 5.4 est une version majeure du langage.

Elle apporte notamment :

Les variables à fermeture automatique (<close>).
Le nouveau comportement de collecte des déchets.
Les attributs de variables locales.
Des améliorations des performances.
Des fonctionnalités supplémentaires pour les entiers et les nombres.

Documentation officielle :

https://www.lua.org/manual/5.4/

2. Installation et environnement de développement
2.1 Installer Lua

Lua peut être installé sur Windows, Linux et macOS.

Site officiel :

https://www.lua.org/download.html

Sur Linux Debian ou Ubuntu :

bash
sudo apt update
sudo apt install lua5.4


Vérifier l'installation :

bash
lua -v


Résultat attendu :

text
Lua 5.4.x
2.2 Exécuter Lua

Pour ouvrir l'interpréteur interactif :

bash
lua


Tu peux alors écrire directement :

lua
print("Bonjour Lua !")


Pour exécuter un fichier :

bash
lua main.lua


Pour quitter l'interpréteur :

lua
os.exit()


Ou utiliser Ctrl + D sous Linux/macOS et Ctrl + Z, puis Entrée, sous Windows.

2.3 Éditeurs de code

Quelques éditeurs intéressants :

Visual Studio Code.
Neovim.
IntelliJ IDEA avec les extensions adaptées.
Sublime Text.
ZeroBrane Studio.

Extensions VS Code utiles :

Lua Language Server.
Lua Debug.
Lua.
3. Syntaxe générale

Lua possède une syntaxe relativement simple.

Les instructions sont généralement séparées par des retours à la ligne.

lua
local nom = "Alex"
local age = 20

print(nom)
print(age)


Les points-virgules sont facultatifs :

lua
local a = 10
local b = 20

-- Également valide :
local x = 10; local y = 20


Lua distingue les majuscules et les minuscules.

lua
local nom = "Alex"
local Nom = "Lucas"

print(nom) -- Alex
print(Nom) -- Lucas


Ces deux variables sont différentes.

Les identifiants peuvent contenir :

Des lettres.
Des chiffres, sauf en première position.
Des underscores (_).

Exemples :

lua
local joueur = "Alex"
local niveau_joueur = 10
local score2 = 150
local _interne = true


Les mots réservés ne peuvent pas servir de noms de variables :

text
and       break     do        else
elseif    end       false     for
function  goto      if        in
local     nil       not       or
repeat    return    then      true
until     while
4. Commentaires et documentation du code

Les commentaires servent à expliquer le fonctionnement du programme.

4.1 Commentaire sur une ligne
lua
-- Ceci est un commentaire.

local age = 20 -- Âge du joueur.


Tout ce qui suit -- sur la ligne est ignoré par Lua.

4.2 Commentaires multilignes
lua
--[[
    Ceci est un commentaire
    sur plusieurs lignes.
]]
4.3 Commentaires multilignes imbriqués

Lua permet également d'utiliser des délimiteurs avec des niveaux :

lua
--[=[
    Commentaire principal.

    --[[
        Commentaire secondaire.
    ]]
]=]


Cette syntaxe est pratique lorsque le commentaire contient déjà des délimiteurs --[[.

5. Variables, constantes et portée
5.1 Qu'est-ce qu'une variable ?

Une variable est un espace logique permettant de stocker une valeur.

En Lua, une variable peut contenir :

Un nombre.
Une chaîne de caractères.
Un booléen.
Une table.
Une fonction.
Une autre valeur Lua.

Exemple :

lua
local nom = "Alex"
local age = 20
local argent = 150.50
local connecte = true


Lua est dynamiquement typé : il n'est pas nécessaire de déclarer le type d'une variable.

lua
local valeur = 10

valeur = "Bonjour"

valeur = true


Le type de la valeur peut changer au cours de l'exécution.

5.2 Variables globales

Une variable déclarée sans local est généralement globale.

lua
nom = "Alex"

function afficherNom()
    print(nom)
end

afficherNom()


Une variable globale est accessible depuis les fonctions et les autres parties du programme qui partagent le même environnement global.

Attention : les variables globales peuvent provoquer des conflits de noms et rendre le code difficile à maintenir.

Il est donc préférable de déclarer les variables locales.

5.3 Variables locales

Le mot-clé local permet de limiter la visibilité d'une variable à son bloc.

lua
local argent = 100

print(argent)


Une variable locale déclarée dans une fonction n'est pas accessible directement à l'extérieur.

lua
local function test()
    local secret = "Bonjour"
    print(secret)
end

test()

-- print(secret) : nil
5.4 Portée des variables

Lua utilise une portée lexicale.

Une variable locale est accessible dans le bloc où elle est déclarée et dans ses blocs internes.

lua
local x = 10

if true then
    local y = 20

    print(x) -- 10
    print(y) -- 20
end

print(x) -- 10

-- y n'est plus accessible ici.
5.5 Assignation multiple

Lua permet d'assigner plusieurs variables simultanément.

lua
local a, b, c = 10, 20, 30


Il est également possible d'échanger deux variables sans variable temporaire :

lua
local a = 10
local b = 20

a, b = b, a

print(a) -- 20
print(b) -- 10


Si le nombre de valeurs est insuffisant, les variables restantes reçoivent nil.

lua
local a, b, c = 10, 20

print(c) -- nil
5.6 Constantes avec <const>

Lua 5.4 permet de déclarer des variables locales constantes.

lua
local PI <const> = 3.14159
local NOM <const> = "Lua"

print(PI)


Une constante ne peut pas être réassignée.

lua
local MAX_JOUEURS <const> = 10

-- MAX_JOUEURS = 20 -- Erreur


Attention : une constante contenant une table empêche de remplacer la référence, mais ne rend pas la table elle-même immuable.

lua
local joueur <const> = {
    nom = "Alex"
}

joueur.nom = "Lucas" -- Autorisé.

-- joueur = {} -- Interdit.
5.7 Variables à fermeture automatique : <close>

Lua 5.4 permet de déclarer certaines variables locales avec l'attribut <close>.

Ces variables sont automatiquement fermées lorsque leur portée se termine.

Elles doivent contenir une valeur compatible avec la métaméthode __close.

Exemple :

lua
local gestionnaire = {}

setmetatable(gestionnaire, {
    __close = function(self, erreur)
        print("Ressource libérée")
    end
})

do
    local ressource <close> = gestionnaire

    print("Utilisation de la ressource")
end


Cette fonctionnalité est particulièrement utile pour gérer des ressources.

6. Types de données

Lua possède huit types de données fondamentaux.

6.1 nil

nil représente l'absence de valeur.

lua
local valeur = nil

print(valeur)      -- nil
print(type(valeur)) -- nil


Une variable globale inexistante renvoie également nil.

Attention : affecter nil à une entrée d'une table supprime cette entrée.

lua
local joueur = {
    nom = "Alex"
}

joueur.nom = nil
6.2 boolean

Le type booléen possède deux valeurs :

lua
true
false


Exemple :

lua
local connecte = true

if connecte then
    print("Connecté")
end


En Lua, seules deux valeurs sont considérées comme fausses :

false
nil

Ainsi :

lua
if 0 then
    print("0 est vrai")
end

if "" then
    print("Une chaîne vide est vraie")
end
6.3 number

Lua 5.4 possède un type numérique unique nommé number, avec deux représentations principales :

Integer : entier signé.
Float : nombre à virgule flottante.

Exemples :

lua
local a = 10
local b = 10.5
local c = -25
local d = 1e3


Les entiers peuvent être utilisés pour les calculs classiques :

lua
local resultat = 10 + 5

print(resultat) -- 15


Les flottants sont adaptés aux nombres décimaux :

lua
local prix = 19.99
6.4 string

Les chaînes de caractères représentent du texte.

lua
local nom = "Alex"
local message = 'Bonjour'


Les chaînes peuvent être définies sur plusieurs lignes :

lua
local texte = [[
Bonjour !
Bienvenue dans Lua.
]]


Les chaînes Lua sont immuables : une opération de modification produit une nouvelle chaîne.

6.5 function

Les fonctions sont des valeurs de première classe.

Elles peuvent être :

Stockées dans des variables.
Passées en paramètres.
Retournées par d'autres fonctions.
Stockées dans des tables.
lua
local afficher = function()
    print("Bonjour")
end

afficher()
6.6 table

Les tables constituent la principale structure de données de Lua.

Elles permettent de représenter :

Des tableaux.
Des dictionnaires.
Des objets.
Des structures complexes.
lua
local joueur = {
    nom = "Alex",
    niveau = 10
}
6.7 thread

Le type thread représente les coroutines Lua.

lua
local co = coroutine.create(function()
    print("Coroutine")
end)

print(type(co)) -- thread
6.8 userdata

Le type userdata représente des données externes gérées notamment par le code C.

Il est particulièrement utilisé lorsque Lua est intégré dans un logiciel développé en C ou C++.

7. Affichage et fonction print()
7.1 Qu'est-ce que print() ?

print() est une fonction de la bibliothèque standard de Lua.

Elle permet d'afficher des valeurs dans la sortie standard, généralement le terminal.

Exemple :

lua
print("Bonjour Lua !")


Résultat :

text
Bonjour Lua !
7.2 Afficher plusieurs valeurs

print() accepte plusieurs arguments.

lua
local nom = "Alex"
local age = 20

print(nom, age)


Résultat :

text
Alex    20


Les arguments sont séparés par des tabulations.

7.3 Afficher des nombres
lua
print(10)
print(15.5)
print(10 + 20)
7.4 Afficher des booléens
lua
print(true)
print(false)
7.5 Afficher le type d'une variable

La fonction type() retourne le type d'une valeur sous forme de chaîne.

lua
local nom = "Alex"
local age = 20
local actif = true

print(type(nom))   -- string
print(type(age))   -- number
print(type(actif)) -- boolean
7.6 Concaténer du texte

L'opérateur .. permet de concaténer des chaînes.

lua
local nom = "Alex"

print("Bonjour " .. nom)


Attention : contrairement à certaines langues, Lua ne convertit pas automatiquement tous les nombres en chaînes avec ...

Il est donc préférable d'utiliser tostring().

lua
local age = 20

print("J'ai " .. tostring(age) .. " ans.")
7.7 tostring()

tostring() convertit une valeur en représentation textuelle.

lua
print(tostring(123))
print(tostring(true))
print(tostring(nil))


Résultat :

text
123
true
nil
7.8 string.format()

string.format() permet de créer des chaînes formatées.

lua
local nom = "Alex"
local age = 20

local texte = string.format(
    "Nom : %s | Âge : %d",
    nom,
    age
)

print(texte)


Quelques formats courants :

Format	Utilisation
%s	Chaîne de caractères
%d	Entier
%f	Nombre flottant
%.2f	Flottant avec deux décimales
%x	Entier en hexadécimal
%q	Chaîne entre guillemets adaptée à la syntaxe Lua

Exemple :

lua
local prix = 19.999

print(string.format("%.2f", prix))


Résultat :

text
20.00
7.9 io.write()

Contrairement à print(), io.write() n'ajoute pas automatiquement de retour à la ligne.

lua
io.write("Bonjour ")
io.write("Lua")


Résultat :

text
Bonjour Lua


Pour ajouter un retour à la ligne :

lua
io.write("Bonjour\n")
7.10 print() et tableaux

Afficher directement une table ne montre pas son contenu.

lua
local joueur = {
    nom = "Alex",
    niveau = 10
}

print(joueur)


Lua affiche généralement une représentation de la table, par exemple une référence mémoire.

Pour afficher son contenu :

lua
for cle, valeur in pairs(joueur) do
    print(cle, valeur)
end
8. Opérateurs

Les opérateurs permettent d'effectuer des opérations sur les valeurs.

8.1 Opérateurs arithmétiques
Opérateur	Description	Exemple
+	Addition	10 + 5
-	Soustraction	10 - 5
*	Multiplication	10 * 5
/	Division	10 / 5
//	Division entière	10 // 3
%	Modulo	10 % 3
^	Puissance	2 ^ 3
-	Négation	-10

Exemple :

lua
local a = 10
local b = 3

print(a + b)  -- 13
print(a - b)  -- 7
print(a * b)  -- 30
print(a / b)  -- 3.333...
print(a // b) -- 3
print(a % b)  -- 1
print(a ^ b)  -- 1000
8.2 Opérateurs relationnels

Ils permettent de comparer deux valeurs.

Opérateur	Signification
==	Égal
~=	Différent
<	Inférieur
>	Supérieur
<=	Inférieur ou égal
>=	Supérieur ou égal

Exemple :

lua
local age = 20

print(age == 20) -- true
print(age ~= 18) -- true
print(age > 18)  -- true


Attention : Lua utilise ~= pour signifier « différent », et non !=.

8.3 Opérateurs logiques

Lua possède trois opérateurs logiques :

and
or
not

Exemple :

lua
local age = 20
local autorise = true

if age >= 18 and autorise then
    print("Accès autorisé")
end


and retourne le premier opérande faux, ou le second si le premier est vrai.

or retourne le premier opérande vrai, ou le second si le premier est faux.

Ils ne retournent donc pas nécessairement un booléen.

lua
local nom = nil

local resultat = nom or "Invité"

print(resultat) -- Invité
8.4 Concaténation

L'opérateur .. assemble des chaînes.

lua
local prenom = "Alex"
local nom = "Martin"

print(prenom .. " " .. nom)
8.5 Opérateur de longueur

L'opérateur # permet d'obtenir la longueur d'une chaîne ou la frontière de longueur d'une table.

lua
print(#"Bonjour") -- 7

local nombres = {10, 20, 30}

print(#nombres)


Attention : pour une table contenant des trous ou des clés non numériques, # ne représente pas nécessairement le nombre total d'éléments.

8.6 Priorité des opérateurs

Les opérateurs ne sont pas tous évalués dans le même ordre.

Exemple :

lua
local resultat = 10 + 5 * 2

print(resultat) -- 20


La multiplication est prioritaire sur l'addition.

Utilise des parenthèses lorsque tu veux rendre un calcul plus clair :

lua
local resultat = (10 + 5) * 2

print(resultat) -- 30
9. Conditions et structures de contrôle
9.1 if

if permet d'exécuter du code selon une condition.

lua
local age = 20

if age >= 18 then
    print("Majeur")
end
9.2 elseif

Permet de vérifier plusieurs conditions successives.

lua
local score = 75

if score >= 90 then
    print("Excellent")
elseif score >= 50 then
    print("Réussi")
else
    print("Échec")
end
9.3 Conditions imbriquées

Il est possible de placer une condition dans une autre.

lua
local age = 20
local autorisation = true

if age >= 18 then
    if autorisation then
        print("Accès accepté")
    end
end
9.4 Comparaisons multiples
lua
local age = 25

if age >= 18 and age <= 30 then
    print("Âge compris entre 18 et 30")
end
9.5 not

L'opérateur not inverse une condition logique.

lua
local connecte = false

if not connecte then
    print("Veuillez vous connecter")
end
9.6 switch : alternative avec les tables

Lua ne possède pas de structure switch native.

On peut utiliser une table de fonctions :

lua
local actions = {
    ouvrir = function()
        print("Ouverture")
    end,

    fermer = function()
        print("Fermeture")
    end,

    quitter = function()
        print("Quitter")
    end
}

local choix = "ouvrir"

if actions[choix] then
    actions[choix]()
else
    print("Action inconnue")
end
10. Boucles et itérateurs

Les boucles permettent de répéter des instructions.

10.1 while

Répète le code tant que la condition est vraie.

lua
local i = 1

while i <= 5 do
    print(i)
    i = i + 1
end
10.2 repeat ... until

Exécute le bloc au moins une fois, puis recommence jusqu'à ce que la condition soit vraie.

lua
local i = 0

repeat
    i = i + 1
    print(i)
until i == 5
10.3 for numérique

Permet de parcourir une suite de nombres.

Syntaxe :

lua
for variable = debut, fin, pas do
    -- Instructions
end


Exemple :

lua
for i = 1, 10 do
    print(i)
end


Avec un pas personnalisé :

lua
for i = 0, 10, 2 do
    print(i)
end


Pour compter à rebours :

lua
for i = 10, 1, -1 do
    print(i)
end
10.4 pairs()

pairs() permet de parcourir les clés et valeurs d'une table.

lua
local joueur = {
    nom = "Alex",
    age = 20,
    niveau = 10
}

for cle, valeur in pairs(joueur) do
    print(cle, valeur)
end


L'ordre de parcours n'est pas garanti.

10.5 ipairs()

ipairs() parcourt les indices entiers consécutifs d'une table à partir de 1 et s'arrête au premier élément absent.

lua
local fruits = {
    "Pomme",
    "Banane",
    "Cerise"
}

for index, fruit in ipairs(fruits) do
    print(index, fruit)
end
10.6 break

Permet de quitter immédiatement une boucle.

lua
for i = 1, 10 do
    if i == 5 then
        break
    end

    print(i)
end
10.7 goto

Lua possède également goto, qui permet de transférer l'exécution vers une étiquette.

lua
local i = 1

::debut::

print(i)

i = i + 1

if i <= 3 then
    goto debut
end


Il est généralement préférable d'utiliser des boucles classiques pour garder un code lisible.

11. Fonctions
11.1 Qu'est-ce qu'une fonction ?

Une fonction est un bloc de code réutilisable qui réalise une tâche.

Elle permet de :

Éviter les répétitions.
Organiser un programme.
Séparer les responsabilités.
Recevoir des paramètres.
Retourner des résultats.
11.2 Déclarer une fonction
lua
local function direBonjour()
    print("Bonjour !")
end

direBonjour()
11.3 Paramètres

Une fonction peut recevoir des paramètres.

lua
local function saluer(nom)
    print("Bonjour " .. nom)
end

saluer("Alex")
saluer("Lucas")
11.4 Plusieurs paramètres
lua
local function addition(a, b)
    return a + b
end

local resultat = addition(10, 20)

print(resultat) -- 30
11.5 return

return permet de renvoyer une ou plusieurs valeurs.

lua
local function multiplier(a, b)
    return a * b
end

local resultat = multiplier(5, 4)

print(resultat)


Une fonction sans return explicite renvoie nil.

11.6 Plusieurs valeurs de retour

C'est une fonctionnalité importante de Lua.

lua
local function informations()
    return "Alex", 20, true
end

local nom, age, actif = informations()

print(nom)
print(age)
print(actif)
11.7 Paramètres facultatifs

Lua ne possède pas de paramètres facultatifs nommés nativement.

On peut toutefois utiliser une valeur par défaut.

lua
local function saluer(nom)
    nom = nom or "Invité"

    print("Bonjour " .. nom)
end

saluer()
saluer("Alex")


Attention : cette méthode utilise le comportement de or, donc elle remplace aussi false.

Pour tester uniquement nil :

lua
local function afficher(valeur)
    if valeur == nil then
        valeur = "Valeur par défaut"
    end

    print(valeur)
end
11.8 Fonctions anonymes

Une fonction anonyme est une fonction sans nom déclaré.

lua
local addition = function(a, b)
    return a + b
end

print(addition(10, 5))


Elle est souvent utilisée comme argument d'une autre fonction.

lua
table.sort({3, 1, 2}, function(a, b)
    return a < b
end)
11.9 Fonctions variadiques

Les fonctions variadiques acceptent un nombre variable d'arguments.

On utilise ....

lua
local function afficher(...)
    print(...)
end

afficher("Bonjour", 10, true)


Pour récupérer les arguments dans une table :

lua
local function somme(...)
    local nombres = table.pack(...)
    local total = 0

    for i = 1, nombres.n do
        total = total + nombres[i]
    end

    return total
end

print(somme(10, 20, 30))


table.pack() conserve également le nombre exact d'arguments dans le champ n.

11.10 Fonctions récursives

Une fonction récursive s'appelle elle-même.

lua
local function factorielle(n)
    if n <= 1 then
        return 1
    end

    return n * factorielle(n - 1)
end

print(factorielle(5)) -- 120


La récursion doit posséder une condition d'arrêt.

11.11 Méthodes

Lua permet de déclarer des méthodes avec :.

lua
local joueur = {
    nom = "Alex"
}

function joueur:saluer()
    print("Bonjour " .. self.nom)
end

joueur:saluer()


Cette écriture :

lua
joueur:saluer()


équivaut à :

lua
joueur.saluer(joueur)


self représente l'objet sur lequel la méthode est appelée.

12. Fonctions avancées et closures
12.1 Fonctions de première classe

En Lua, les fonctions peuvent être manipulées comme des données.

lua
local fonction = function()
    print("Exécution")
end

fonction()
12.2 Closures

Une closure est une fonction qui conserve l'accès aux variables locales de son environnement lexical.

lua
local function creerCompteur()
    local compteur = 0

    return function()
        compteur = compteur + 1
        return compteur
    end
end

local compteur = creerCompteur()

print(compteur()) -- 1
print(compteur()) -- 2
print(compteur()) -- 3


Chaque appel conserve son propre état.

12.3 Fonctions comme paramètres
lua
local function executer(fonction)
    fonction()
end

local function bonjour()
    print("Bonjour")
end

executer(bonjour)
12.4 Fonctions comme valeurs de retour
lua
local function creerMultiplicateur(facteur)
    return function(nombre)
        return nombre * facteur
    end
end

local doubler = creerMultiplicateur(2)

print(doubler(10)) -- 20
13. Tables : tableaux et dictionnaires

Les tables sont la structure de données centrale de Lua.

Elles sont dynamiques et peuvent contenir plusieurs types de valeurs.

13.1 Créer une table
lua
local joueur = {}
13.2 Tables utilisées comme tableaux
lua
local fruits = {
    "Pomme",
    "Banane",
    "Cerise"
}

print(fruits[1]) -- Pomme
print(fruits[2]) -- Banane


Les tableaux Lua commencent généralement à l'indice 1 par convention.

13.3 Ajouter un élément
lua
local fruits = {}

table.insert(fruits, "Pomme")
table.insert(fruits, "Banane")
table.insert(fruits, "Cerise")


Ajouter à une position particulière :

lua
table.insert(fruits, 2, "Orange")
13.4 Supprimer un élément
lua
table.remove(fruits, 2)


Cette fonction supprime l'élément à l'indice indiqué et décale les éléments suivants.

13.5 Modifier un élément
lua
local fruits = {
    "Pomme",
    "Banane"
}

fruits[1] = "Orange"
13.6 Tables associatives

Une table peut utiliser des chaînes comme clés.

lua
local joueur = {
    nom = "Alex",
    age = 20,
    niveau = 10
}


Accéder à une valeur :

lua
print(joueur.nom)
print(joueur["age"])


Les deux syntaxes suivantes sont équivalentes :

lua
joueur.nom
joueur["nom"]


La notation avec crochets est indispensable lorsque la clé contient des caractères particuliers.

lua
local joueur = {
    ["classe-perso"] = "Mage"
}

print(joueur["classe-perso"])
13.7 Tables imbriquées

Une table peut contenir d'autres tables.

lua
local joueur = {
    nom = "Alex",

    statistiques = {
        vie = 100,
        mana = 50,
        force = 20
    }
}

print(joueur.statistiques.vie)
13.8 Parcourir une table

Avec pairs() :

lua
for cle, valeur in pairs(joueur) do
    print(cle, valeur)
end


Avec ipairs() :

lua
for index, valeur in ipairs(fruits) do
    print(index, valeur)
end
13.9 Trier une table
lua
local nombres = {5, 2, 8, 1, 3}

table.sort(nombres)

for _, nombre in ipairs(nombres) do
    print(nombre)
end


Ordre décroissant :

lua
table.sort(nombres, function(a, b)
    return a > b
end)
13.10 Concaténer les éléments
lua
local mots = {
    "Bonjour",
    "tout",
    "le",
    "monde"
}

print(table.concat(mots, " "))
13.11 Copier une table

L'affectation classique ne copie pas le contenu d'une table.

lua
local a = {1, 2, 3}
local b = a

b[1] = 100

print(a[1]) -- 100


a et b désignent la même table.

Pour effectuer une copie superficielle :

lua
local function copier(tableau)
    local resultat = {}

    for cle, valeur in pairs(tableau) do
        resultat[cle] = valeur
    end

    return resultat
end


Une copie superficielle ne copie pas récursivement les tables imbriquées.

14. Manipulation des chaînes de caractères

Lua fournit une bibliothèque native appelée string.

14.1 Longueur
lua
local texte = "Bonjour"

print(string.len(texte))
print(#texte)


Attention : la longueur d'une chaîne Lua correspond au nombre d'octets, pas nécessairement au nombre de caractères Unicode.

14.2 Majuscules et minuscules
lua
print(string.upper("bonjour"))
print(string.lower("BONJOUR"))
14.3 Extraire une partie d'une chaîne
lua
local texte = "Bonjour Lua"

print(string.sub(texte, 1, 7))


Résultat :

text
Bonjour
14.4 Remplacer du texte
lua
local texte = "Bonjour Alex"

local resultat = string.gsub(
    texte,
    "Alex",
    "Lucas"
)

print(resultat)
14.5 Rechercher un motif
lua
local texte = "Mon score est 150"

local resultat = string.match(texte, "%d+")

print(resultat) -- 150


Lua utilise son propre système de motifs, différent des expressions régulières classiques.

Quelques motifs :

Motif	Signification
%d	Chiffre
%a	Lettre
%w	Caractère alphanumérique
%s	Espace
%p	Ponctuation
%d+	Un ou plusieurs chiffres
^	Début de chaîne
$	Fin de chaîne
.	N'importe quel caractère
14.6 Répéter une chaîne
lua
print(string.rep("Lua ", 3))


Résultat :

text
Lua Lua Lua
14.7 Formater une chaîne
lua
local nom = "Alex"
local score = 150

local texte = string.format(
    "Joueur : %s | Score : %d",
    nom,
    score
)

print(texte)
15. Métatables et métaméthodes
15.1 Qu'est-ce qu'une métatable ?

Une métatable est une table particulière associée à une autre table.

Elle permet de modifier certains comportements natifs de Lua.

Les métatables servent notamment à :

Surcharger des opérateurs.
Gérer les accès aux propriétés.
Implémenter l'héritage.
Personnaliser l'affichage.
Contrôler certaines opérations.
15.2 setmetatable()

Permet d'associer une métatable à une table.

lua
local objet = {}

local metatable = {}

setmetatable(objet, metatable)
15.3 getmetatable()

Permet de récupérer la métatable d'un objet lorsque son accès n'est pas protégé.

lua
local objet = {}

local meta = {}

setmetatable(objet, meta)

print(getmetatable(objet) == meta)
15.4 __index

__index intervient lorsqu'une clé est absente d'une table.

lua
local valeurs = {
    nom = "Alex"
}

local meta = {
    __index = function(tableau, cle)
        return "Valeur inconnue"
    end
}

setmetatable(valeurs, meta)

print(valeurs.nom)
print(valeurs.age)


__index peut également désigner une autre table.

lua
local defauts = {
    vie = 100,
    mana = 50
}

local joueur = {}

setmetatable(joueur, {
    __index = defauts
})

print(joueur.vie)
15.5 __newindex

Intervient lorsqu'une nouvelle clé est ajoutée à une table.

lua
local joueur = {}

setmetatable(joueur, {
    __newindex = function(tableau, cle, valeur)
        print("Nouvelle propriété :", cle)

        rawset(tableau, cle, valeur)
    end
})

joueur.nom = "Alex"
15.6 __tostring

Personnalise la conversion d'une table en chaîne.

lua
local joueur = {
    nom = "Alex",
    niveau = 10
}

setmetatable(joueur, {
    __tostring = function(self)
        return self.nom .. " - Niveau " .. self.niveau
    end
})

print(joueur)
15.7 __add

Permet de personnaliser l'addition entre des objets.

lua
local vecteur = {}

vecteur.__index = vecteur

function vecteur.new(x, y)
    return setmetatable({
        x = x,
        y = y
    }, vecteur)
end

function vecteur.__add(a, b)
    return vecteur.new(
        a.x + b.x,
        a.y + b.y
    )
end

local a = vecteur.new(10, 20)
local b = vecteur.new(5, 5)

local resultat = a + b

print(resultat.x, resultat.y)
15.8 Autres métaméthodes
Métaméthode	Fonction
__index	Accès à une propriété absente
__newindex	Affectation à une propriété absente
__add	Addition
__sub	Soustraction
__mul	Multiplication
__div	Division
__mod	Modulo
__pow	Puissance
__unm	Négation
__concat	Concaténation
__eq	Égalité
__lt	Inférieur
__le	Inférieur ou égal
__call	Appel d'une table comme fonction
__len	Opérateur de longueur
__tostring	Conversion en chaîne
__close	Fermeture automatique
__gc	Finalisation et collecte des déchets
16. Programmation orientée objet

Lua ne possède pas de classes natives comme Java, C++ ou C#.

La programmation orientée objet est généralement construite avec des tables, des fonctions et des métatables.

16.1 Créer une classe
lua
local Personnage = {}

Personnage.__index = Personnage

function Personnage.new(nom, vie)
    local self = setmetatable({}, Personnage)

    self.nom = nom
    self.vie = vie

    return self
end

function Personnage:afficher()
    print(self.nom, self.vie)
end

local joueur = Personnage.new("Alex", 100)

joueur:afficher()
16.2 Constructeur

Le constructeur est généralement une fonction nommée new.

lua
function Personnage.new(nom)
    local self = setmetatable({}, Personnage)

    self.nom = nom

    return self
end
16.3 Attributs

Les attributs sont simplement des champs de table.

lua
local joueur = {
    nom = "Alex",
    vie = 100,
    niveau = 10
}
16.4 Méthodes

Les méthodes sont des fonctions associées à une table.

lua
function Personnage:attaquer()
    print(self.nom .. " attaque !")
end
16.5 Héritage

On peut simuler l'héritage grâce à __index.

lua
local Animal = {}

Animal.__index = Animal

function Animal.new(nom)
    local self = setmetatable({}, Animal)

    self.nom = nom

    return self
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
    local self = Animal.new(nom)

    return setmetatable(self, Chien)
end

function Chien:aboyer()
    print(self.nom .. " aboie : Wouf !")
end

local rex = Chien.new("Rex")

rex:parler()
rex:aboyer()
16.6 Encapsulation

L'encapsulation peut être simulée avec des variables locales et des closures.

lua
local function creerCompte(soldeInitial)
    local solde = soldeInitial

    return {
        deposer = function(montant)
            if montant > 0 then
                solde = solde + montant
            end
        end,

        consulter = function()
            return solde
        end
    }
end

local compte = creerCompte(100)

compte.deposer(50)

print(compte.consulter()) -- 150


La variable solde n'est pas directement accessible depuis l'extérieur.

17. Modules et programmation modulaire
17.1 Pourquoi utiliser des modules ?

Les modules permettent de séparer un programme en plusieurs fichiers.

Avantages :

Code mieux organisé.
Réutilisation des fonctions.
Maintenance simplifiée.
Séparation des responsabilités.
Réduction des variables globales.
17.2 Créer un module

Fichier math_utils.lua :

lua
local M = {}

function M.carre(nombre)
    return nombre * nombre
end

function M.cube(nombre)
    return nombre * nombre * nombre
end

return M
17.3 Importer un module

Fichier main.lua :

lua
local mathUtils = require("math_utils")

print(mathUtils.carre(4))
print(mathUtils.cube(3))


Résultat :

text
16
27
17.4 require()

require() permet de charger un module.

Il recherche le module à partir des chemins présents dans package.path pour les modules Lua et package.cpath pour les modules C.

Il mémorise généralement le résultat dans package.loaded.

Cela évite de recharger plusieurs fois le même module.

17.5 Organisation d'un projet

Exemple :

text
mon_projet/
│
├── main.lua
│
├── modules/
│   ├── joueur.lua
│   ├── inventaire.lua
│   └── combat.lua
│
└── utils/
    ├── math.lua
    └── string.lua


Importation :

lua
local joueur = require("modules.joueur")
local combat = require("modules.combat")
18. Bibliothèques natives de Lua

Lua possède plusieurs bibliothèques intégrées.

Une bibliothèque regroupe des fonctions permettant d'effectuer certaines opérations.

18.1 _G

_G est la table globale de Lua.

lua
print(_G.print == print)


Les variables globales sont associées à cet environnement.

18.2 basic

La bibliothèque de base contient notamment :

Fonction	Description
print()	Afficher des valeurs
type()	Obtenir le type
tostring()	Convertir en chaîne
tonumber()	Convertir en nombre
pairs()	Parcourir une table
ipairs()	Parcourir les indices consécutifs
next()	Obtenir la prochaine entrée
select()	Manipuler des arguments variadiques
assert()	Vérifier une condition
error()	Déclencher une erreur
pcall()	Exécuter une fonction protégée
xpcall()	Exécuter une fonction protégée avec gestionnaire d'erreur
rawget()	Accéder directement à une table
rawset()	Modifier directement une table
setmetatable()	Définir une métatable
getmetatable()	Récupérer une métatable
collectgarbage()	Contrôler le ramasse-miettes
load()	Charger du code Lua

Exemples :

lua
print(type(123))

print(tonumber("123"))

print(tostring(123))
18.3 string

Manipulation de texte.

Fonctions importantes :

lua
string.len()
string.sub()
string.upper()
string.lower()
string.format()
string.match()
string.gsub()
string.find()
string.rep()
string.reverse()
string.byte()
string.char()
18.4 math

Bibliothèque mathématique.

lua
math.abs(-10)
math.ceil(4.2)
math.floor(4.8)
math.max(10, 20)
math.min(10, 20)
math.sqrt(25)
math.random()
math.pi
math.sin()
math.cos()
math.tan()
math.rad()
math.deg()
math.log()
math.exp()


Exemple :

lua
print(math.sqrt(100)) -- 10
print(math.floor(4.9)) -- 4


Pour initialiser le générateur pseudo-aléatoire :

lua
math.randomseed(os.time())

print(math.random(1, 100))
18.5 table

Manipulation des tables.

lua
table.insert()
table.remove()
table.sort()
table.concat()
table.move()
table.pack()
table.unpack()


Exemple :

lua
local nombres = {1, 2, 3}

table.insert(nombres, 4)

print(table.concat(nombres, ", "))
18.6 os

Interaction avec le système d'exploitation.

lua
os.time()
os.date()
os.clock()
os.difftime()
os.execute()
os.exit()
os.getenv()
os.remove()
os.rename()
os.tmpname()


Exemple :

lua
print(os.date("%d/%m/%Y"))
print(os.time())


Attention : os.execute() peut exécuter des commandes système. Son utilisation doit être contrôlée.

18.7 io

Entrées et sorties.

lua
io.open()
io.close()
io.read()
io.write()
io.lines()
io.input()
io.output()
io.flush()
18.8 coroutine

Gestion des coroutines.

lua
coroutine.create()
coroutine.resume()
coroutine.yield()
coroutine.status()
coroutine.running()
coroutine.wrap()
coroutine.isyieldable()
18.9 debug

Bibliothèque de débogage.

Elle permet notamment d'inspecter :

Les fonctions.
Les piles d'appels.
Les variables locales.
Les informations de débogage.

Exemples :

lua
debug.traceback()
debug.getinfo()
debug.getlocal()
debug.getupvalue()


Cette bibliothèque peut exposer des informations sensibles sur l'exécution. Il est préférable de ne pas la rendre accessible dans un environnement Lua non fiable.

18.10 utf8

Lua 5.4 fournit une bibliothèque utf8.

Elle permet notamment de manipuler des chaînes encodées en UTF-8.

lua
local texte = "Bonjour"

print(utf8.len(texte))
print(utf8.char(65, 66, 67))


Attention : cette bibliothèque fournit des opérations sur l'encodage UTF-8, pas une gestion complète des graphèmes et du texte Unicode.

19. Bibliothèques externes

Les bibliothèques externes ajoutent des fonctionnalités qui ne sont pas présentes dans Lua de base.

Elles peuvent être développées en Lua ou en C.

19.1 LuaRocks

LuaRocks est le gestionnaire de paquets le plus connu de l'écosystème Lua.

Site :

https://luarocks.org/

Il permet d'installer, de gérer et de distribuer des bibliothèques.

Exemple :

bash
luarocks install luasocket


Autre exemple :

bash
luarocks install luafilesystem
19.2 LuaSocket

https://github.com/lunarmodules/luasocket

Permet de gérer des communications réseau.

Fonctionnalités :

TCP.
UDP.
HTTP dans les versions et extensions appropriées.
DNS.
Gestion de sockets.

Exemple :

lua
local socket = require("socket")

print(socket.gettime())
19.3 LuaFileSystem (lfs)

https://github.com/lunarmodules/luafilesystem

Permet de manipuler le système de fichiers.

Exemple :

lua
local lfs = require("lfs")

for fichier in lfs.dir(".") do
    print(fichier)
end
19.4 Penlight

https://github.com/lunarmodules/Penlight

Ajoute de nombreuses fonctions utilitaires :

Manipulation des tables.
Chaînes de caractères.
Gestion des fichiers.
Programmation fonctionnelle.
Outils de développement.
19.5 Lua-cURL

Permet d'effectuer des requêtes réseau avec les fonctionnalités de libcurl.

Il est utile pour communiquer avec des API HTTP.

19.6 LuaSQL

Permet de communiquer avec différentes bases de données SQL.

Selon les pilotes disponibles :

SQLite.
MySQL.
PostgreSQL.
ODBC.
19.7 dkjson

Bibliothèque permettant de manipuler des données JSON.

Exemple :

lua
local json = require("dkjson")

local donnees = {
    nom = "Alex",
    age = 20
}

local texte = json.encode(donnees)

print(texte)
20. Frameworks et environnements Lua

Un framework fournit une structure et des outils pour développer une application.

Lua dispose de plusieurs frameworks et environnements spécialisés.

20.1 LÖVE (Love2D)

Site :

https://love2d.org/

https://github.com/love2d/love

LÖVE est un framework destiné au développement de jeux vidéo 2D.

Il propose notamment :

Affichage graphique.
Gestion des images.
Sons et musiques.
Clavier et souris.
Physique via des modules.
Gestion des événements.
Boucle de jeu.

Exemple :

lua
function love.load()
    joueur = {
        x = 100,
        y = 100
    }
end

function love.update(dt)
    joueur.x = joueur.x + 100 * dt
end

function love.draw()
    love.graphics.print(
        "Bonjour LÖVE !",
        joueur.x,
        joueur.y
    )
end


Fonctions principales :

Fonction	Rôle
love.load()	Initialisation
love.update(dt)	Mise à jour
love.draw()	Affichage
love.keypressed()	Touche pressée
love.mousepressed()	Clic de souris
20.2 OpenResty

Site :

https://openresty.org/

OpenResty associe Nginx à LuaJIT et à différents modules.

Il permet de développer des applications et services web performants.

Utilisations :

API HTTP.
Reverse proxy.
Traitement des requêtes.
Middleware.
Mise en cache.
Logique côté serveur.

Attention : OpenResty utilise principalement LuaJIT, qui n'est pas identique à Lua 5.4.

20.3 Neovim

Site :

https://neovim.io/

Neovim utilise Lua comme langage principal de configuration et d'extension.

Exemple :

lua
vim.opt.number = true
vim.opt.relativenumber = true

vim.g.mapleader = " "

vim.keymap.set(
    "n",
    "<leader>w",
    "<cmd>write<CR>"
)


Lua permet de créer :

Des configurations personnalisées.
Des raccourcis clavier.
Des plugins.
Des automatisations.
20.4 Roblox et Luau

Site :

https://luau.org/

Roblox utilise Luau, un langage dérivé de Lua.

Luau possède des différences et des extensions par rapport à Lua 5.4.

Il propose notamment :

Un système de types optionnel.
Des optimisations spécifiques.
Des fonctionnalités supplémentaires.
Des API propres à Roblox.

Exemple :

lua
local message: string = "Bonjour Roblox"

print(message)


Ce code utilise une annotation de type Luau, qui n'est pas une syntaxe Lua 5.4 standard.

20.5 Defold

Site :

https://defold.com/

Defold est un moteur de jeu utilisant Lua pour la programmation.

Il est adapté à la création de jeux :

2D.
Multiplateformes.
Mobile.
Desktop.
Web.
20.6 Solar2D

Site :

https://solar2d.com/

Solar2D est un moteur de développement d'applications et de jeux, principalement orienté 2D.

Il utilise Lua pour programmer la logique des applications.

20.7 Comparaison
Outil	Utilisation
LÖVE	Jeux 2D
OpenResty	Applications web et serveurs
Neovim	Configuration et plugins
Luau	Développement Roblox
Defold	Jeux multiplateformes
Solar2D	Jeux et applications 2D
LuaRocks	Gestion des bibliothèques
21. Gestion des fichiers

Lua possède une bibliothèque io permettant de lire et d'écrire des fichiers.

21.1 Ouvrir un fichier
lua
local fichier = io.open("test.txt", "r")

if fichier then
    print("Fichier ouvert")
    fichier:close()
end
21.2 Modes d'ouverture
Mode	Description
r	Lecture
w	Écriture avec remplacement
a	Ajout à la fin
r+	Lecture et écriture
w+	Lecture et écriture avec remplacement
a+	Lecture et ajout
b	Mode binaire
21.3 Écrire dans un fichier
lua
local fichier = io.open("test.txt", "w")

if fichier then
    fichier:write("Bonjour Lua\n")
    fichier:write("Deuxième ligne\n")

    fichier:close()
end
21.4 Lire un fichier
lua
local fichier = io.open("test.txt", "r")

if fichier then
    local contenu = fichier:read("*a")

    print(contenu)

    fichier:close()
end
21.5 Lire ligne par ligne
lua
local fichier = io.open("test.txt", "r")

if fichier then
    for ligne in fichier:lines() do
        print(ligne)
    end

    fichier:close()
end
21.6 io.lines()

Il est également possible d'utiliser :

lua
for ligne in io.lines("test.txt") do
    print(ligne)
end
21.7 Gestion sécurisée avec <close>

Lua 5.4 permet de fermer automatiquement un fichier à la fin de sa portée.

lua
do
    local fichier <close> = assert(
        io.open("test.txt", "r")
    )

    local contenu = fichier:read("*a")

    print(contenu)
end


Le fichier est automatiquement fermé lorsque le bloc se termine.

22. Gestion des erreurs

Lua ne possède pas de structure try/catch native.

Il utilise plusieurs fonctions pour détecter et gérer les erreurs.

22.1 error()

Permet de déclencher une erreur.

lua
error("Une erreur est survenue")
22.2 assert()

Permet de vérifier une condition.

lua
local age = 20

assert(age >= 18, "Âge insuffisant")

print("Accès autorisé")


Si la condition est fausse, une erreur est déclenchée.

22.3 pcall()

pcall() signifie Protected Call.

Elle permet d'exécuter une fonction sans laisser son erreur interrompre directement le programme appelant.

lua
local function division(a, b)
    if b == 0 then
        error("Division par zéro")
    end

    return a / b
end

local succes, resultat = pcall(division, 10, 0)

if succes then
    print(resultat)
else
    print("Erreur :", resultat)
end


Le premier résultat indique si l'appel a réussi.

22.4 xpcall()

xpcall() permet de fournir une fonction de traitement de l'erreur.

lua
local function division()
    error("Erreur de calcul")
end

local function gestionErreur(message)
    return debug.traceback(message)
end

local succes, resultat = xpcall(
    division,
    gestionErreur
)

if not succes then
    print(resultat)
end
22.5 Bonnes pratiques
Vérifier les résultats des opérations.
Contrôler les valeurs reçues.
Éviter les erreurs silencieuses.
Fermer les fichiers.
Fournir des messages explicites.
Utiliser pcall() lorsque les erreurs doivent être interceptées.
23. Coroutines
23.1 Qu'est-ce qu'une coroutine ?

Une coroutine est une fonction dont l'exécution peut être suspendue puis reprise.

Contrairement aux threads classiques, les coroutines Lua fonctionnent selon un modèle coopératif.

Elles sont utiles pour :

Organiser des tâches asynchrones coopératives.
Gérer des séquences d'événements.
Construire des générateurs.
Découper un traitement en plusieurs étapes.
23.2 Créer une coroutine
lua
local co = coroutine.create(function()
    print("Début")
end)

print(type(co))
23.3 resume()

Permet de démarrer ou reprendre une coroutine.

lua
local co = coroutine.create(function()
    print("Étape 1")
    print("Étape 2")
end)

coroutine.resume(co)
23.4 yield()

Suspend l'exécution d'une coroutine.

lua
local co = coroutine.create(function()
    print("Étape 1")

    coroutine.yield()

    print("Étape 2")
end)

coroutine.resume(co)
coroutine.resume(co)
23.5 status()

Permet de connaître l'état d'une coroutine.

lua
local co = coroutine.create(function()
    coroutine.yield()
end)

print(coroutine.status(co))

coroutine.resume(co)

print(coroutine.status(co))


États possibles :

running
suspended
normal
dead
23.6 Transmission de valeurs

Les coroutines peuvent transmettre des valeurs avec yield() et resume().

lua
local co = coroutine.create(function()
    local valeur = coroutine.yield("Premier résultat")

    return valeur * 2
end)

local succes, resultat = coroutine.resume(co)

print(resultat)

local succes2, resultat2 = coroutine.resume(co, 10)

print(resultat2)
23.7 coroutine.wrap()

coroutine.wrap() retourne une fonction qui permet de reprendre une coroutine.

lua
local fonction = coroutine.wrap(function()
    coroutine.yield("Bonjour")
    return "Terminé"
end)

print(fonction())
print(fonction())


Contrairement à resume(), les erreurs de la coroutine enveloppée sont propagées directement à l'appelant.

24. Programmation fonctionnelle

Lua prend en charge plusieurs principes de programmation fonctionnelle.

24.1 Fonctions de première classe

Les fonctions peuvent être stockées dans des variables et passées en paramètres.

lua
local operation = function(a, b)
    return a + b
end

print(operation(10, 20))
24.2 Fonctions d'ordre supérieur

Une fonction d'ordre supérieur reçoit une autre fonction en argument ou retourne une fonction.

lua
local function appliquer(a, b, fonction)
    return fonction(a, b)
end

local resultat = appliquer(10, 5, function(a, b)
    return a * b
end)

print(resultat)
24.3 map()

Lua ne fournit pas de fonction map() native, mais elle peut être créée.

lua
local function map(tableau, fonction)
    local resultat = {}

    for i, valeur in ipairs(tableau) do
        resultat[i] = fonction(valeur)
    end

    return resultat
end

local nombres = {1, 2, 3}

local doubles = map(nombres, function(n)
    return n * 2
end)
24.4 filter()
lua
local function filter(tableau, condition)
    local resultat = {}

    for _, valeur in ipairs(tableau) do
        if condition(valeur) then
            table.insert(resultat, valeur)
        end
    end

    return resultat
end

local nombres = {1, 2, 3, 4, 5, 6}

local pairs = filter(nombres, function(n)
    return n % 2 == 0
end)
24.5 reduce()
lua
local function reduce(tableau, fonction, initial)
    local resultat = initial

    for _, valeur in ipairs(tableau) do
        resultat = fonction(resultat, valeur)
    end

    return resultat
end

local nombres = {1, 2, 3, 4}

local total = reduce(nombres, function(acc, n)
    return acc + n
end, 0)

print(total) -- 10
25. Environnements et sécurité
25.1 Environnement global

Lua utilise la variable _ENV pour représenter l'environnement dans lequel les variables globales sont recherchées.

lua
print(_ENV == _G)


Dans l'environnement global standard, les deux références désignent normalement la même table.

25.2 Environnements personnalisés

Il est possible de créer un environnement séparé.

lua
local environnement = {
    print = print,
    math = math
}

local fonction = load(
    "print(math.sqrt(25))",
    "exemple",
    "t",
    environnement
)

fonction()


Le code chargé utilise ici l'environnement fourni plutôt que l'environnement global habituel.

25.3 Exécuter du code externe

load() permet de compiler une chaîne contenant du code Lua.

lua
local fonction = load("return 10 + 20")

if fonction then
    print(fonction())
end


Attention : exécuter du code provenant d'une source non fiable peut compromettre la sécurité de l'application.

Un environnement personnalisé n'est pas, à lui seul, une sandbox totalement sécurisée.

Il faut notamment contrôler les bibliothèques accessibles et les possibilités d'épuisement des ressources.

26. Optimisation et performances
26.1 Utiliser local

Les variables locales sont généralement préférables aux variables globales.

À privilégier :

lua
local compteur = 0


Plutôt que :

lua
compteur = 0
26.2 Éviter les concaténations répétées

Une concaténation répétée peut créer de nombreuses chaînes intermédiaires.

Moins efficace :

lua
local texte = ""

for i = 1, 1000 do
    texte = texte .. tostring(i)
end


Alternative :

lua
local morceaux = {}

for i = 1, 1000 do
    morceaux[i] = tostring(i)
end

local texte = table.concat(morceaux)
26.3 Réutiliser les fonctions

Évite de recréer inutilement les mêmes fonctions dans des boucles lorsque ce n'est pas nécessaire.

26.4 Gestion de la mémoire

Lua utilise un ramasse-miettes automatique.

Le garbage collector récupère les objets qui ne sont plus accessibles.

Fonction :

lua
collectgarbage()


Pour consulter certaines informations :

lua
print(collectgarbage("count"))


Cette fonction retourne une estimation de la mémoire utilisée par Lua, en kilo-octets.

26.5 Mesurer le temps d'exécution
lua
local debut = os.clock()

for i = 1, 1000000 do
    local resultat = i * 2
end

local fin = os.clock()

print("Durée :", fin - debut)


os.clock() mesure le temps CPU utilisé par le programme, et non nécessairement le temps réel écoulé.

27. Bonnes pratiques

Voici quelques recommandations pour écrire du Lua propre et maintenable.

27.1 Utiliser local
lua
local joueur = {}


Évite de multiplier les variables globales.

27.2 Utiliser des noms explicites

À éviter :

lua
local x = 100
local y = 50


À privilégier :

lua
local vie = 100
local mana = 50
27.3 Organiser les fichiers

Sépare les fonctionnalités dans différents modules.

27.4 Éviter les fonctions trop longues

Une fonction doit idéalement réaliser une tâche précise.

27.5 Vérifier les entrées
lua
local function addition(a, b)
    assert(type(a) == "number", "a doit être un nombre")
    assert(type(b) == "number", "b doit être un nombre")

    return a + b
end
27.6 Utiliser des constantes
lua
local MAX_VIE <const> = 100
local VITESSE <const> = 5
27.7 Commenter les parties complexes

Les commentaires doivent expliquer le pourquoi lorsque le code ne suffit pas à comprendre l'intention.

27.8 Éviter les dépendances inutiles

Privilégie la bibliothèque standard lorsque ses fonctionnalités suffisent.

27.9 Documenter les modules

Explique les fonctions publiques, leurs paramètres et leurs résultats.

27.10 Tester le code

Les tests permettent de détecter les régressions et les erreurs.

28. Exemples de projets complets
28.1 Calculatrice
lua
local function addition(a, b)
    return a + b
end

local function soustraction(a, b)
    return a - b
end

local function multiplication(a, b)
    return a * b
end

local function division(a, b)
    if b == 0 then
        return nil, "Division par zéro"
    end

    return a / b
end

print(addition(10, 5))
print(soustraction(10, 5))
print(multiplication(10, 5))

local resultat, erreur = division(10, 0)

if erreur then
    print(erreur)
else
    print(resultat)
end
28.2 Système de joueur
lua
local Joueur = {}

Joueur.__index = Joueur

function Joueur.new(nom)
    local self = setmetatable({}, Joueur)

    self.nom = nom
    self.vie = 100
    self.niveau = 1

    return self
end

function Joueur:prendreDegats(degats)
    self.vie = math.max(0, self.vie - degats)

    print(self.nom .. " possède " .. self.vie .. " PV")
end

function Joueur:soigner(quantite)
    self.vie = math.min(100, self.vie + quantite)
end

function Joueur:afficher()
    print("Nom :", self.nom)
    print("Vie :", self.vie)
    print("Niveau :", self.niveau)
end

local joueur = Joueur.new("Alex")

joueur:prendreDegats(25)
joueur:soigner(10)
joueur:afficher()
28.3 Gestionnaire d'inventaire
lua
local Inventaire = {}

function Inventaire.new()
    return {
        objets = {}
    }
end

function Inventaire:ajouter(nom, quantite)
    quantite = quantite or 1

    self.objets[nom] =
        (self.objets[nom] or 0) + quantite
end

function Inventaire:retirer(nom, quantite)
    quantite = quantite or 1

    local actuel = self.objets[nom]

    if not actuel or actuel < quantite then
        return false
    end

    self.objets[nom] = actuel - quantite

    if self.objets[nom] == 0 then
        self.objets[nom] = nil
    end

    return true
end

function Inventaire:afficher()
    for nom, quantite in pairs(self.objets) do
        print(nom, quantite)
    end
end

local inventaire = Inventaire.new()

inventaire:ajouter("Potion", 5)
inventaire:ajouter("Épée", 1)

inventaire:retirer("Potion", 2)

inventaire:afficher()
28.4 Système de sauvegarde simple
lua
local function sauvegarder(nom, score)
    local fichier, erreur = io.open("save.txt", "w")

    if not fichier then
        return false, erreur
    end

    fichier:write(nom .. "\n")
    fichier:write(tostring(score) .. "\n")

    fichier:close()

    return true
end

local function charger()
    local fichier, erreur = io.open("save.txt", "r")

    if not fichier then
        return nil, erreur
    end

    local nom = fichier:read("*l")
    local score = tonumber(fichier:read("*l"))

    fichier:close()

    return {
        nom = nom,
        score = score
    }
end

local succes, erreur = sauvegarder("Alex", 150)

if succes then
    print("Sauvegarde effectuée")
else
    print("Erreur :", erreur)
end

local sauvegarde = charger()

if sauvegarde then
    print(sauvegarde.nom, sauvegarde.score)
end
29. Ressources pour apprendre Lua
Documentation officielle
Lua 5.4 Reference Manual : https://www.lua.org/manual/5.4/
Site officiel : https://www.lua.org/
Tutoriel officiel : https://www.lua.org/pil/
Gestionnaire de paquets
LuaRocks : https://luarocks.org/
Environnements et frameworks
LÖVE : https://love2d.org/
OpenResty : https://openresty.org/
Neovim : https://neovim.io/
Luau : https://luau.org/
Defold : https://defold.com/
Solar2D : https://solar2d.com/
Bibliothèques
LuaSocket : https://github.com/lunarmodules/luasocket
LuaFileSystem : https://github.com/lunarmodules/luafilesystem
Penlight : https://github.com/lunarmodules/Penlight
Conclusion

Lua est un langage particulièrement intéressant pour apprendre la programmation, développer des jeux, automatiser des tâches et intégrer des fonctionnalités de scripting dans des applications.

Ses principaux atouts sont sa simplicité, sa flexibilité, ses tables, ses fonctions de première classe, ses métatables et sa capacité à être embarqué dans d'autres logiciels.

Pour maîtriser Lua, il est recommandé de progresser dans cet ordre :

Comprendre les variables et les types.
Maîtriser les conditions et les boucles.
Apprendre les fonctions et leurs paramètres.
Comprendre les tables et leur manipulation.
Maîtriser les modules et les bibliothèques.
Apprendre les métatables et la POO.
Étudier les coroutines et les concepts avancés.
Développer des projets concrets.

La meilleure manière d'apprendre Lua reste de pratiquer : écrire du code, expérimenter, comprendre les erreurs et construire progressivement des applications complètes.