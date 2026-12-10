# 📘 GUIDE COMPLET DU CSS

## Apprendre, comprendre et maîtriser les feuilles de style en cascade

**Niveau :** Débutant → Intermédiaire → Avancé\
**Technologie :** CSS (Cascading Style Sheets)\
**Référence :** CSS moderne — Modules du W3C\
**Objectif :** Apprendre à concevoir des interfaces web esthétiques, structurées, responsives, accessibles et performantes.

---

# SOMMAIRE

1. Introduction au CSS
2. Histoire et évolution du CSS
3. Intégrer le CSS dans une page HTML
4. Comprendre la syntaxe CSS
5. Les sélecteurs CSS
6. La cascade, l'héritage et la spécificité
7. Les couleurs et les arrière-plans
8. Les unités de mesure
9. Le modèle de boîte (Box Model)
10. Les bordures, contours et ombres
11. La typographie et la mise en forme du texte
12. Le système de positionnement
13. Le système d'affichage (display)
14. Flexbox : organiser les éléments sur un axe
15. CSS Grid : créer des mises en page complexes
16. Les dimensions et le dimensionnement
17. Les images, vidéos et objets multimédias
18. Les pseudo-classes et pseudo-éléments
19. Les transitions et transformations
20. Les animations CSS
21. Le Responsive Design
22. Les variables CSS et les fonctions
23. Les propriétés logiques
24. Les formulaires et les interactions
25. Les filtres, masques et effets visuels
26. Les débordements et le défilement
27. Les règles CSS (@rules)
28. Les fonctionnalités modernes du CSS
29. L'accessibilité et les bonnes pratiques
30. L'optimisation et les performances
31. Architecture et organisation d'un projet CSS
32. Répertoire des propriétés CSS
33. Répertoire des fonctions CSS
34. Exercices pratiques
35. Projet final : création d'une interface responsive
36. Ressources et documentation officielle

---

# 1. INTRODUCTION AU CSS

## 1.1. Qu'est-ce que le CSS ?

Le CSS signifie **Cascading Style Sheets**, que l'on traduit en français par « feuilles de style en cascade ».

C'est un langage de feuilles de style permettant de contrôler l'apparence et la présentation des documents HTML.

Il permet notamment de gérer :

- Les couleurs et les arrière-plans.
- Les polices et la typographie.
- Les dimensions des éléments.
- Les espacements et les marges.
- Les bordures et les ombres.
- L'organisation et la disposition des éléments.
- Les animations et les transitions.
- L'adaptation aux différentes tailles d'écran.
- Les interactions visuelles.

### HTML, CSS et JavaScript : quelles différences ?

Ces trois technologies remplissent des fonctions complémentaires.

| Technologie | Fonction                  | Exemple                                   |
| ----------- | ------------------------- | ----------------------------------------- |
| HTML        | Structure et contenu      | Créer un titre ou un paragraphe           |
| CSS         | Apparence et présentation | Modifier la couleur ou la disposition     |
| JavaScript  | Comportement et logique   | Réagir à un clic ou récupérer des données |

**Exemple :**

HTML :

```
<h1>Bienvenue sur mon site</h1>
<p>Découvrez mon univers.</p>
<button>En savoir plus</button>
```

CSS :

```
h1 {
    color: #2563eb;
    font-size: 32px;
}

p {
    color: #555;
}

button {
    background-color: #2563eb;
    color: white;
    padding: 12px 20px;
    border: none;
    border-radius: 8px;
}
```

JavaScript :

```
document.querySelector("button").addEventListener("click", () => {
    alert("Bienvenue !");
});
```

**À retenir :** HTML construit, CSS présente et JavaScript rend interactif.

## 1.2. Pourquoi utiliser le CSS ?

Sans CSS, un document HTML possède une présentation très limitée.

Le CSS permet de séparer le contenu de son apparence.

Cette séparation apporte plusieurs avantages :

- Maintenance : modifier l'apparence d'un site sans modifier son HTML.
- Réutilisation : appliquer les mêmes styles à plusieurs pages.
- Cohérence : conserver une identité visuelle uniforme.
- Adaptabilité : proposer une interface adaptée aux mobiles, tablettes et ordinateurs.
- Performance : mutualiser les feuilles de style et exploiter la mise en cache du navigateur.

---

# 2. HISTOIRE ET ÉVOLUTION DU CSS

Le CSS a été proposé au milieu des années 1990 par Håkon Wium Lie, puis développé avec Bert Bos.

### Les grandes étapes

| Période     | Évolution                                                                                          |
| ----------- | -------------------------------------------------------------------------------------------------- |
| 1996        | Publication de CSS 1                                                                               |
| 1998        | Publication de CSS 2                                                                               |
| 2011        | CSS 2.1 devient une recommandation du W3C                                                          |
| Depuis 2011 | Développement progressif des modules CSS3                                                          |
| Années 2010 | Adoption massive de Flexbox, Grid et des media queries                                             |
| Années 2020 | Développement des Container Queries, des propriétés logiques et des nouvelles fonctions de couleur |
| 2025-2026   | Évolution continue des modules CSS indépendants                                                    |

### Existe-t-il un CSS4 ?

Il n'existe pas de version globale officielle appelée CSS4.

Depuis CSS3, le CSS évolue par modules indépendants.

Chaque module possède son propre niveau de maturité et sa propre progression.

Exemples :

- CSS Selectors Level 4.
- CSS Grid Layout Level 2.
- CSS Color Level 5.
- CSS Cascading and Inheritance Level 5.

Le CSS Snapshot publié par le W3C rassemble périodiquement les principales évolutions du langage.

**Important :** une fonctionnalité récente n'est pas nécessairement prise en charge par tous les navigateurs. Il faut vérifier sa compatibilité avant de l'utiliser en production.

---

# 3. INTÉGRER LE CSS DANS UNE PAGE HTML

Il existe trois méthodes principales pour intégrer du CSS.

## 3.1. CSS en ligne (Inline CSS)

Le CSS est directement écrit dans l'attribut `style` d'un élément HTML.

```
<p style="color: red; font-size: 20px;">
    Ceci est un paragraphe rouge.
</p>
```

**Avantages :**

- Rapide pour tester une propriété.
- Simple pour une modification ponctuelle.

**Inconvénients :**

- Difficile à maintenir.
- Peu réutilisable.
- Mélange le contenu et la présentation.

Cette méthode est généralement déconseillée pour structurer un véritable projet.

## 3.2. CSS interne (Internal CSS)

Le CSS est écrit dans une balise `<style>`, généralement placée dans le `<head>`.

```
<!DOCTYPE html>
<html lang="fr">
<head>
    <meta charset="UTF-8">
    <title>Mon site</title>

    <style>
        h1 {
            color: blue;
        }

        p {
            font-size: 18px;
        }
    </style>
</head>
<body>
    <h1>Bienvenue</h1>
    <p>Mon premier paragraphe.</p>
</body>
</html>
```

**Avantages :**

- Aucun fichier CSS supplémentaire.
- Pratique pour une page HTML isolée.

**Inconvénients :**

- Peu pratique pour les projets comportant plusieurs pages.
- Le code HTML devient plus volumineux.

## 3.3. CSS externe (External CSS)

Le CSS est placé dans un fichier indépendant portant l'extension `.css`.

Exemple d'organisation :

```
mon-projet/
│
├── index.html
├── style.css
│
└── images/
    └── logo.png
```

Dans le fichier HTML :

```
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">

    <title>Mon site</title>

    <link rel="stylesheet" href="style.css">
</head>
```

Dans `style.css` :

```
body {
    background-color: #f5f5f5;
    font-family: Arial, sans-serif;
}

h1 {
    color: #2563eb;
}
```

**Bonne pratique :** privilégier les feuilles de style externes pour les projets web.

---

# 4. COMPRENDRE LA SYNTAXE CSS

Une règle CSS est composée d'un sélecteur, d'un bloc de déclaration, de propriétés et de valeurs.

### Structure générale

```
selecteur {
    propriete: valeur;
}
```

Exemple :

```
h1 {
    color: blue;
    font-size: 32px;
    text-align: center;
}
```

Décomposition :

| Élément        | Signification       |
| -------------- | ------------------- |
| `h1`           | Sélecteur           |
| `{ }`          | Bloc de déclaration |
| `color`        | Propriété           |
| `blue`         | Valeur              |
| `color: blue;` | Déclaration         |

### Plusieurs déclarations

```
.card {
    width: 300px;
    padding: 20px;
    background-color: white;
    border-radius: 12px;
}
```

Chaque déclaration se termine généralement par un point-virgule.

### Les commentaires

Les commentaires permettent d'expliquer le code sans modifier son fonctionnement.

```
/* Ceci est un commentaire CSS */

/*
    Ceci est un commentaire
    sur plusieurs lignes.
*/

h1 {
    color: red; /* Couleur du titre */
}
```

### Regrouper plusieurs sélecteurs

```
h1,
h2,
h3 {
    font-family: Arial, sans-serif;
    color: #222;
}
```

Les trois éléments reçoivent les mêmes déclarations.

---

# 5. LES SÉLECTEURS CSS

Les sélecteurs permettent de cibler les éléments HTML auxquels appliquer des styles.

## 5.1. Sélecteur universel

Le symbole `*` cible tous les éléments.

```
* {
    margin: 0;
    padding: 0;
    box-sizing: border-box;
}
```

Il est fréquemment utilisé pour établir une base de styles cohérente.

## 5.2. Sélecteur par balise

Il cible tous les éléments d'un type HTML.

```
p {
    color: #555;
}

h1 {
    font-size: 36px;
}

button {
    cursor: pointer;
}
```

## 5.3. Sélecteur par classe

Le point `.` permet de cibler une classe HTML.

HTML :

```
<p class="description">Un texte descriptif.</p>
<p class="description">Un autre texte.</p>
```

CSS :

```
.description {
    color: gray;
    font-size: 18px;
}
```

Une classe peut être utilisée sur plusieurs éléments.

C'est l'un des sélecteurs les plus utilisés pour concevoir des interfaces.

## 5.4. Sélecteur par identifiant

Le symbole `#` permet de cibler un identifiant.

HTML :

```
<div id="header">
    Mon en-tête
</div>
```

CSS :

```
#header {
    background-color: black;
    color: white;
}
```

Un identifiant doit être unique dans un document HTML.

## 5.5. Sélecteur descendant

L'espace permet de cibler un élément situé n'importe où à l'intérieur d'un autre.

```
article p {
    color: gray;
}
```

Tous les paragraphes descendants d'un article sont concernés.

## 5.6. Sélecteur enfant direct

Le symbole `>` cible uniquement les enfants directs.

```
article > p {
    color: blue;
}
```

Un paragraphe situé dans un autre conteneur intermédiaire ne sera pas concerné.

## 5.7. Sélecteur de frère adjacent

Le symbole `+` cible le premier élément situé immédiatement après un autre élément.

```
h2 + p {
    margin-top: 0;
}
```

## 5.8. Sélecteur de frères généraux

Le symbole `~` cible les frères suivants partageant le même parent.

```
h2 ~ p {
    color: gray;
}
```

## 5.9. Sélecteurs d'attributs

Ils permettent de cibler les éléments possédant certains attributs.

```
input[type="text"] {
    border: 1px solid gray;
}

input[type="email"] {
    border: 1px solid blue;
}

a[target="_blank"] {
    color: purple;
}
```

Principaux opérateurs :

