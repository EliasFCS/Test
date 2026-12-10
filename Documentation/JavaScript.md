# 📘 DOCUMENTATION COMPLÈTE DU JAVASCRIPT
### Guide d'apprentissage, de référence et de perfectionnement
**JavaScript moderne — ECMAScript 2026 (ES2026)**

Version : Décembre 2026
Niveau : Débutant → Intermédiaire → Avancé
Domaine : Développement web, programmation et applications modernes

---

# 📑 SOMMAIRE

## PARTIE I — INTRODUCTION
1. Qu'est-ce que JavaScript ?
2. Histoire et évolution du langage
3. JavaScript et ECMAScript
4. Les environnements d'exécution
5. Installation et configuration
6. Premier programme JavaScript

## PARTIE II — LES FONDAMENTAUX
7. Syntaxe et commentaires
8. Variables et constantes
9. Types de données
10. Conversion et coercition
11. Opérateurs
12. Chaînes de caractères
13. Nombres et calculs
14. Conditions
15. Boucles et itérations
16. Fonctions
17. Portée des variables
18. Hoisting et temporal dead zone

## PARTIE III — STRUCTURES DE DONNÉES
19. Tableaux (Array)
20. Méthodes des tableaux
21. Objets (Object)
22. Manipulation des objets
23. Déstructuration
24. Spread et Rest
25. Map et WeakMap
26. Set et WeakSet
27. Itérateurs et générateurs

## PARTIE IV — PROGRAMMATION AVANCÉE
28. Gestion des erreurs
29. Expressions régulières
30. Fonctions fléchées
31. Closures
32. Récursivité
33. Programmation fonctionnelle
34. Programmation orientée objet
35. Classes et héritage
36. Prototypes et this
37. Méthodes statiques et privées

## PARTIE V — JAVASCRIPT DANS LE NAVIGATEUR
38. Comprendre le DOM
39. Sélectionner des éléments HTML
40. Modifier le contenu et les attributs
41. Manipuler les classes CSS
42. Créer et supprimer des éléments
43. Gestion des événements
44. Formulaires
45. Navigation et historique

## PARTIE VI — ASYNCHRONE ET RÉSEAU
46. Introduction à l'asynchrone
47. setTimeout et setInterval
48. Callbacks
49. Promesses (Promise)
50. async et await
51. Gestion des erreurs asynchrones
52. Fetch et requêtes HTTP
53. JSON et API REST
54. Event Loop et microtasks

## PARTIE VII — STOCKAGE ET MODULES
55. localStorage et sessionStorage
56. Cookies
57. IndexedDB
58. Modules JavaScript
59. Import et Export
60. JSON Modules

## PARTIE VIII — JAVASCRIPT MODERNE
61. Fonctionnalités ES2015 à ES2024
62. ECMAScript 2025
63. ECMAScript 2026
64. Compatibilité et détection des fonctionnalités

## PARTIE IX — OUTILS ET ÉCOSYSTÈME
65. Node.js
66. npm et gestion des dépendances
67. TypeScript
68. Bundlers et outils de compilation
69. Frameworks et bibliothèques
70. Tests et débogage

## PARTIE X — BONNES PRATIQUES
71. Qualité du code
72. Sécurité
73. Performances
74. Architecture et organisation
75. Erreurs fréquentes

## PARTIE XI — APPRENTISSAGE PRATIQUE
76. Exercices progressifs
77. Projets pratiques
78. Méthode d'apprentissage
79. Glossaire technique
80. Ressources officielles

---

# PARTIE I — INTRODUCTION

## 1. Qu'est-ce que JavaScript ?

JavaScript est un langage de programmation polyvalent, principalement utilisé pour rendre les pages web interactives et dynamiques.

Il constitue, avec HTML et CSS, l'une des trois technologies fondamentales du développement web.

Chaque technologie possède un rôle particulier :

| Technologie | Fonction |
|---|---|
| HTML | Structure et contenu d'une page |
| CSS | Apparence et mise en forme |
| JavaScript | Comportement et interactivité |

Exemple :

- HTML crée un bouton.
- CSS définit son apparence.
- JavaScript détermine ce qui se passe lorsqu'on clique dessus.

JavaScript permet notamment de :

- Manipuler le contenu d'une page web.
- Créer des interfaces interactives.
- Effectuer des calculs.
- Communiquer avec des serveurs.
- Manipuler des fichiers et des données.
- Développer des applications web.
- Créer des applications mobiles et desktop.
- Développer des serveurs et des API.
- Automatiser certaines tâches.
- Créer des jeux et des applications complexes.