| Sélecteur          | Signification          |                                           |
| ------------------ | ---------------------- | ----------------------------------------- |
| `[attr]`           | Possède l'attribut     |                                           |
| `[attr="valeur"]`  | Valeur exacte          |                                           |
| `[attr^="valeur"]` | Commence par           |                                           |
| `[attr$="valeur"]` | Termine par            |                                           |
| `[attr*="valeur"]` | Contient               |                                           |
| `[attr~="valeur"]` | Contient un mot précis |                                           |
| \`[attr            | ="valeur"]\`           | Valeur exacte ou préfixe suivi d'un tiret |

Exemple :

```
a[href^="https"] {
    color: green;
}
```

Cible les liens dont l'adresse commence par `https`.

---

# 6. LA CASCADE, L'HÉRITAGE ET LA SPÉCIFICITÉ

Ces trois mécanismes constituent le cœur du fonctionnement du CSS.

## 6.1. La cascade

Lorsque plusieurs règles CSS ciblent le même élément, le navigateur doit déterminer laquelle appliquer.

Il prend notamment en compte :

1. L'origine et l'importance de la déclaration.
2. La couche de cascade (`@layer`).
3. La spécificité.
4. L'ordre d'apparition lorsque les autres critères sont équivalents.

Exemple :

```
p {
    color: blue;
}

p {
    color: red;
}
```

Le paragraphe sera rouge, car les deux sélecteurs ont la même spécificité et la dernière déclaration l'emporte.

## 6.2. La spécificité

La spécificité permet de déterminer la priorité d'un sélecteur lorsque les déclarations sont en concurrence au même niveau de cascade.

On distingue quatre composantes :

| Composante | Sélecteurs                           |
| ---------- | ------------------------------------ |
| A          | Styles en ligne                      |
| B          | Identifiants `#id`                   |
| C          | Classes, attributs et pseudo-classes |
| D          | Balises et pseudo-éléments           |

Exemple :

```
p {
    color: blue;
}

.description {
    color: green;
}

#texte {
    color: red;
}
```

HTML :

```
<p id="texte" class="description">
    Mon texte
</p>
```

Le texte sera rouge, car le sélecteur par identifiant possède une spécificité supérieure.

**Attention :** la spécificité ne remplace pas l'ordre de la cascade. Les couches, l'importance et l'origine interviennent avant elle.

## 6.3. Le mot-clé !important

`!important` augmente la priorité d'une déclaration dans la cascade.

```
p {
    color: red !important;
}
```

Il peut rendre une règle difficile à remplacer.

Son utilisation doit rester exceptionnelle.

## 6.4. L'héritage

Certaines propriétés CSS sont transmises automatiquement des éléments parents aux éléments enfants.

Propriétés généralement héritées :

- `color`
- `font-family`
- `font-size`
- `font-weight`
- `line-height`
- `text-align`
- `visibility`

Propriétés généralement non héritées :

- `margin`
- `padding`
- `border`
- `width`
- `height`
- `background`

Exemple :

```
body {
    color: #333;
    font-family: Arial, sans-serif;
}
```

Les éléments descendants héritent généralement de la couleur et de la police.

## 6.5. Les mots-clés globaux

| Valeur         | Fonction                                                |
| -------------- | ------------------------------------------------------- |
| `inherit`      | Hérite de la valeur du parent                           |
| `initial`      | Utilise la valeur initiale définie par CSS              |
| `unset`        | Se comporte comme inherit ou initial selon la propriété |
| `revert`       | Revient à une valeur issue d'une origine précédente     |
| `revert-layer` | Revient à une valeur provenant d'une couche précédente  |

Exemple :

```
button {
    color: inherit;
    font: inherit;
}
```

---

# 7. LES COULEURS ET LES ARRIÈRE-PLANS

## 7.1. Définir une couleur

La propriété `color` définit la couleur du texte.

```
p {
    color: red;
}
```

CSS propose plusieurs formats.

### Noms de couleurs

```
h1 {
    color: crimson;
}
```

### Hexadécimal

```
h1 {
    color: #ff0000;
}
```

Format court :

```
h1 {
    color: #f00;
}
```

Avec transparence :

```
h1 {
    color: #ff000080;
}
```

### RGB

```
h1 {
    color: rgb(255, 0, 0);
}
```

### RGBA et transparence

```
h1 {
    color: rgba(255, 0, 0, 0.5);
}
```

La syntaxe moderne permet également :

```
h1 {
    color: rgb(255 0 0 / 50%);
}
```

### HSL

HSL signifie :

- Hue : teinte.
- Saturation : saturation.
- Lightness : luminosité.

```
h1 {
    color: hsl(0 100% 50%);
}
```

### OKLCH

OKLCH permet de définir des couleurs dans un espace perceptuel plus adapté à la création de palettes cohérentes.

```
h1 {
    color: oklch(60% 0.2 250);
}
```

## 7.2. Couleur de fond

La propriété `background-color` définit la couleur d'arrière-plan d'un élément.

```
body {
    background-color: #f4f4f5;
}
```

## 7.3. Image d'arrière-plan

La propriété `background-image` permet d'utiliser une image comme fond.

```
body {
    background-image: url("images/fond.jpg");
}
```

## 7.4. Répétition

```
body {
    background-repeat: no-repeat;
}
```

Valeurs principales :

- `repeat`
- `repeat-x`
- `repeat-y`
- `no-repeat`
- `space`
- `round`

## 7.5. Positionnement du fond

```
body {
    background-position: center center;
}
```

Autres valeurs :

- `top`
- `bottom`
- `left`
- `right`
- `center`

## 7.6. Taille de l'image

```
body {
    background-size: cover;
}
```

| Valeur      | Fonction                                            |
| ----------- | --------------------------------------------------- |
| `cover`     | Remplit toute la zone, quitte à recadrer            |
| `contain`   | Affiche toute l'image, quitte à laisser des espaces |
| `auto`      | Conserve la taille intrinsèque                      |
| `100% 100%` | Étire l'image sur les deux dimensions               |

## 7.7. Fixer l'arrière-plan

```
body {
    background-attachment: fixed;
}
```

Valeurs :

- `scroll`
- `fixed`
- `local`

## 7.8. Les dégradés

Les dégradés sont des images générées directement par CSS.

### Dégradé linéaire

```
.hero {
    background: linear-gradient(
        90deg,
        #2563eb,
        #9333ea
    );
}
```

### Dégradé radial

```
.hero {
    background: radial-gradient(
        circle,
        #ffffff,
        #2563eb
    );
}
```

### Dégradé conique

```
.hero {
    background: conic-gradient(
        red,
        yellow,
        green,
        blue,
        red
    );
}
```

### Dégradé répétitif

```
.hero {
    background: repeating-linear-gradient(
        45deg,
        #222 0 10px,
        #555 10px 20px
    );
}
```

## 7.9. Raccourci background

Plusieurs propriétés d'arrière-plan peuvent être regroupées.

```
.hero {
    background:
        linear-gradient(rgb(0 0 0 / 40%), rgb(0 0 0 / 40%)),
        url("images/hero.jpg") center / cover no-repeat;
}
```

---

# 8. LES UNITÉS DE MESURE

Les unités CSS servent à définir les dimensions, les espacements, les tailles de texte et d'autres valeurs.

## 8.1. Unités absolues

| Unité | Signification |
| ----- | ------------- |
| `px`  | Pixel CSS     |
| `cm`  | Centimètre    |
| `mm`  | Millimètre    |
| `in`  | Pouce         |
| `pt`  | Point         |
| `pc`  | Pica          |

Exemple :

```
h1 {
    font-size: 32px;
}
```

Le pixel CSS est une unité de référence logique, pas nécessairement un pixel physique de l'écran.

## 8.2. Unités relatives à la typographie

### em

`1em` correspond généralement à la taille de police calculée de l'élément concerné.

```
.parent {
    font-size: 20px;
}

.child {
    font-size: 1.5em;
}
```

La taille de texte de l'enfant sera de 30px.

### rem

`rem` est relatif à la taille de police de l'élément racine, généralement `<html>`.

```
html {
    font-size: 16px;
}

h1 {
    font-size: 2rem;
}
```

Le titre aura une taille de 32px.

**Bonne pratique :** utiliser `rem` pour de nombreuses dimensions et tailles de texte afin de faciliter l'adaptation globale.

## 8.3. Unités relatives au viewport

| Unité  | Fonction                               |
| ------ | -------------------------------------- |
| `vw`   | 1 % de la largeur du viewport          |
| `vh`   | 1 % de la hauteur du viewport          |
| `vi`   | 1 % de la dimension inline du viewport |
| `vb`   | 1 % de la dimension block du viewport  |
| `vmin` | Plus petite dimension du viewport      |
| `vmax` | Plus grande dimension du viewport      |

Exemple :

```
.hero {
    width: 100vw;
    min-height: 100vh;
}
```

Pour les interfaces mobiles, `dvh`, `svh` et `lvh` permettent de gérer plus finement les variations de hauteur du viewport liées aux interfaces du navigateur.

```
.hero {
    min-height: 100dvh;
}
```

## 8.4. Pourcentage

Le `%` dépend du contexte de calcul de la propriété.

```
.container {
    width: 80%;
}
```

## 8.5. Unités relatives aux conteneurs

Les unités `cqw`, `cqh`, `cqi` et `cqb` permettent de dimensionner des éléments par rapport à un conteneur de requête.

Exemple :

```
.parent {
    container-type: inline-size;
}

.child {
    font-size: 5cqi;
}
```

---

# 9. LE MODÈLE DE BOÎTE (BOX MODEL)

Chaque élément HTML est représenté par une boîte rectangulaire dans le modèle de mise en page CSS.

Cette boîte comporte quatre zones.

1. Content : contenu.
2. Padding : espace intérieur.
3. Border : bordure.
4. Margin : marge extérieure.

## 9.1. Content

Le contenu correspond à la zone occupée par le texte, l'image ou les éléments internes.

```
.card {
    width: 300px;
    height: 200px;
}
```

## 9.2. Padding

Le padding définit l'espace intérieur entre le contenu et la bordure.

```
.card {
    padding: 20px;
}
```

Différentes écritures :

```
.card {
    padding: 20px;
}
```

Les quatre côtés ont 20px.

```
.card {
    padding: 10px 20px;
}
```

10px en haut et en bas, 20px à gauche et à droite.

```
.card {
    padding: 10px 20px 30px;
}
```

Haut : 10px, côtés : 20px, bas : 30px.

```
.card {
    padding: 10px 20px 30px 40px;
}
```

Ordre : haut, droite, bas, gauche.

## 9.3. Margin

La margin définit l'espace extérieur d'un élément.

```
.card {
    margin: 20px;
}
```

Centrer horizontalement un bloc :

```
.container {
    width: 80%;
    margin-inline: auto;
}
```

## 9.4. Border

La bordure entoure le padding et le contenu.

```
.card {
    border: 2px solid black;
}
```

## 9.5. Box-sizing

Par défaut, `box-sizing: content-box` signifie que `width` ne comprend pas le padding ni la bordure.

Exemple :

```
.box {
    width: 300px;
    padding: 20px;
    border: 5px solid black;
}
```

Largeur extérieure réelle :

300 + 40 + 10 = 350px.

Avec `border-box` :

```
*,
*::before,
*::after {
    box-sizing: border-box;
}
```

La largeur déclarée inclut le contenu, le padding et la bordure.

**Bonne pratique :** utiliser cette règle dans la plupart des projets modernes.

---

# 10. LES BORDURES, CONTOURS ET OMBRES

## 10.1. Border

```
.card {
    border: 2px solid #2563eb;
}
```

Les trois composants :

- `border-width` : épaisseur.
- `border-style` : style.
- `border-color` : couleur.

Styles possibles :

- `none`
- `solid`
- `dashed`
- `dotted`
- `double`
- `groove`
- `ridge`
- `inset`
- `outset`

## 10.2. Border-radius

Permet d'arrondir les coins.

```
.card {
    border-radius: 12px;
}
```

Créer un cercle :

```
.avatar {
    width: 100px;
    aspect-ratio: 1;
    border-radius: 50%;
}
```

## 10.3. Outline

Le contour est dessiné autour de l'élément, sans occuper d'espace dans le modèle de boîte.

```
button:focus-visible {
    outline: 3px solid blue;
    outline-offset: 4px;
}
```

Contrairement à `border`, `outline` ne modifie pas les dimensions de la boîte.

## 10.4. Box-shadow

Permet d'ajouter une ombre à un élément.

```
.card {
    box-shadow: 0 4px 12px rgb(0 0 0 / 15%);
}
```

Syntaxe :

```
box-shadow: offset-x offset-y blur spread color;
```

Exemple :

```
.card {
    box-shadow: 5px 5px 10px 2px rgba(0, 0, 0, 0.2);
}
```

## 10.5. Ombre intérieure

```
.card {
    box-shadow: inset 0 2px 8px rgb(0 0 0 / 20%);
}
```

## 10.6. Plusieurs ombres

```
.card {
    box-shadow:
        0 2px 5px rgb(0 0 0 / 10%),
        0 10px 30px rgb(0 0 0 / 8%);
}
```

---

# 11. LA TYPOGRAPHIE ET LA MISE EN FORME DU TEXTE

## 11.1. Font-family

Définit la police utilisée.

```
body {
    font-family: Arial, Helvetica, sans-serif;
}
```

Polices génériques :

- `serif`
- `sans-serif`
- `monospace`
- `cursive`
- `fantasy`
- `system-ui`

## 11.2. Font-size

Définit la taille du texte.

```
h1 {
    font-size: 36px;
}
```

## 11.3. Font-weight

Définit l'épaisseur des caractères.

```
p {
    font-weight: 400;
}

h1 {
    font-weight: 700;
}
```

Valeurs courantes :

| Valeur | Signification |
| ------ | ------------- |
| 100    | Thin          |
| 200    | Extra Light   |
| 300    | Light         |
| 400    | Normal        |
| 500    | Medium        |
| 600    | Semi Bold     |
| 700    | Bold          |
| 800    | Extra Bold    |
| 900    | Black         |

La disponibilité dépend de la police utilisée.

## 11.4. Font-style

```
p {
    font-style: italic;
}
```

Valeurs :

- `normal`
- `italic`
- `oblique`

## 11.5. Line-height

Définit la hauteur de ligne.

```
p {
    line-height: 1.6;
}
```

Cette propriété améliore la lisibilité des textes.

## 11.6. Text-align

```
h1 {
    text-align: center;
}
```

Valeurs :

- `left`
- `right`
- `center`
- `justify`
- `start`
- `end`

## 11.7. Text-decoration

Permet d'ajouter une décoration au texte.

```
a {
    text-decoration: none;
}
```

```
a {
    text-decoration: underline;
}
```

Propriétés associées :

- `text-decoration-line`
- `text-decoration-color`
- `text-decoration-style`
- `text-decoration-thickness`

## 11.8. Text-transform

Modifie la casse du texte affiché.

```
.uppercase {
    text-transform: uppercase;
}

.lowercase {
    text-transform: lowercase;
}

.capitalize {
    text-transform: capitalize;
}
```

## 11.9. Letter-spacing

Contrôle l'espacement entre les caractères.

```
h1 {
    letter-spacing: 2px;
}
```

## 11.10. Word-spacing

Contrôle l'espacement entre les mots.

```
p {
    word-spacing: 5px;
}
```

## 11.11. Text-shadow

Ajoute une ombre au texte.

```
h1 {
    text-shadow: 2px 2px 4px rgb(0 0 0 / 30%);
}
```

## 11.12. Text-overflow

Gère l'affichage du texte lorsqu'il dépasse une zone.

```
.description {
    white-space: nowrap;
    overflow: hidden;
    text-overflow: ellipsis;
}
```

Résultat : le texte est tronqué avec des points de suspension.

## 11.13. Gestion des retours à la ligne

```
p {
    overflow-wrap: anywhere;
}
```

Autres propriétés :

- `white-space`
- `word-break`
- `hyphens`
- `text-wrap`

Exemple :

```
h1 {
    text-wrap: balance;
}
```

Cette valeur aide à équilibrer les lignes d'un titre.

---

# 12. LE SYSTÈME DE POSITIONNEMENT

La propriété `position` permet de modifier le positionnement d'un élément.

## 12.1. Static

Positionnement normal par défaut.

```
.box {
    position: static;
}
```

Les propriétés `top`, `right`, `bottom` et `left` ne déplacent pas un élément statique.

## 12.2. Relative

L'élément reste dans le flux normal, mais peut être décalé par rapport à sa position initiale.

```
.box {
    position: relative;
    top: 10px;
    left: 20px;
}
```

Il conserve sa place initiale dans le flux.

## 12.3. Absolute

L'élément est retiré du flux normal et positionné par rapport à son bloc contenant de référence.

```
.parent {
    position: relative;
}

.child {
    position: absolute;
    top: 10px;
    right: 10px;
}
```

Le parent sert ici de référence.

## 12.4. Fixed

L'élément est généralement positionné par rapport au viewport.

```
.menu {
    position: fixed;
    top: 0;
    left: 0;
    width: 100%;
}
```

Attention : certains ancêtres avec des propriétés particulières, notamment `transform`, peuvent modifier le bloc contenant de référence.

## 12.5. Sticky

L'élément se comporte normalement jusqu'à atteindre un seuil de défilement.

```
header {
    position: sticky;
    top: 0;
    z-index: 100;
}
```

Il reste ensuite collé à cette position dans les limites de son conteneur.

## 12.6. Z-index

Permet de gérer l'ordre d'empilement des éléments positionnés et de certains éléments dans les contextes d'empilement.

```
.modal {
    position: fixed;
    z-index: 1000;
}
```

Attention : `z-index` ne fonctionne pas comme un ordre global universel. Les contextes d'empilement peuvent isoler les éléments les uns des autres.

---

# 13. LE SYSTÈME D'AFFICHAGE (DISPLAY)

La propriété `display` définit le comportement de mise en page d'un élément.

## 13.1. Block

L'élément se comporte comme un bloc.

```
div {
    display: block;
}
```

Caractéristiques générales :

- Commence sur une nouvelle ligne.
- Occupe généralement toute la largeur disponible.
- Peut recevoir des dimensions.

Exemples HTML : `div`, `section`, `article`, `p`.

## 13.2. Inline

L'élément reste dans le flux du texte.

```
span {
    display: inline;
}
```

Les dimensions `width` et `height` ne contrôlent pas directement sa boîte comme pour un bloc classique.

Exemples : `span`, `a`, `strong`.

## 13.3. Inline-block

Combine le comportement en ligne et la possibilité de définir des dimensions.

```
.badge {
    display: inline-block;
    padding: 8px 12px;
}
```

## 13.4. None

Masque l'élément et le retire de la mise en page.

```
.menu {
    display: none;
}
```

## 13.5. Autres valeurs

| Valeur        | Fonction                                      |
| ------------- | --------------------------------------------- |
| `flex`        | Active Flexbox                                |
| `inline-flex` | Flexbox en ligne                              |
| `grid`        | Active CSS Grid                               |
| `inline-grid` | Grid en ligne                                 |
| `table`       | Comportement de tableau                       |
| `flow-root`   | Crée un nouveau contexte de formatage de bloc |
| `contents`    | Supprime la boîte principale de l'élément     |

---

# 14. FLEXBOX : ORGANISER LES ÉLÉMENTS SUR UN AXE

Flexbox est un système de mise en page unidimensionnel.

Il permet d'organiser des éléments sur une ligne ou une colonne.

## 14.1. Activer Flexbox

```
.container {
    display: flex;
}
```

Le conteneur devient un conteneur flexible.

Ses enfants directs deviennent des éléments flexibles.

## 14.2. Flex-direction

Définit l'axe principal.

```
.container {
    flex-direction: row;
}
```

Valeurs :

- `row` : ligne horizontale.
- `row-reverse` : ligne inversée.
- `column` : colonne verticale.
- `column-reverse` : colonne inversée.

## 14.3. Justify-content

Aligne les éléments sur l'axe principal.

```
.container {
    display: flex;
    justify-content: center;
}
```

Valeurs courantes :

| Valeur          | Fonction                   |
| --------------- | -------------------------- |
| `flex-start`    | Début de l'axe             |
| `flex-end`      | Fin de l'axe               |
| `center`        | Centre                     |
| `space-between` | Espace entre les éléments  |
| `space-around`  | Espace autour des éléments |
| `space-evenly`  | Espacement égal            |

## 14.4. Align-items

Aligne les éléments sur l'axe transversal.

```
.container {
    display: flex;
    align-items: center;
}
```

Valeurs :

- `stretch`
- `flex-start`
- `flex-end`
- `center`
- `baseline`

## 14.5. Flex-wrap

Autorise les éléments à passer à la ligne.

```
.container {
    display: flex;
    flex-wrap: wrap;
}
```

Valeurs :

- `nowrap`
- `wrap`
- `wrap-reverse`

## 14.6. Gap

Définit l'espacement entre les éléments.

```
.container {
    display: flex;
    gap: 20px;
}
```

## 14.7. Flex-grow

Détermine la capacité d'un élément à récupérer l'espace disponible.

```
.item {
    flex-grow: 1;
}
```

## 14.8. Flex-shrink

Détermine la capacité d'un élément à rétrécir.

```
.item {
    flex-shrink: 1;
}
```

## 14.9. Flex-basis

Définit la taille de base d'un élément flexible.

```
.item {
    flex-basis: 200px;
}
```

## 14.10. Flex

Raccourci regroupant les trois propriétés précédentes.

```
.item {
    flex: 1;
}
```

## 14.11. Align-self

Permet de modifier individuellement l'alignement transversal d'un élément.

```
.item-special {
    align-self: flex-end;
}
```

## 14.12. Order

Modifie l'ordre visuel des éléments.

```
.item {
    order: 2;
}
```

Attention : modifier l'ordre visuel ne modifie pas nécessairement l'ordre de lecture ou de navigation au clavier.

## 14.13. Exemple complet : navigation horizontale

HTML :

```
<nav class="navigation">
    <a href="#">Accueil</a>
    <a href="#">Services</a>
    <a href="#">À propos</a>
    <a href="#">Contact</a>
</nav>
```

CSS :

```
.navigation {
    display: flex;
    align-items: center;
    justify-content: space-between;
    gap: 20px;
    padding: 20px;
    background-color: #222;
}

.navigation a {
    color: white;
    text-decoration: none;
}
```

---

# 15. CSS GRID : CRÉER DES MISES EN PAGE COMPLEXES

CSS Grid est un système de mise en page bidimensionnel.

Il permet de contrôler simultanément les lignes et les colonnes.

## 15.1. Activer Grid

```
.container {
    display: grid;
}
```

## 15.2. Définir les colonnes

```
.container {
    display: grid;
    grid-template-columns: 200px 200px 200px;
}
```

Crée trois colonnes de 200px.

## 15.3. L'unité fr

L'unité `fr` représente une fraction de l'espace disponible dans la grille.

```
.container {
    display: grid;
    grid-template-columns: 1fr 2fr 1fr;
}
```

La deuxième colonne reçoit deux fois la fraction de chacune des autres colonnes.

## 15.4. Définir les lignes

```
.container {
    grid-template-rows: 100px 200px;
}
```

## 15.5. Répéter des colonnes

```
.container {
    grid-template-columns: repeat(3, 1fr);
}
```

## 15.6. Espacement

```
.container {
    display: grid;
    gap: 20px;
}
```

Propriétés :

- `gap`
- `row-gap`
- `column-gap`

## 15.7. Minmax

Permet de définir une dimension minimale et maximale.

```
.container {
    grid-template-columns: repeat(
        3,
        minmax(200px, 1fr)
    );
}
```

## 15.8. Auto-fit et auto-fill

Ces fonctions permettent de créer des grilles adaptatives.