Contrairement à une idée répandue, JavaScript ne fonctionne pas uniquement dans les navigateurs.

Il peut également être exécuté côté serveur grâce à des environnements comme Node.js, Deno et Bun.

**Attention : JavaScript et Java sont deux langages différents.**

Ils possèdent des noms similaires, mais leurs syntaxes, leurs écosystèmes et leurs modèles d'exécution sont distincts.

---

## 2. Histoire et évolution du langage

JavaScript a été créé en 1995 par Brendan Eich chez Netscape.

Son développement avait pour objectif de permettre aux pages web de devenir interactives.

Quelques dates importantes :

| Année | Évolution |
|---|---|
| 1995 | Création de JavaScript |
| 1997 | Première édition officielle d'ECMAScript |
| 2009 | ECMAScript 5 |
| 2015 | ECMAScript 2015 (ES6) |
| 2016 | ECMAScript 2016 (ES7) |
| 2017 | Introduction de async/await |
| 2020 | Introduction de BigInt et des opérateurs modernes |
| 2022 | Classes et fonctionnalités modernes supplémentaires |
| 2023 | Améliorations des tableaux et des méthodes de copie |
| 2024 | Array Grouping et autres améliorations |
| 2025 | Promise.try, nouvelles méthodes Set et Iterator |
| 2026 | Math.sumPrecise, Array.fromAsync et autres nouveautés |

Depuis 2015, ECMAScript évolue selon un cycle annuel de publication.

---

## 3. JavaScript et ECMAScript

Il est important de comprendre la différence entre ces deux termes.

### JavaScript

JavaScript désigne le langage utilisé par les développeurs.

### ECMAScript

ECMAScript est la norme officielle qui définit les règles du langage.

Elle précise notamment :

- La syntaxe.
- Les types de données.
- Les opérateurs.
- Les fonctions.
- Les objets.
- Les classes.
- Les comportements du langage.
- Les fonctionnalités natives.

L'organisme chargé de faire évoluer cette norme est Ecma International, notamment par l'intermédiaire du comité TC39.

**Exemple :**

Lorsque l'on parle de ES2026, on désigne la version 2026 de la spécification ECMAScript.

En décembre 2026 :

- ES2025 correspond à la 16ᵉ édition.
- ES2026 correspond à la 17ᵉ édition.

Attention : les fonctionnalités standardisées ne sont pas nécessairement disponibles immédiatement dans tous les navigateurs et environnements JavaScript.

---

## 4. Les environnements d'exécution

JavaScript peut fonctionner dans plusieurs environnements.

### 4.1 Navigateur web

Les navigateurs modernes intègrent un moteur JavaScript.

Exemples :

- Google Chrome : V8.
- Microsoft Edge : V8.
- Mozilla Firefox : SpiderMonkey.
- Safari : JavaScriptCore.

Le navigateur fournit également des API spécifiques :

- document
- window
- localStorage
- fetch
- setTimeout
- DOM
- Web Storage
- Web Workers

### 4.2 Node.js

Node.js permet d'exécuter JavaScript en dehors du navigateur.

Il est notamment utilisé pour :

- Développer des serveurs.
- Créer des API.
- Lire et écrire des fichiers.
- Automatiser des tâches.
- Développer des outils en ligne de commande.

### 4.3 Deno

Deno est un environnement JavaScript et TypeScript moderne.

Il propose notamment :

- Une gestion des permissions.
- Un support natif de TypeScript.
- Des outils intégrés.
- Une approche moderne des modules.

### 4.4 Bun

Bun est un environnement JavaScript performant qui regroupe plusieurs outils :

- Exécution JavaScript.
- Gestionnaire de paquets.
- Bundler.
- Test runner.

---

## 5. Installation et configuration

Pour commencer à programmer en JavaScript, il suffit de disposer :

1. D'un éditeur de code.
2. D'un navigateur web.
3. Éventuellement de Node.js pour exécuter JavaScript localement.

Éditeurs recommandés :

- Visual Studio Code.
- WebStorm.
- Zed.
- Sublime Text.

Site officiel de Node.js :

https://nodejs.org/

Site officiel de Visual Studio Code :

https://code.visualstudio.com/

---

## 6. Premier programme JavaScript

Créons un premier fichier :

**script.js**