```
.container {
    display: grid;
    grid-template-columns: repeat(
        auto-fit,
        minmax(250px, 1fr)
    );
    gap: 20px;
}
```

- `auto-fit` : permet aux pistes vides de se réduire.
- `auto-fill` : conserve les pistes disponibles même lorsqu'elles sont vides.

## 15.9. Grid-template-areas

Permet de nommer les zones d'une grille.

```
.container {
    display: grid;

    grid-template-areas:
        "header header"
        "sidebar main"
        "footer footer";

    grid-template-columns: 250px 1fr;
}

.header {
    grid-area: header;
}

.sidebar {
    grid-area: sidebar;
}

.main {
    grid-area: main;
}

.footer {
    grid-area: footer;
}
```

## 15.10. Grid-column et Grid-row

Permettent de contrôler la position et l'étendue d'un élément.

```
.item {
    grid-column: 1 / 3;
}
```

L'élément s'étend des lignes de grille 1 à 3.

```
.item {
    grid-row: 1 / 3;
}
```

## 15.11. Exemple : galerie responsive

HTML :

```
<div class="gallery">
    <div>Image 1</div>
    <div>Image 2</div>
    <div>Image 3</div>
    <div>Image 4</div>
    <div>Image 5</div>
    <div>Image 6</div>
</div>
```

CSS :

```
.gallery {
    display: grid;

    grid-template-columns: repeat(
        auto-fit,
        minmax(200px, 1fr)
    );

    gap: 20px;
}

.gallery div {
    min-height: 180px;
    display: grid;
    place-items: center;
    background-color: #e5e7eb;
    border-radius: 12px;
}
```

La grille adapte automatiquement son nombre de colonnes à l'espace disponible.

---

# 16. LES DIMENSIONS ET LE DIMENSIONNEMENT

## 16.1. Width et Height

```
.box {
    width: 300px;
    height: 200px;
}
```

## 16.2. Min-width et Max-width

```
.container {
    width: 100%;
    max-width: 1200px;
    min-width: 300px;
}
```

## 16.3. Min-height et Max-height

```
.box {
    min-height: 200px;
    max-height: 500px;
}
```

## 16.4. Aspect-ratio

Définit un rapport largeur/hauteur préféré.

```
.video {
    width: 100%;
    aspect-ratio: 16 / 9;
}
```

## 16.5. Fit-content

Ajuste une dimension au contenu, dans les limites de l'espace disponible.

```
.box {
    width: fit-content;
}
```

## 16.6. Min-content et Max-content

```
.box {
    width: min-content;
}
```

`min-content` correspond à une taille intrinsèque minimale.

```
.box {
    width: max-content;
}
```

`max-content` correspond à une taille intrinsèque maximale.

## 16.7. Clamp

Permet de définir une valeur fluide avec un minimum et un maximum.

```
h1 {
    font-size: clamp(2rem, 5vw, 4rem);
}
```

La taille du titre évolue avec la largeur du viewport tout en restant dans les limites définies.

---

# 17. LES IMAGES, VIDÉOS ET OBJETS MULTIMÉDIAS

## 17.1. Object-fit

Contrôle la façon dont une image ou une vidéo remplit sa boîte.

```
img {
    width: 300px;
    height: 200px;
    object-fit: cover;
}
```

Valeurs :

- `fill`
- `contain`
- `cover`
- `none`
- `scale-down`

## 17.2. Object-position

Contrôle la position de l'objet dans sa boîte.

```
img {
    object-fit: cover;
    object-position: center top;
}
```

## 17.3. Clip-path

Permet de découper un élément selon une forme.

```
img {
    clip-path: circle(50%);
}
```

Exemple triangulaire :

```
.triangle {
    clip-path: polygon(
        50% 0,
        0 100%,
        100% 100%
    );
}
```

## 17.4. Mask

Permet de masquer certaines parties d'un élément à partir d'un masque.

```
.image {
    mask-image: linear-gradient(
        black,
        transparent
    );
}
```

## 17.5. Image-rendering

Contrôle le rendu de l'image lorsqu'elle est redimensionnée.

```
.pixel-art {
    image-rendering: pixelated;
}
```

---

# 18. LES PSEUDO-CLASSES ET PSEUDO-ÉLÉMENTS

## 18.1. Les pseudo-classes

Une pseudo-classe cible un élément selon son état ou sa position dans le document.

### Hover

Lorsque la souris survole un élément.

```
button:hover {
    background-color: blue;
}
```

### Active

Lorsque l'élément est activé.

```
button:active {
    transform: scale(0.95);
}
```

### Focus

Lorsque l'élément reçoit le focus.

```
input:focus {
    border-color: blue;
}
```

### Focus-visible

Permet de cibler le focus lorsqu'il doit être visuellement indiqué selon les heuristiques du navigateur.

```
button:focus-visible {
    outline: 3px solid blue;
}
```

### Checked

Cible les cases et boutons radio cochés.

```
input:checked {
    accent-color: blue;
}
```

### Disabled

Cible les éléments désactivés.

```
button:disabled {
    opacity: 0.5;
    cursor: not-allowed;
}
```

### First-child et Last-child

```
li:first-child {
    color: red;
}

li:last-child {
    color: blue;
}
```

### Nth-child

Cible un élément selon sa position.

```
li:nth-child(2) {
    color: green;
}
```

Cibler un élément sur deux :

```
li:nth-child(even) {
    background-color: #eee;
}
```

Cibler les positions impaires :

```
li:nth-child(odd) {
    background-color: white;
}
```

### Not

Exclut un sélecteur.

```
button:not(.primary) {
    background-color: gray;
}
```

### Is

Permet de regrouper des sélecteurs.

```
:is(h1, h2, h3) {
    font-family: Arial, sans-serif;
}
```

### Where

Fonctionne comme `:is()`, mais n'ajoute pas de spécificité.

```
:where(h1, h2, h3) {
    margin-bottom: 20px;
}
```

### Has

Permet de cibler un élément en fonction de ses descendants ou éléments relatifs.

```
.card:has(img) {
    padding: 10px;
}
```

Cette règle cible les cartes qui contiennent une image.

## 18.2. Les pseudo-éléments

Ils permettent de styliser certaines parties d'un élément ou de générer du contenu décoratif.

### Before

```
.title::before {
    content: "★ ";
    color: gold;
}
```

### After

```
.title::after {
    content: "";
    display: block;
    width: 50px;
    height: 3px;
    background-color: blue;
}
```

### First-letter

```
p::first-letter {
    font-size: 32px;
    font-weight: bold;
}
```

### First-line

```
p::first-line {
    font-weight: bold;
}
```

### Selection

```
::selection {
    background-color: blue;
    color: white;
}
```

### Placeholder

```
input::placeholder {
    color: gray;
}
```

**Attention :** le contenu généré avec `::before` et `::after` doit rester décoratif. Il ne doit pas remplacer un contenu essentiel ou une information nécessaire à l'accessibilité.

---

# 19. LES TRANSITIONS ET TRANSFORMATIONS

## 19.1. Transition

Les transitions permettent de faire évoluer progressivement une propriété CSS entre deux états.

```
button {
    background-color: blue;
    transition: background-color 0.3s ease;
}

button:hover {
    background-color: red;
}
```

### Les propriétés de transition

| Propriété                    | Fonction              |
| ---------------------------- | --------------------- |
| `transition-property`        | Propriétés concernées |
| `transition-duration`        | Durée                 |
| `transition-timing-function` | Courbe d'accélération |
| `transition-delay`           | Délai avant le début  |
| `transition`                 | Raccourci             |

Exemple :

```
.card {
    transition:
        transform 0.3s ease,
        box-shadow 0.3s ease;
}

.card:hover {
    transform: translateY(-5px);
    box-shadow: 0 12px 30px rgb(0 0 0 / 15%);
}
```

## 19.2. Transform

Permet de modifier visuellement la position, la rotation, l'échelle ou l'inclinaison d'un élément.

### Translate

Déplace un élément.

```
.box {
    transform: translate(20px, 10px);
}
```

### TranslateX et TranslateY

```
.box {
    transform: translateX(20px);
}
```

```
.box {
    transform: translateY(-10px);
}
```

### Rotate

Fait pivoter un élément.

```
.box {
    transform: rotate(45deg);
}
```

### Scale

Modifie la taille visuelle.

```
.box {
    transform: scale(1.2);
}
```

### Skew

Incline un élément.

```
.box {
    transform: skew(10deg, 5deg);
}
```

### Combiner plusieurs transformations

```
.box {
    transform:
        translateY(-10px)
        rotate(5deg)
        scale(1.1);
}
```

## 19.3. Transform-origin

Définit le point autour duquel la transformation est effectuée.

```
.box {
    transform-origin: center;
}
```

Autres valeurs :

- `top`
- `bottom`
- `left`
- `right`
- `center`

## 19.4. Perspective

Permet de donner une impression de profondeur aux transformations 3D.

```
.container {
    perspective: 800px;
}

.card {
    transform: rotateY(20deg);
}
```

## 19.5. Backface-visibility

Contrôle la visibilité de la face arrière d'un élément en 3D.

```
.card {
    backface-visibility: hidden;
}
```

---

# 20. LES ANIMATIONS CSS

Les animations permettent de faire évoluer un élément selon plusieurs étapes.

Contrairement aux transitions, elles peuvent se dérouler sans interaction préalable.

## 20.1. Définir une animation avec @keyframes

```
@keyframes apparition {
    from {
        opacity: 0;
    }

    to {
        opacity: 1;
    }
}
```

## 20.2. Appliquer une animation

```
.box {
    animation: apparition 1s ease;
}
```

## 20.3. Les propriétés d'animation

| Propriété                   | Fonction                                            |
| --------------------------- | --------------------------------------------------- |
| `animation-name`            | Nom de l'animation                                  |
| `animation-duration`        | Durée                                               |
| `animation-timing-function` | Courbe de progression                               |
| `animation-delay`           | Délai                                               |
| `animation-iteration-count` | Nombre de répétitions                               |
| `animation-direction`       | Sens                                                |
| `animation-fill-mode`       | État avant et après                                 |
| `animation-play-state`      | État de lecture                                     |
| `animation-composition`     | Composition de plusieurs animations                 |
| `animation-range`           | Intervalle d'une animation pilotée par une timeline |
| `animation`                 | Raccourci général                                   |

## 20.4. Animation infinie

```
@keyframes rotation {
    from {
        transform: rotate(0deg);
    }

    to {
        transform: rotate(360deg);
    }
}

.loader {
    animation: rotation 2s linear infinite;
}
```

## 20.5. Animation avec plusieurs étapes

```
@keyframes mouvement {
    0% {
        transform: translateX(0);
    }

    50% {
        transform: translateX(100px);
    }

    100% {
        transform: translateX(0);
    }
}
```

## 20.6. Animation-delay

```
.box {
    animation: apparition 1s ease 0.5s;
}
```

L'animation commence après un délai de 0,5 seconde.

## 20.7. Animation-direction

Valeurs :

- `normal`
- `reverse`
- `alternate`
- `alternate-reverse`

## 20.8. Animation-fill-mode

Valeurs :

- `none`
- `forwards`
- `backwards`
- `both`

Exemple :

```
.box {
    animation: apparition 1s forwards;
}
```

L'élément conserve l'état final de l'animation.

## 20.9. Respecter les préférences de mouvement

Certains utilisateurs préfèrent limiter les animations.

```
@media (prefers-reduced-motion: reduce) {
    *,
    *::before,
    *::after {
        animation-duration: 0.01ms !important;
        animation-iteration-count: 1 !important;
        transition-duration: 0.01ms !important;
        scroll-behavior: auto !important;
    }
}
```

---

# 21. LE RESPONSIVE DESIGN

Le Responsive Design consiste à concevoir des interfaces qui s'adaptent à différentes tailles d'écran.

Une interface doit rester utilisable sur :