```javascript
console.log("Bonjour, JavaScript !");
````



Pour l'exécuter avec Node.js \:

```
node script.js
```



Résultat \:

```
Bonjour, JavaScript !
```



### Liaison avec HTML

Pour utiliser JavaScript dans une page HTML \:

```
<!DOCTYPE html>
<html lang="fr">

<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">

    <title>Mon premier programme</title>

    <script src="script.js" defer></script>
</head>

<body>

    <h1>Bienvenue</h1>

    <button id="monBouton">
        Cliquer ici
    </button>

</body>
</html>
```



Fichier JavaScript \:

```
const bouton = document.querySelector("#monBouton");

bouton.addEventListener("click", () => {
    console.log("Le bouton a été cliqué !");
});
```



L'attribut `defer` permet de télécharger le fichier JavaScript pendant l'analyse HTML, puis de l'exécuter après l'analyse du document.

Pour un projet utilisant des modules, on peut également employer \:

```
<script type="module" src="script.js"></script>
```



---

# PARTIE II — LES FONDAMENTAUX

## 7\. Syntaxe et commentaires

JavaScript utilise une syntaxe relativement simple.

Les instructions sont généralement séparées par des retours à la ligne.

Le point-virgule `;` permet de terminer une instruction.

Il est recommandé de l'utiliser de manière cohérente.

### Commentaire sur une ligne

```
// Ceci est un commentaire.
const age = 25;
```



### Commentaire sur plusieurs lignes

```
/*
    Ceci est un commentaire
    sur plusieurs lignes.
*/

const nom = "Alice";
```



Les commentaires ne sont pas exécutés.

Ils servent à expliquer le fonctionnement du code.

---

## 8\. Variables et constantes

Une variable permet de stocker une valeur afin de la réutiliser.

JavaScript propose trois déclarations principales \:

- const
- let
- var

### 8.1 const

`const` permet de déclarer une variable qui ne pourra pas être réassignée.

```
const nom = "Alice";
const age = 25;
const actif = true;
```



Cette instruction est interdite \:

```
const age = 25;

age = 30; // TypeError
```



Une constante doit être initialisée au moment de sa déclaration.

```
const nom; // SyntaxError
```



Attention : `const` ne rend pas les objets immuables.

```
const utilisateur = {
    nom: "Alice",
    age: 25
};

utilisateur.age = 30; // Autorisé

// utilisateur = {}; // Interdit
```



La référence ne peut pas changer, mais le contenu de l'objet peut être modifié.

### 8.2 let

`let` permet de déclarer une variable dont la valeur peut évoluer.

```
let score = 0;

score = 10;
score = 20;

console.log(score); // 20
```



Il est particulièrement adapté aux compteurs, aux états et aux valeurs évolutives.

### 8.3 var

`var` est l'ancienne manière de déclarer des variables.

```
var message = "Bonjour";
```



Il est généralement déconseillé dans le code moderne à cause de sa portée fonctionnelle et de certains comportements historiques.

### 8.4 Tableau comparatif

| Déclaration | Réassignation | Redéclaration dans le même scope | Portée |
|--------|--------|--------|--------|
| const | Non | Non | Bloc |
| let | Oui | Non | Bloc |
| var | Oui | Oui | Fonction |

**Bonne pratique \:**

- Utiliser `const` par défaut.
- Utiliser `let` lorsqu'une réassignation est nécessaire.
- Éviter `var` dans les nouveaux projets.

---

## 9\. Types de données

JavaScript possède sept types primitifs et un type objet.

### 9.1 Les types primitifs

| Type | Description | Exemple |
|--------|--------|--------|
| String | Texte | "Bonjour" |
| Number | Nombres | 42, 3.14 |
| Boolean | Valeur logique | true |
| Undefined | Valeur non définie | undefined |
| Null | Absence intentionnelle de valeur | null |
| BigInt | Entiers de grande précision | 123456789n |
| Symbol | Identifiant unique | Symbol("id") |

### String

```
const prenom = "Alice";
const ville = 'Paris';
```



### Number

```
const age = 25;
const prix = 19.99;
const negatif = -10;
```



JavaScript utilise le type `Number` pour les nombres entiers et décimaux classiques.

### Boolean

```
const estConnecte = true;
const estAdmin = false;
```



### Undefined

Une variable déclarée sans valeur possède généralement la valeur `undefined`\.

```
let resultat;

console.log(resultat); // undefined
```



### Null

`null` représente une absence volontaire de valeur.

```
const utilisateur = null;
```



### BigInt

Permet de représenter des entiers dépassant la limite de précision du type Number.

```
const grandNombre = 900719925474099312345n;