- Smartphones.
- Tablettes.
- Ordinateurs portables.
- Écrans de bureau.
- Grands écrans.

## 21.1. La balise viewport

Dans le HTML :

```
<meta name="viewport" content="width=device-width, initial-scale=1.0">
```

Cette balise est indispensable pour obtenir un comportement mobile cohérent.

## 21.2. Media Queries

Les media queries permettent d'appliquer des styles selon les caractéristiques de l'environnement.

```
.container {
    width: 100%;
    padding: 20px;
}

@media (min-width: 768px) {
    .container {
        width: 750px;
        margin-inline: auto;
    }
}

@media (min-width: 1024px) {
    .container {
        width: 960px;
    }
}
```

## 21.3. Principales caractéristiques

| Caractéristique          | Fonction                            |
| ------------------------ | ----------------------------------- |
| `width`                  | Largeur du viewport                 |
| `height`                 | Hauteur du viewport                 |
| `orientation`            | Orientation                         |
| `aspect-ratio`           | Rapport largeur/hauteur             |
| `hover`                  | Capacité de survol                  |
| `pointer`                | Précision du dispositif de pointage |
| `prefers-color-scheme`   | Préférence clair/sombre             |
| `prefers-reduced-motion` | Préférence de mouvement réduit      |

## 21.4. Exemple : menu responsive

```
.menu {
    display: flex;
    gap: 25px;
}

@media (max-width: 768px) {
    .menu {
        flex-direction: column;
        gap: 10px;
    }
}
```

## 21.5. Approche Mobile First

Le Mobile First consiste à commencer par concevoir la version mobile avant d'ajouter progressivement les adaptations pour les écrans plus grands.

```
.container {
    display: grid;
    grid-template-columns: 1fr;
    gap: 15px;
}

@media (min-width: 768px) {
    .container {
        grid-template-columns: repeat(2, 1fr);
    }
}

@media (min-width: 1100px) {
    .container {
        grid-template-columns: repeat(3, 1fr);
    }
}
```

## 21.6. Images responsives

```
img {
    max-width: 100%;
    height: auto;
}
```

Cette règle évite généralement qu'une image dépasse son conteneur.

## 21.7. Préférer les mises en page fluides

```
.container {
    width: min(100% - 32px, 1200px);
    margin-inline: auto;
}
```

Cette approche limite le besoin de multiplier les media queries.

---

# 22. LES VARIABLES CSS ET LES FONCTIONS

## 22.1. Variables CSS personnalisées

Les variables CSS permettent de stocker des valeurs réutilisables.

Elles sont définies avec deux tirets `--`.

```
:root {
    --primary: #2563eb;
    --secondary: #9333ea;
    --text: #222;
    --spacing: 20px;
    --radius: 12px;
}
```

Utilisation :

```
button {
    background-color: var(--primary);
    border-radius: var(--radius);
    padding: var(--spacing);
}
```

## 22.2. Valeur de secours

```
p {
    color: var(--text-color, black);
}
```

Si `--text-color` n'existe pas, le navigateur utilise `black`.

## 22.3. Calc()

Effectue des calculs.

```
.container {
    width: calc(100% - 40px);
}
```

## 22.4. Min()

Retourne la plus petite valeur.

```
.container {
    width: min(100%, 1200px);
}
```

## 22.5. Max()

Retourne la plus grande valeur.

```
.container {
    width: max(80%, 500px);
}
```

## 22.6. Clamp()

Retourne une valeur comprise entre un minimum et un maximum.

```
h1 {
    font-size: clamp(24px, 5vw, 60px);
}
```

## 22.7. Var()

Récupère une variable personnalisée.

```
:root {
    --color: blue;
}

p {
    color: var(--color);
}
```

## 22.8. Color-mix()

Mélange plusieurs couleurs.

```
button {
    background-color: color-mix(
        in srgb,
        blue 70%,
        white
    );
}
```

## 22.9. Light-dark()

Permet de définir deux valeurs selon le schéma de couleurs actif.

```
:root {
    color-scheme: light dark;
}

body {
    background-color: light-dark(white, #18181b);
    color: light-dark(#18181b, white);
}
```

## 22.10. Repeat()

Permet de répéter des pistes dans CSS Grid.

```
.container {
    grid-template-columns: repeat(4, 1fr);
}
```

## 22.11. Minmax()

Définit une plage de dimensions.

```
.container {
    grid-template-columns: minmax(200px, 1fr);
}
```

## 22.12. Inset()

Raccourci pour les propriétés de positionnement.

```
.box {
    position: absolute;
    inset: 10px;
}
```

Équivaut à définir les quatre côtés à 10px.

---

# 23. LES PROPRIÉTÉS LOGIQUES

Les propriétés logiques permettent d'écrire des styles indépendants de la direction d'écriture.

Elles sont particulièrement utiles pour les langues écrites de droite à gauche ou verticalement.

Exemples :

| Propriété physique | Propriété logique     |
| ------------------ | --------------------- |
| `margin-left`      | `margin-inline-start` |
| `margin-right`     | `margin-inline-end`   |
| `padding-top`      | `padding-block-start` |
| `padding-bottom`   | `padding-block-end`   |
| `width`            | `inline-size`         |
| `height`           | `block-size`          |

Exemple :

```
.card {
    margin-inline: auto;
    padding-block: 20px;
    padding-inline: 30px;
}
```

Autres propriétés importantes :

- `inset-inline`
- `inset-block`
- `border-inline`
- `border-block`
- `border-inline-start`
- `border-block-end`

**Bonne pratique :** privilégier les propriétés logiques pour les composants susceptibles d'être utilisés dans différentes directions d'écriture.

---

# 24. LES FORMULAIRES ET LES INTERACTIONS

Le CSS permet de personnaliser l'apparence des formulaires HTML.

## 24.1. Personnaliser un champ

```
input {
    width: 100%;
    padding: 12px;
    border: 1px solid #ccc;
    border-radius: 8px;
    font-size: 16px;
}
```

## 24.2. État Focus

```
input:focus {
    border-color: #2563eb;
    outline: 2px solid rgb(37 99 235 / 20%);
}
```

## 24.3. Champs invalides

```
input:invalid {
    border-color: red;
}
```

## 24.4. Champs valides

```
input:valid {
    border-color: green;
}
```

Attention : ces pseudo-classes dépendent des contraintes de validation HTML.

## 24.5. Checkbox et radio

```
input[type="checkbox"],
input[type="radio"] {
    accent-color: #2563eb;
}
```

## 24.6. Curseur

```
button {
    cursor: pointer;
}
```

Valeurs courantes :

- `auto`
- `default`
- `pointer`
- `text`
- `move`
- `not-allowed`
- `grab`
- `grabbing`
- `wait`
- `crosshair`

## 24.7. User-select

Contrôle la possibilité de sélectionner du texte.

```
.no-select {
    user-select: none;
}
```

À ne pas utiliser pour empêcher inutilement la sélection du contenu.

## 24.8. Pointer-events

Contrôle la manière dont un élément peut devenir la cible d'événements de pointage.

```
.overlay {
    pointer-events: none;
}
```

## 24.9. Touch-action

Contrôle les gestes tactiles que le navigateur peut gérer sur un élément.

```
.slider {
    touch-action: pan-y;
}
```

---

# 25. LES FILTRES, MASQUES ET EFFETS VISUELS

## 25.1. Filter

Permet d'appliquer des effets graphiques à un élément.

### Blur

Flou :

```
img {
    filter: blur(5px);
}
```

### Brightness

Luminosité :

```
img {
    filter: brightness(1.2);
}
```

### Contrast

Contraste :

```
img {
    filter: contrast(150%);
}
```

### Grayscale

Niveaux de gris :

```
img {
    filter: grayscale(100%);
}
```

### Sepia

Effet sépia :

```
img {
    filter: sepia(100%);
}
```

### Saturate

Saturation :

```
img {
    filter: saturate(200%);
}
```

### Hue-rotate

Rotation des teintes :

```
img {
    filter: hue-rotate(90deg);
}
```

### Invert

Inverse les couleurs :

```
img {
    filter: invert(100%);
}
```

### Drop-shadow

Ajoute une ombre suivant la forme alpha de l'image.

```
img {
    filter: drop-shadow(5px 5px 10px gray);
}
```

## 25.2. Combiner les filtres

```
img {
    filter:
        grayscale(100%)
        brightness(1.1)
        contrast(120%);
}
```

## 25.3. Backdrop-filter

Applique un filtre à l'arrière-plan visible derrière un élément.

```
.glass {
    background-color: rgb(255 255 255 / 20%);
    backdrop-filter: blur(12px);
}
```

Cet effet est notamment utilisé pour créer des interfaces de type Glassmorphism.

---

# 26. LES DÉBORDEMENTS ET LE DÉFILEMENT

## 26.1. Overflow

Contrôle le contenu qui dépasse de la boîte d'un élément.

```
.box {
    overflow: hidden;
}
```

Valeurs :

- `visible`
- `hidden`
- `clip`
- `scroll`
- `auto`

## 26.2. Overflow-x et Overflow-y

```
.box {
    overflow-x: auto;
    overflow-y: hidden;
}
```

## 26.3. Scroll-behavior

Permet de définir le comportement du défilement.

```
html {
    scroll-behavior: smooth;
}
```

## 26.4. Scroll-snap

Permet d'accrocher le défilement à des positions définies.

```
.container {
    display: flex;
    overflow-x: auto;
    scroll-snap-type: x mandatory;
}

.item {
    flex: 0 0 100%;
    scroll-snap-align: start;
}
```

## 26.5. Scroll-margin

Définit une marge de défilement autour de la zone d'accrochage ou de ciblage.

```
section {
    scroll-margin-top: 80px;
}
```

Pratique pour éviter qu'un titre soit caché sous un en-tête fixe.

---

# 27. LES RÈGLES CSS (@RULES)

Les at-rules sont des instructions CSS qui commencent par `@`.

## 27.1. @media

Permet de définir des styles conditionnels.

```
@media (max-width: 768px) {
    body {
        font-size: 14px;
    }
}
```

## 27.2. @supports

Vérifie si le navigateur prend en charge une fonctionnalité.

```
@supports (display: grid) {
    .container {
        display: grid;
    }
}
```

## 27.3. @keyframes

Définit les étapes d'une animation.

```
@keyframes fade {
    from {
        opacity: 0;
    }

    to {
        opacity: 1;
    }
}
```

## 27.4. @font-face

Permet de charger une police personnalisée.

```
@font-face {
    font-family: "MaPolice";
    src: url("fonts/ma-police.woff2") format("woff2");
    font-weight: 400;
    font-style: normal;
    font-display: swap;
}

body {
    font-family: "MaPolice", sans-serif;
}
```

## 27.5. @import

Permet d'importer une autre feuille de style.

```
@import url("reset.css");
```

Il est généralement préférable d'utiliser des liens HTML ou un système de regroupement des fichiers pour maîtriser le chargement des styles.

## 27.6. @layer

Permet d'organiser les règles dans des couches de cascade.

```
@layer reset, base, components, utilities;

@layer base {
    body {
        font-family: Arial, sans-serif;
    }
}

@layer components {
    .card {
        padding: 20px;
    }
}

@layer utilities {
    .text-center {
        text-align: center;
    }
}
```

Les couches permettent de contrôler la priorité sans multiplier les sélecteurs très spécifiques.

## 27.7. @container

Permet d'adapter un composant en fonction de la taille de son conteneur plutôt que celle du viewport.

```
.card-container {
    container-type: inline-size;
}

@container (min-width: 500px) {
    .card {
        display: flex;
    }
}
```

C'est particulièrement utile pour les composants réutilisables.

## 27.8. @scope

Permet de limiter la portée d'un ensemble de styles à une partie du document.

```
@scope (.article) {
    h2 {
        color: blue;
    }

    p {
        line-height: 1.7;
    }
}
```