console.log(grandNombre);
```



### Symbol

Chaque symbole créé est unique.

```
const id1 = Symbol("id");
const id2 = Symbol("id");

console.log(id1 === id2); // false
```



### 9.2 Les types objets

Les objets regroupent plusieurs valeurs dans une même structure.

Exemples \:

- Object.
- Array.
- Function.
- Date.
- Map.
- Set.
- RegExp.

```
const utilisateur = {
    nom: "Alice",
    age: 25,
    actif: true
};

const nombres = [10, 20, 30];
```



Les objets et les tableaux sont des valeurs de type objet.

Leur affectation copie une référence et non une copie indépendante de leur contenu.

### 9.3 Vérifier le type d'une valeur

L'opérateur `typeof` permet d'obtenir une représentation textuelle du type.

```
console.log(typeof "Bonjour"); // string
console.log(typeof 42);        // number
console.log(typeof true);      // boolean
console.log(typeof undefined); // undefined
console.log(typeof 123n);      // bigint
console.log(typeof Symbol());  // symbol
```



Attention aux particularités \:

```
console.log(typeof null);  // "object"
console.log(typeof []);     // "object"
console.log(typeof {});     // "object"
console.log(typeof (() => {})); // "function"
```



`typeof null` renvoie historiquement `"object"`\.

Pour vérifier un tableau \:

```
Array.isArray([1, 2, 3]); // true
```



---

## 10\. Conversion et coercition

JavaScript permet de convertir une valeur d'un type vers un autre.

Il existe deux formes principales \:

- Conversion explicite.
- Conversion implicite, appelée coercition.

### 10.1 Conversion en nombre

```
Number("42");      // 42
Number("3.14");    // 3.14
Number("bonjour"); // NaN
Number(true);      // 1
Number(false);     // 0
Number(null);      // 0
```



`parseInt()` extrait un entier depuis une chaîne.

```
parseInt("42px", 10); // 42
```



`parseFloat()` extrait un nombre décimal.

```
parseFloat("19.99€"); // 19.99
```



### 10.2 Conversion en chaîne

```
String(42);       // "42"
String(true);     // "true"
String(null);     // "null"
```



### 10.3 Conversion en booléen

```
Boolean(1);        // true
Boolean(0);        // false
Boolean("");       // false
Boolean("Bonjour"); // true
```



### 10.4 Valeurs falsy

Les valeurs suivantes sont considérées comme fausses dans un contexte booléen \:

- false
- 0
- \-0
- 0n
- ""
- null
- undefined
- NaN

Toutes les autres valeurs sont généralement considérées comme vraies, y compris \:

```
Boolean([]); // true
Boolean({}); // true
Boolean("0"); // true
```



---

## 11\. Opérateurs

Les opérateurs permettent d'effectuer des opérations sur des valeurs.

### 11.1 Opérateurs arithmétiques

| Opérateur | Fonction | Exemple |
|--------|--------|--------|
| \+ | Addition | 10 + 5 |
| \- | Soustraction | 10 - 5 |
| \* | Multiplication | 10 \* 5 |
| / | Division | 10 / 5 |
| % | Modulo | 10 % 3 |
| \*\* | Puissance | 2 \*\* 3 |
| \++ | Incrémentation | x++ |
| \-- | Décrémentation | x-- |

Exemple \:

```
const a = 10;
const b = 3;

console.log(a + b); // 13
console.log(a - b); // 7
console.log(a * b); // 30
console.log(a / b); // 3.333...
console.log(a % b); // 1
console.log(a ** b); // 1000
```



### 11.2 Opérateurs d'affectation

```
let score = 10;

score += 5; // score = score + 5
score -= 2; // score = score - 2
score *= 3; // score = score * 3
score /= 2; // score = score / 2
score %= 4; // score = score % 4
```



### 11.3 Opérateurs de comparaison

&#124; Opérateur &#124; Signification &#124;
&#124;---&#124;---&#124;
&#124; == &#124; Égalité avec conversion éventuelle &#124;
&#124; === &#124; Égalité stricte &#124;
&#124; \!= &#124; Différence avec conversion éventuelle &#124;
&#124; \!== &#124; Différence stricte &#124;
&#124; > &#124; Supérieur &#124;
&#124; \< &#124; Inférieur &#124;
&#124; >= &#124; Supérieur ou égal &#124;
&#124;