## 27.9. @starting-style

Permet de définir un style de départ lorsqu'un élément entre dans le rendu.

```
.dialog {
    opacity: 1;
    transform: translateY(0);

    transition:
        opacity 0.3s,
        transform 0.3s;
}

@starting-style {
    .dialog {
        opacity: 0;
        transform: translateY(20px);
    }
}
```

## 27.10. @property

Permet de déclarer une propriété personnalisée avec un type et des caractéristiques définis.

```
@property --progress {
    syntax: "<number>";
    inherits: false;
    initial-value: 0;
}
```

Cela permet notamment d'animer certaines variables CSS typées.

## 27.11. @charset

Déclare l'encodage d'une feuille de style dans les conditions prévues par la spécification.

```
@charset "UTF-8";
```

Dans les projets modernes, l'encodage UTF-8 est généralement géré par les outils et les fichiers eux-mêmes.

---

# 28. LES FONCTIONNALITÉS MODERNES DU CSS

Le CSS évolue continuellement. Plusieurs fonctionnalités modernes permettent aujourd'hui de créer des interfaces plus puissantes sans dépendre systématiquement de JavaScript.

## 28.1. Container Queries

Les Container Queries permettent d'adapter un composant à la largeur de son conteneur.

```
.card-wrapper {
    container-type: inline-size;
}

.card {
    display: block;
}

@container (min-width: 600px) {
    .card {
        display: flex;
        align-items: center;
        gap: 20px;
    }
}
```

**Utilisation :** cartes, composants réutilisables, tableaux de bord et interfaces modulaires.

## 28.2. CSS Anchor Positioning

Le positionnement par ancrage permet de positionner un élément par rapport à un autre élément de référence.

Exemple conceptuel :

```
.trigger {
    anchor-name: --mon-ancre;
}

.tooltip {
    position: absolute;
    position-anchor: --mon-ancre;
    position-area: bottom;
}
```

Cette fonctionnalité est particulièrement intéressante pour les infobulles, menus et éléments flottants.

La prise en charge et les détails de syntaxe doivent être vérifiés selon les navigateurs ciblés.

## 28.3. Scroll-driven Animations

Permet de synchroniser une animation avec le défilement.

```
@keyframes progression {
    from {
        transform: scaleX(0);
    }

    to {
        transform: scaleX(1);
    }
}

.progress {
    transform-origin: left;
    animation: progression linear;
    animation-timeline: scroll(root block);
}
```

Exemple d'utilisation : barre de progression de lecture.

## 28.4. View Transitions

Les View Transitions permettent de produire des transitions visuelles entre différents états ou vues d'une interface.

Une transition déclenchée depuis JavaScript peut être stylisée en CSS :

```
::view-transition-old(root) {
    animation: 300ms ease-out fade-out;
}

::view-transition-new(root) {
    animation: 300ms ease-in fade-in;
}

@keyframes fade-out {
    to {
        opacity: 0;
    }
}

@keyframes fade-in {
    from {
        opacity: 0;
    }
}
```

Le déclenchement de la transition nécessite généralement une API JavaScript adaptée.

## 28.5. Light-dark()

Permet de gérer les couleurs selon le thème actif.

```
:root {
    color-scheme: light dark;
}

.card {
    color: light-dark(#222, #eee);
    background-color: light-dark(#fff, #18181b);
}
```

## 28.6. Color-mix()

Permet de mélanger des couleurs.

```
:root {
    --primary: #2563eb;
}

button {
    background: var(--primary);
}

button:hover {
    background: color-mix(
        in srgb,
        var(--primary),
        black 15%
    );
}
```

## 28.7. La fonction if()

La fonction conditionnelle `if()` permet de sélectionner une valeur selon une condition CSS, lorsque les conditions et le contexte d'utilisation sont pris en charge.

Exemple :

```
.card {
    background: if(
        style(--theme: dark): #18181b;
        else: white
    );
}
```

## 28.8. Sibling-index() et sibling-count()

Ces fonctions permettent de récupérer respectivement la position d'un élément parmi ses frères et le nombre de frères concernés.

Elles peuvent servir à produire des effets progressifs sans attribuer manuellement une classe à chaque élément.

Exemple conceptuel :

```
.item {
    animation-delay: calc(
        sibling-index() * 100ms
    );
}
```

La disponibilité de ces fonctionnalités doit être contrôlée avant utilisation.

## 28.9. Subgrid

Permet à une grille imbriquée de reprendre les pistes de son parent.

```
.parent {
    display: grid;
    grid-template-columns: 200px 1fr;
}

.child {
    display: grid;
    grid-template-columns: subgrid;
    grid-column: span 2;
}
```

## 28.10. text-wrap: balance et pretty

Améliore la présentation des retours à la ligne.

```
h1 {
    text-wrap: balance;
}
```

```
p {
    text-wrap: pretty;
}
```

- `balance` : cherche à équilibrer les lignes.
- `pretty` : cherche à améliorer la qualité des retours à la ligne.

## 28.11. Scroll-state Queries

Permettent de conditionner des styles à certains états de défilement d'un conteneur, lorsque le navigateur prend en charge les fonctionnalités concernées.

Exemple conceptuel :

```
.header-wrapper {
    container-type: scroll-state;
}

@container scroll-state(stuck: top) {
    .header {
        box-shadow: 0 4px 12px rgb(0 0 0 / 15%);
    }
}
```

---

# 29. L'ACCESSIBILITÉ ET LES BONNES PRATIQUES

Une interface doit être utilisable par le plus grand nombre, y compris les personnes présentant des limitations visuelles, motrices ou cognitives.

## 29.1. Contraste des couleurs

Le texte doit présenter un contraste suffisant avec son arrière-plan.

À titre de référence, les critères WCAG 2.2 recommandent généralement :

- 4,5:1 pour le texte courant au niveau AA.
- 3:1 pour le grand texte au niveau AA.
- 3:1 pour certains éléments graphiques et composants d'interface.

## 29.2. Ne pas supprimer le focus

Mauvaise pratique :

```
*:focus {
    outline: none;
}
```

Meilleure pratique :

```
:focus-visible {
    outline: 3px solid #2563eb;
    outline-offset: 3px;
}
```

## 29.3. Respecter les préférences de mouvement

```
@media (prefers-reduced-motion: reduce) {
    .animated {
        animation: none;
        transition: none;
    }
}
```

## 29.4. Ne pas transmettre une information uniquement par la couleur

Mauvais exemple :

```
.success {
    color: green;
}

.error {
    color: red;
}
```

Meilleure approche : associer la couleur à un texte, une icône ou un autre indicateur compréhensible.

## 29.5. Utiliser des tailles de texte adaptables

```
body {
    font-size: 1rem;
    line-height: 1.6;
}
```

Éviter de bloquer inutilement les textes dans des dimensions fixes.

---

# 30. L'OPTIMISATION ET LES PERFORMANCES

Un CSS bien organisé améliore la maintenance et peut contribuer à de meilleures performances.

## 30.1. Éviter les sélecteurs excessivement complexes

Préférer :

```
.card-title {
    color: #222;
}
```

Plutôt que :

```
body main section div article h2 {
    color: #222;
}
```

## 30.2. Limiter les règles inutilisées

Supprimer les déclarations qui ne servent plus.

## 30.3. Privilégier les animations performantes

Les animations sur `transform` et `opacity` sont généralement plus faciles à optimiser que celles sur des propriétés déclenchant des recalculs importants de mise en page.

Exemple :

```
.card {
    transition: transform 0.3s ease;
}

.card:hover {
    transform: translateY(-5px);
}
```

## 30.4. Utiliser will-change avec prudence

```
.element {
    will-change: transform;
}
```

Cette propriété indique au navigateur qu'une propriété risque de changer.

Elle ne doit pas être appliquée systématiquement à tous les éléments.

## 30.5. Éviter les abus de !important

Un CSS contenant trop de déclarations importantes devient difficile à maintenir.

## 30.6. Organiser les styles

Utiliser des sections claires et cohérentes.

```
/* =========================
   VARIABLES
========================= */

/* =========================
   RESET
========================= */

/* =========================
   BASE
========================= */

/* =========================
   LAYOUT
========================= */

/* =========================
   COMPONENTS
========================= */

/* =========================
   UTILITIES
========================= */

/* =========================
   RESPONSIVE
========================= */
```

---

# 31. ARCHITECTURE ET ORGANISATION D'UN PROJET CSS

Pour les projets plus importants, il est recommandé de séparer les responsabilités.

Exemple :

```
project/
│
├── index.html
│
├── css/
│   ├── main.css
│   ├── reset.css
│   ├── variables.css
│   ├── base.css
│   ├── layout.css
│   ├── components.css
│   ├── utilities.css
│   └── responsive.css
│
├── images/
│   ├── logo.svg
│   └── background.jpg
│
└── fonts/
    └── custom-font.woff2
```

### Rôle des fichiers

| Fichier        | Responsabilité                               |
| -------------- | -------------------------------------------- |
| reset.css      | Normalisation ou réinitialisation des styles |
| variables.css  | Variables et design tokens                   |
| base.css       | Styles globaux                               |
| layout.css     | Organisation générale                        |
| components.css | Boutons, cartes, menus                       |
| utilities.css  | Classes utilitaires                          |
| responsive.css | Adaptations spécifiques                      |

### Exemple de variables globales

```
:root {
    /* Couleurs */
    --color-primary: #2563eb;
    --color-secondary: #9333ea;
    --color-background: #f8fafc;
    --color-text: #1e293b;

    /* Espacements */
    --space-xs: 4px;
    --space-sm: 8px;
    --space-md: 16px;
    --space-lg: 24px;
    --space-xl: 32px;

    /* Dimensions */
    --container-width: 1200px;

    /* Arrondis */
    --radius-sm: 6px;
    --radius-md: 12px;
    --radius-lg: 20px;

    /* Ombres */
    --shadow-card: 0 4px 16px rgb(0 0 0 / 8%);
}
```

---

# 32. RÉPERTOIRE DES PROPRIÉTÉS CSS

Cette section constitue un index de référence. Elle regroupe les propriétés importantes par catégorie. Certaines propriétés appartiennent à plusieurs catégories selon leur utilisation.

## 32.1. Animation

| Propriété                   | Rôle                     |
| --------------------------- | ------------------------ |
| `animation`                 | Raccourci des animations |
| `animation-name`            | Nom de l'animation       |
| `animation-duration`        | Durée                    |
| `animation-delay`           | Délai                    |
| `animation-timing-function` | Courbe de progression    |
| `animation-iteration-count` | Nombre de répétitions    |
| `animation-direction`       | Direction                |
| `animation-fill-mode`       | État avant/après         |
| `animation-play-state`      | Lecture ou pause         |
| `animation-composition`     | Composition              |
| `animation-timeline`        | Timeline                 |
| `animation-range`           | Intervalle d'animation   |
| `animation-range-start`     | Début de l'intervalle    |
| `animation-range-end`       | Fin de l'intervalle      |

## 32.2. Arrière-plans

| Propriété               | Rôle                       |
| ----------------------- | -------------------------- |
| `background`            | Raccourci général          |
| `background-color`      | Couleur                    |
| `background-image`      | Image                      |
| `background-position`   | Position                   |
| `background-position-x` | Position horizontale       |
| `background-position-y` | Position verticale         |
| `background-repeat`     | Répétition                 |
| `background-size`       | Taille                     |
| `background-attachment` | Comportement au défilement |
| `background-origin`     | Zone de référence          |
| `background-clip`       | Zone de peinture           |
| `background-blend-mode` | Mélange des arrière-plans  |

## 32.3. Bordures et contours

| Propriété        | Rôle                 |
| ---------------- | -------------------- |
| `border`         | Raccourci général    |
| `border-width`   | Épaisseur            |
| `border-style`   | Style                |
| `border-color`   | Couleur              |
| `border-radius`  | Arrondis             |
| `border-top`     | Bordure supérieure   |
| `border-right`   | Bordure droite       |
| `border-bottom`  | Bordure inférieure   |
| `border-left`    | Bordure gauche       |
| `border-image`   | Image de bordure     |
| `outline`        | Contour              |
| `outline-width`  | Épaisseur du contour |
| `outline-style`  | Style du contour     |
| `outline-color`  | Couleur du contour   |
| `outline-offset` | Décalage             |

## 32.4. Modèle de boîte et dimensions

| Propriété              | Rôle                                     |
| ---------------------- | ---------------------------------------- |
| `width`                | Largeur                                  |
| `height`               | Hauteur                                  |
| `min-width`            | Largeur minimale                         |
| `max-width`            | Largeur maximale                         |
| `min-height`           | Hauteur minimale                         |
| `max-height`           | Hauteur maximale                         |
| `box-sizing`           | Calcul des dimensions                    |
| `margin`               | Marges extérieures                       |
| `padding`              | Espacements intérieurs                   |
| `aspect-ratio`         | Rapport largeur/hauteur                  |
| `box-shadow`           | Ombre                                    |
| `box-decoration-break` | Traitement des décorations sur fragments |

## 32.5. Flexbox

| Propriété         | Rôle                   |
| ----------------- | ---------------------- |
| `display`         | Active Flexbox         |
| `flex`            | Raccourci              |
| `flex-direction`  | Direction              |
| `flex-wrap`       | Retour à la ligne      |
| `flex-flow`       | Direction et retour    |
| `flex-grow`       | Agrandissement         |
| `flex-shrink`     | Réduction              |
| `flex-basis`      | Taille initiale        |
| `order`           | Ordre visuel           |
| `justify-content` | Alignement principal   |
| `align-items`     | Alignement transversal |
| `align-self`      | Alignement individuel  |
| `align-content`   | Alignement des lignes  |
| `gap`             | Espacement             |

## 32.6. Grid

| Propriété               | Rôle                               |
| ----------------------- | ---------------------------------- |
| `display`               | Active Grid                        |
| `grid`                  | Raccourci                          |
| `grid-template`         | Définition des pistes et zones     |
| `grid-template-columns` | Colonnes                           |
| `grid-template-rows`    | Lignes                             |
| `grid-template-areas`   | Zones                              |
| `grid-auto-columns`     | Colonnes implicites                |
| `grid-auto-rows`        | Lignes implicites                  |
| `grid-auto-flow`        | Placement automatique              |
| `grid-column`           | Placement horizontal               |
| `grid-row`              | Placement vertical                 |
| `grid-area`             | Zone ou placement                  |
| `grid-column-start`     | Début horizontal                   |
| `grid-column-end`       | Fin horizontale                    |
| `grid-row-start`        | Début vertical                     |
| `grid-row-end`          | Fin verticale                      |
| `justify-items`         | Alignement horizontal des éléments |
| `align-items`           | Alignement transversal             |
| `place-items`           | Raccourci d'alignement             |
| `subgrid`               | Reprise des pistes parentes        |

## 32.7. Positionnement

| Propriété      | Rôle                        |
| -------------- | --------------------------- |
| `position`     | Type de positionnement      |
| `top`          | Décalage supérieur          |
| `right`        | Décalage droit              |
| `bottom`       | Décalage inférieur          |
| `left`         | Décalage gauche             |
| `inset`        | Raccourci des quatre côtés  |
| `inset-inline` | Décalage horizontal logique |
| `inset-block`  | Décalage vertical logique   |
| `z-index`      | Ordre d'empilement          |
| `float`        | Habillage flottant          |
| `clear`        | Gestion des flottants       |

## 32.8. Typographie

| Propriété               | Rôle                           |
| ----------------------- | ------------------------------ |
| `color`                 | Couleur du texte               |
| `font`                  | Raccourci typographique        |
| `font-family`           | Police                         |
| `font-size`             | Taille                         |
| `font-weight`           | Épaisseur                      |
| `font-style`            | Style                          |
| `font-variant`          | Variantes                      |
| `font-stretch`          | Largeur des caractères         |
| `font-feature-settings` | Fonctionnalités OpenType       |
| `font-kerning`          | Crénage                        |
| `font-palette`          | Palette d'une police couleur   |
| `line-height`           | Hauteur de ligne               |
| `letter-spacing`        | Espacement des caractères      |
| `word-spacing`          | Espacement des mots            |
| `text-align`            | Alignement                     |
| `text-decoration`       | Décoration                     |
| `text-transform`        | Transformation                 |
| `text-indent`           | Retrait                        |
| `text-shadow`           | Ombre                          |
| `text-overflow`         | Débordement du texte           |
| `text-wrap`             | Gestion des retours à la ligne |
| `white-space`           | Gestion des espaces            |
| `word-break`            | Coupure des mots               |
| `overflow-wrap`         | Gestion des mots trop longs    |
| `hyphens`               | Césure                         |
| `direction`             | Direction du texte             |
| `writing-mode`          | Mode d'écriture                |
| `unicode-bidi`          | Gestion bidirectionnelle       |

## 32.9. Défilement et débordement

| Propriété              | Rôle                                   |
| ---------------------- | -------------------------------------- |
| `overflow`             | Débordement général                    |
| `overflow-x`           | Débordement horizontal                 |
| `overflow-y`           | Débordement vertical                   |
| `overflow-inline`      | Débordement logique inline             |
| `overflow-block`       | Débordement logique block              |
| `overflow-clip-margin` | Marge de découpage                     |
| `scroll-behavior`      | Comportement du défilement             |
| `scrollbar-gutter`     | Réservation de l'espace de scrollbar   |
| `scroll-snap-type`     | Type d'accrochage                      |
| `scroll-snap-align`    | Alignement                             |
| `scroll-snap-stop`     | Arrêt de l'accrochage                  |
| `scroll-margin`        | Marge de défilement                    |
| `scroll-padding`       | Espacement interne de défilement       |
| `overscroll-behavior`  | Comportement aux limites du défilement |

## 32.10. Images et effets

| Propriété           | Rôle                   |
| ------------------- | ---------------------- |
| `object-fit`        | Ajustement de l'image  |
| `object-position`   | Position de l'image    |
| `image-rendering`   | Rendu                  |
| `image-orientation` | Orientation            |
| `clip-path`         | Découpage              |
| `clip-rule`         | Règle de découpage SVG |
| `mask`              | Masque                 |
| `mask-image`        | Image de masque        |
| `mask-size`         | Taille du masque       |
| `mask-position`     | Position du masque     |
| `mask-repeat`       | Répétition du masque   |
| `filter`            | Filtre                 |
| `backdrop-filter`   | Filtre d'arrière-plan  |
| `opacity`           | Transparence           |
| `mix-blend-mode`    | Mode de fusion         |
| `isolation`         | Isolation des mélanges |

## 32.11. Interaction et comportement

| Propriété            | Rôle                     |
| -------------------- | ------------------------ |
| `cursor`             | Curseur                  |
| `pointer-events`     | Événements de pointage   |
| `touch-action`       | Gestes tactiles          |
| `user-select`        | Sélection de texte       |
| `resize`             | Redimensionnement manuel |
| `appearance`         | Apparence native         |
| `accent-color`       | Couleur d'accentuation   |
| `visibility`         | Visibilité               |
| `content-visibility` | Optimisation du rendu    |
| `contain`            | Confinement              |
| `container`          | Raccourci de conteneur   |
| `container-name`     | Nom du conteneur         |
| `container-type`     | Type de conteneur        |
| `will-change`        | Changement anticipé      |

## 32.12. Transitions et transformations

| Propriété                    | Rôle                          |
| ---------------------------- | ----------------------------- |
| `transition`                 | Raccourci                     |
| `transition-property`        | Propriétés concernées         |
| `transition-duration`        | Durée                         |
| `transition-delay`           | Délai                         |
| `transition-timing-function` | Courbe                        |
| `transition-behavior`        | Comportement des transitions  |
| `transform`                  | Transformation                |
| `transform-origin`           | Origine                       |
| `transform-style`            | Style 3D                      |
| `transform-box`              | Boîte de référence            |
| `translate`                  | Translation individuelle      |
| `rotate`                     | Rotation individuelle         |
| `scale`                      | Échelle individuelle          |
| `perspective`                | Perspective                   |
| `perspective-origin`         | Origine de perspective        |
| `backface-visibility`        | Visibilité de la face arrière |

---

# 33. RÉPERTOIRE DES FONCTIONS CSS

Les fonctions CSS permettent de calculer des valeurs, manipuler des couleurs, générer des images ou définir des transformations.

## 33.1. Fonctions de calcul

| Fonction  | Rôle                         |
| --------- | ---------------------------- |
| `calc()`  | Calcul mathématique          |
| `min()`   | Valeur minimale              |
| `max()`   | Valeur maximale              |
| `clamp()` | Valeur limitée               |
| `round()` | Arrondi                      |
| `mod()`   | Modulo                       |
| `rem()`   | Reste euclidien              |
| `abs()`   | Valeur absolue               |
| `sign()`  | Signe                        |
| `pow()`   | Puissance                    |
| `sqrt()`  | Racine carrée                |
| `hypot()` | Norme                        |
| `log()`   | Logarithme                   |
| `exp()`   | Exponentielle                |
| `sin()`   | Sinus                        |
| `cos()`   | Cosinus                      |
| `tan()`   | Tangente                     |
| `asin()`  | Arcsinus                     |
| `acos()`  | Arccosinus                   |
| `atan()`  | Arctangente                  |
| `atan2()` | Arctangente à deux arguments |

## 33.2. Fonctions de couleurs

| Fonction        | Rôle                                          |
| --------------- | --------------------------------------------- |
| `rgb()`         | Couleur RGB                                   |
| `hsl()`         | Couleur HSL                                   |
| `hwb()`         | Couleur HWB                                   |
| `lab()`         | Espace colorimétrique Lab                     |
| `lch()`         | Espace colorimétrique LCH                     |
| `oklab()`       | Espace perceptuel OKLab                       |
| `oklch()`       | Espace perceptuel OKLCH                       |
| `color()`       | Couleur dans un espace spécifié               |
| `color-mix()`   | Mélange de couleurs                           |
| `light-dark()`  | Valeur claire/sombre                          |
| `device-cmyk()` | Couleur CMYK pour certains usages spécifiques |

## 33.3. Fonctions de dégradés

| Fonction                      | Rôle                       |
| ----------------------------- | -------------------------- |
| `linear-gradient()`           | Dégradé linéaire           |
| `radial-gradient()`           | Dégradé radial             |
| `conic-gradient()`            | Dégradé conique            |
| `repeating-linear-gradient()` | Dégradé linéaire répétitif |
| `repeating-radial-gradient()` | Dégradé radial répétitif   |
| `repeating-conic-gradient()`  | Dégradé conique répétitif  |

## 33.4. Fonctions de mise en page

| Fonction        | Rôle                      |
| --------------- | ------------------------- |
| `repeat()`      | Répétition de pistes Grid |
| `minmax()`      | Plage de dimensions       |
| `fit-content()` | Ajustement au contenu     |
| `min()`         | Minimum                   |
| `max()`         | Maximum                   |
| `clamp()`       | Valeur bornée             |
| `anchor()`      | Valeur liée à une ancre   |
| `anchor-size()` | Dimension d'une ancre     |

## 33.5. Fonctions de transformations

| Fonction        | Rôle                      |
| --------------- | ------------------------- |
| `translate()`   | Déplacement               |
| `translateX()`  | Déplacement horizontal    |
| `translateY()`  | Déplacement vertical      |
| `translateZ()`  | Déplacement en profondeur |
| `rotate()`      | Rotation                  |
| `rotateX()`     | Rotation horizontale 3D   |
| `rotateY()`     | Rotation verticale 3D     |
| `rotateZ()`     | Rotation autour de Z      |
| `scale()`       | Échelle                   |
| `scaleX()`      | Échelle horizontale       |
| `scaleY()`      | Échelle verticale         |
| `skew()`        | Inclinaison               |
| `matrix()`      | Matrice 2D                |
| `matrix3d()`    | Matrice 3D                |
| `perspective()` | Perspective               |

## 33.6. Fonctions de filtres

| Fonction        | Rôle                 |
| --------------- | -------------------- |
| `blur()`        | Flou                 |
| `brightness()`  | Luminosité           |
| `contrast()`    | Contraste            |
| `grayscale()`   | Niveaux de gris      |
| `sepia()`       | Sépia                |
| `saturate()`    | Saturation           |
| `hue-rotate()`  | Rotation des teintes |
| `invert()`      | Inversion            |
| `opacity()`     | Transparence         |
| `drop-shadow()` | Ombre                |

## 33.7. Fonctions diverses

| Fonction          | Rôle                                             |
| ----------------- | ------------------------------------------------ |
| `var()`           | Variable CSS                                     |
| `url()`           | Référence à une ressource                        |
| `attr()`          | Valeur d'un attribut                             |
| `env()`           | Variable d'environnement                         |
| `counter()`       | Valeur d'un compteur                             |
| `counters()`      | Compteurs imbriqués                              |
| `element()`       | Référence à un élément dans certains contextes   |
| `cubic-bezier()`  | Courbe de transition                             |
| `steps()`         | Progression par étapes                           |
| `linear()`        | Fonction de progression linéaire                 |
| `path()`          | Chemin géométrique                               |
| `shape()`         | Forme géométrique dans les contextes compatibles |
| `if()`            | Valeur conditionnelle                            |
| `sibling-index()` | Position parmi les frères                        |
| `sibling-count()` | Nombre de frères                                 |

**Remarque :** toutes ces fonctions ne sont pas utilisables dans toutes les propriétés. Certaines sont expérimentales ou dépendent du niveau de prise en charge du navigateur.

---

# 34. EXERCICES PRATIQUES

Pour maîtriser le CSS, il est important de pratiquer régulièrement.

Voici une progression d'exercices.

## Niveau 1 : Débutant

### Exercice 1 — Mise en forme d'un titre

Créer un titre avec :

- Une couleur bleue.
- Une taille de 36px.
- Une police sans-serif.
- Un alignement centré.

### Exercice 2 — Carte simple

Créer une carte contenant :

- Un titre.
- Un paragraphe.
- Un bouton.
- Une bordure.
- Des arrondis.
- Une ombre.

### Exercice 3 — Bouton interactif

Créer un bouton qui :

- Change de couleur au survol.
- Rétrécit légèrement au clic.
- Possède une transition fluide.

## Niveau 2 : Intermédiaire

### Exercice 4 — Barre de navigation

Créer un menu horizontal avec Flexbox.

### Exercice 5 — Galerie d'images

Créer une galerie responsive avec Grid.

### Exercice 6 — Carte responsive

Créer une carte qui passe d'une disposition verticale à une disposition horizontale selon la largeur disponible.

### Exercice 7 — Formulaire

Créer un formulaire avec :

- Un champ texte.
- Un champ email.
- Un mot de passe.
- Un bouton de validation.
- Des états de focus et de validation.

## Niveau 3 : Avancé

### Exercice 8 — Mode sombre

Créer un système de couleurs utilisant des variables CSS et `light-dark()`.

### Exercice 9 — Animation

Créer une animation de chargement avec `@keyframes`.

### Exercice 10 — Container Queries

Créer une carte qui adapte son organisation selon la largeur de son conteneur.

### Exercice 11 — Interface complexe

Créer un tableau de bord avec :

- Une barre latérale.
- Un en-tête.
- Une zone principale.
- Plusieurs cartes.
- Une galerie.
- Une adaptation mobile.

---

# 35. PROJET FINAL : CRÉATION D'UNE INTERFACE RESPONSIVE

L'objectif est de réunir les connaissances acquises dans un seul projet.

## Objectif

Créer une page d'accueil moderne comprenant :

1. Un en-tête avec navigation.
2. Une section d'accueil avec un titre et un bouton.
3. Une section présentant trois cartes.
4. Une section de présentation.
5. Un pied de page.

## Structure HTML

```
<!DOCTYPE html>
<html lang="fr">

<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">

    <title>Mon projet CSS</title>

    <link rel="stylesheet" href="style.css">
</head>

<body>

    <header class="header">
        <h2 class="logo">MonSite</h2>

        <nav class="navigation">
            <a href="#">Accueil</a>
            <a href="#">Services</a>
            <a href="#">À propos</a>
            <a href="#">Contact</a>
        </nav>
    </header>

    <main>

        <section class="hero">
            <h1>Bienvenue sur mon site</h1>

            <p>
                Découvrez une interface moderne
                réalisée avec HTML et CSS.
            </p>

            <a href="#" class="button">
                Découvrir
            </a>
        </section>

        <section class="services">

            <article class="card">
                <h2>Design</h2>
                <p>Une présentation moderne.</p>
            </article>

            <article class="card">
                <h2>Performance</h2>
                <p>Une interface optimisée.</p>
            </article>

            <article class="card">
                <h2>Responsive</h2>
                <p>Une adaptation à tous les écrans.</p>
            </article>

        </section>

    </main>

    <footer class="footer">
        <p>© 2026 MonSite — Tous droits réservés.</p>
    </footer>

</body>
</html>
```

## Feuille de style CSS

```
/* =========================
   VARIABLES
========================= */

:root {
    --primary: #2563eb;
    --background: #f8fafc;
    --text: #1e293b;
    --radius: 12px;
    --shadow: 0 5px 20px rgb(0 0 0 / 8%);
}

/* =========================
   RESET
========================= */

*,
*::before,
*::after {
    box-sizing: border-box;
}

body {
    margin: 0;
    font-family: Arial, sans-serif;
    color: var(--text);
    background-color: var(--background);
    line-height: 1.6;
}

/* =========================
   HEADER
========================= */

.header {
    display: flex;
    justify-content: space-between;
    align-items: center;

    padding: 20px 5%;

    background-color: white;
    box-shadow: var(--shadow);
}

.logo {
    color: var(--primary);
}

.navigation {
    display: flex;
    gap: 25px;
}

.navigation a {
    color: var(--text);
    text-decoration: none;
}

/* =========================
   HERO
========================= */

.hero {
    min-height: 450px;

    display: flex;
    flex-direction: column;

    justify-content: center;
    align-items: center;

    text-align: center;

    padding: 50px 20px;

    background:
        linear-gradient(
            135deg,
            #2563eb,
            #9333ea
        );

    color: white;
}

.hero h1 {
    font-size: clamp(2rem, 5vw, 3.5rem);
    line-height: 1.1;
    text-wrap: balance;
}

.hero p {
    max-width: 600px;
}

/* =========================
   BUTTON
========================= */

.button {
    display: inline-block;

    padding: 12px 25px;

    margin-top: 20px;

    background-color: white;
    color: var(--primary);

    text-decoration: none;

    border-radius: var(--radius);

    transition:
        transform 0.3s ease,
        box-shadow 0.3s ease;
}

.button:hover {
    transform: translateY(-4px);
    box-shadow: 0 8px 20px rgb(0 0 0 / 20%);
}

/* =========================
   SERVICES
========================= */

.services {
    width: min(100% - 40px, 1200px);

    margin: 60px auto;

    display: grid;

    grid-template-columns:
        repeat(auto-fit, minmax(250px, 1fr));

    gap: 25px;
}

.card {
    padding: 30px;

    background-color: white;

    border-radius: var(--radius);

    box-shadow: var(--shadow);

    transition:
        transform 0.3s ease,
        box-shadow 0.3s ease;
}

.card:hover {
    transform: translateY(-6px);

    box-shadow:
        0 12px 30px rgb(0 0 0 / 12%);
}

/* =========================
   FOOTER
========================= */

.footer {
    padding: 25px;

    text-align: center;

    background-color: #1e293b;

    color: white;
}

/* =========================
   RESPONSIVE
========================= */

@media (max-width: 768px) {

    .header {
        flex-direction: column;
        gap: 15px;
    }

    .navigation {
        flex-wrap: wrap;
        justify-content: center;
        gap: 15px;
    }

    .hero {
        min-height: 350px;
    }
}
```

### Compétences mobilisées

| Notion        | Utilisation                        |
| ------------- | ---------------------------------- |
| Variables CSS | Gestion des couleurs et dimensions |
| Box Model     | Espacements et dimensions          |
| Flexbox       | Navigation et section d'accueil    |
| Grid          | Organisation des cartes            |
| Clamp         | Typographie fluide                 |
| Transitions   | Interactions                       |
| Transform     | Effets au survol                   |
| Media Queries | Responsive Design                  |
| Box-shadow    | Ombres                             |
| Border-radius | Arrondis                           |

---

# 36. RESSOURCES ET DOCUMENTATION OFFICIELLE

Pour approfondir tes connaissances, privilégie les ressources techniques reconnues.

### Documentation CSS

- MDN Web Docs : [https://developer.mozilla.org/fr/docs/Web/CSS](https://developer.mozilla.org/fr/docs/Web/CSS)
- W3C CSS : [https://www.w3.org/Style/CSS/](https://www.w3.org/Style/CSS/)
- CSS Snapshot : [https://www.w3.org/TR/css-2026/](https://www.w3.org/TR/css-2026/)

### Apprentissage et expérimentation

- CSS Tricks : [https://css-tricks.com/](https://css-tricks.com/)
- web.dev : [https://web.dev/learn/css/](https://web.dev/learn/css/)
- Flexbox Froggy : [https://flexboxfroggy.com/](https://flexboxfroggy.com/)
- Grid Garden : [https://cssgridgarden.com/](https://cssgridgarden.com/)
- CodePen : [https://codepen.io/](https://codepen.io/)
- Can I Use : [https://caniuse.com/](https://caniuse.com/)

### Outils utiles

- Chrome DevTools : inspecter et déboguer les styles.
- Firefox Developer Tools : analyser les mises en page.
- W3C CSS Validator : [https://jigsaw.w3.org/css-validator/](https://jigsaw.w3.org/css-validator/)

---

# CONCLUSION

Le CSS est une technologie fondamentale du développement web.

Sa maîtrise repose sur plusieurs compétences complémentaires :

1. Comprendre les sélecteurs et la cascade.
2. Maîtriser le modèle de boîte.
3. Savoir organiser les éléments avec Flexbox et Grid.
4. Contrôler les dimensions et les espacements.
5. Comprendre le positionnement.
6. Concevoir des interfaces responsives.
7. Utiliser les variables et fonctions CSS.
8. Maîtriser les transitions et animations.
9. Respecter l'accessibilité.
10. Organiser et optimiser son code.

**Conseil d'apprentissage :** ne cherche pas à mémoriser toutes les propriétés CSS. Apprends d'abord les mécanismes fondamentaux, comprends les propriétés les plus utilisées, puis conserve ce document comme référence lorsque tu rencontres un besoin particulier.

Le meilleur moyen de progresser reste de créer régulièrement des interfaces réelles, de tester les propriétés dans le navigateur et d'observer leurs effets.

**Le CSS ne consiste pas simplement à rendre une page jolie : il permet de concevoir, structurer et maîtriser entièrement l'expérience visuelle d'une interface web.**



**Note technique \:** les fonctionnalités CSS les plus récentes présentées dans ce cours ne bénéficient pas toutes du même niveau de compatibilité. Pour un projet professionnel, vérifie systématiquement leur disponibilité sur [Can I Use](https://caniuse.com/) et leurs spécifications sur [MDN](https://developer.mozilla.org/fr/docs/Web/CSS)\.