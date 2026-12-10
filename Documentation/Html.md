# HTML5 — DOCUMENTATION COMPLÈTE ET APPROFONDIE

> **Guide d'apprentissage du HTML moderne — Du débutant au niveau avancé**
>
> Version de référence : HTML Living Standard (WHATWG)\
> Langue : Français\
> Niveau : Débutant → Intermédiaire → Avancé

---

# SOMMAIRE

1. Introduction au HTML
2. Histoire et évolution du HTML
3. Comprendre le fonctionnement du Web
4. Préparer son environnement de développement
5. Structure fondamentale d'un document HTML
6. Syntaxe et règles d'écriture
7. Les attributs HTML
8. Les éléments de texte et de typographie
9. Les titres et la hiérarchie documentaire
10. Les listes
11. Les liens hypertextes
12. Les images et les images adaptatives
13. Les tableaux
14. Les éléments sémantiques HTML5
15. Les formulaires
16. Les champs et types d'input
17. Les éléments multimédias
18. Les éléments de contenu intégrés
19. Les éléments interactifs natifs
20. Les fonctionnalités modernes du HTML
21. L'accessibilité numérique
22. Le référencement naturel (SEO)
23. La sécurité HTML
24. Les performances et l'optimisation
25. Les éléments et attributs obsolètes
26. Les commentaires et bonnes pratiques
27. Les erreurs fréquentes et leur résolution
28. Les outils indispensables
29. Exemple complet d'un site HTML5
30. Exercices pratiques
31. Projet final
32. Glossaire HTML
33. Ressources officielles

---

# 1. INTRODUCTION AU HTML

## 1.1. Qu'est-ce que le HTML ?

HTML signifie **HyperText Markup Language**, ce qui se traduit par « langage de balisage hypertexte ».

C'est le langage standard utilisé pour structurer le contenu des pages Web.

Il permet notamment de définir :

- Les titres et les paragraphes.
- Les images et les vidéos.
- Les liens hypertextes.
- Les tableaux.
- Les formulaires.
- Les menus de navigation.
- Les différentes sections d'une page.
- Les contenus sémantiques et interactifs.

HTML ne constitue pas un langage de programmation au sens classique. Il ne sert pas directement à effectuer des calculs, à créer des algorithmes ou à gérer des conditions complexes.

Il s'agit d'un langage de balisage qui décrit la structure et la signification du contenu.

### Exemple simple

```
<h1>Bienvenue sur mon site</h1>

<p>
    Ceci est mon premier paragraphe en HTML.
</p>

<a href="https://developer.mozilla.org/fr/">
    Découvrir la documentation HTML
</a>
```

Dans cet exemple :

- `<h1>` définit un titre principal.
- `<p>` définit un paragraphe.
- `<a>` crée un lien hypertexte.
- `href` indique la destination du lien.

## 1.2. Pourquoi apprendre le HTML ?

HTML constitue la base du développement Web.

Il est indispensable pour :

- Créer des sites Internet.
- Développer des applications Web.
- Structurer des interfaces utilisateur.
- Créer des formulaires.
- Organiser des contenus accessibles.
- Préparer le référencement naturel.
- Travailler avec CSS et JavaScript.

Même les frameworks modernes comme React, Vue, Angular ou Svelte reposent sur les concepts fondamentaux du HTML.

## 1.3. Les trois technologies fondamentales du Web

Le développement Web repose principalement sur trois technologies complémentaires.

| Technologie | Fonction principale          | Exemple                       |
| ----------- | ---------------------------- | ----------------------------- |
| HTML        | Structure et contenu         | Titres, paragraphes, images   |
| CSS         | Présentation et mise en page | Couleurs, tailles, animations |
| JavaScript  | Logique et interactivité     | Menus dynamiques, calculs     |

### Exemple combiné

**HTML :**

```
<button id="monBouton">
    Cliquez ici
</button>
```

**CSS :**

```
button {
    background-color: #2563eb;
    color: white;
    padding: 12px 20px;
    border: none;
    border-radius: 8px;
}
```

**JavaScript :**

```
document
    .querySelector("#monBouton")
    .addEventListener("click", () => {
        alert("Bonjour !");
    });
```

Les trois technologies travaillent ensemble pour produire une interface Web complète.

---

# 2. HISTOIRE ET ÉVOLUTION DU HTML

## 2.1. Les origines

Le HTML a été imaginé par Tim Berners-Lee à la fin des années 1980, au CERN.

Son objectif était de permettre aux chercheurs de partager des documents reliés entre eux par des hyperliens.

Cette idée a donné naissance au World Wide Web.

## 2.2. Les principales étapes

| Période | Version ou événement               | Évolution                                            |
| ------- | ---------------------------------- | ---------------------------------------------------- |
| 1989    | Origine du Web                     | Projet de partage documentaire                       |
| 1991    | Première description du HTML       | Premiers éléments de structuration                   |
| 1995    | HTML 2.0                           | Première spécification largement reconnue            |
| 1997    | HTML 3.2                           | Amélioration des possibilités de présentation        |
| 1997    | HTML 4.0                           | Formulaires, scripts et feuilles de style            |
| 1999    | HTML 4.01                          | Révision et clarification                            |
| 2000    | XHTML 1.0                          | HTML reformulé selon les règles XML                  |
| 2008    | Premiers travaux publics sur HTML5 | Nouvelles fonctionnalités multimédias et sémantiques |
| 2014    | Recommandation HTML5               | Publication du standard HTML5                        |
| Depuis  | HTML Living Standard               | Évolution continue du langage                        |

## 2.3. HTML5 et HTML Living Standard

Il est important de comprendre une distinction :

**HTML5** désigne une étape majeure de l'évolution du langage, officialisée en 2014.

Aujourd'hui, HTML évolue principalement selon le modèle du **Living Standard**, maintenu par le WHATWG.

Cela signifie que le langage n'est plus simplement défini par une succession de versions numérotées.

Les spécifications évoluent progressivement afin de prendre en charge les nouveaux besoins du Web.

La documentation moderne doit donc s'appuyer sur le HTML Living Standard plutôt que considérer HTML5 comme une version figée.

---

# 3. COMPRENDRE LE FONCTIONNEMENT DU WEB

## 3.1. Qu'est-ce qu'un navigateur ?

Un navigateur Web est un logiciel capable de récupérer, interpréter et afficher des ressources Web.

Exemples :

- Google Chrome.
- Mozilla Firefox.
- Microsoft Edge.
- Safari.
- Opera.

Le navigateur analyse le HTML et construit une représentation interne du document appelée **DOM (Document Object Model)**.

Le DOM permet ensuite à JavaScript de consulter et de modifier les éléments de la page.

## 3.2. Qu'est-ce que le DOM ?

Le DOM représente le document HTML sous la forme d'un arbre d'objets.

Exemple :

```
<body>
    <main>
        <h1>Mon site</h1>

        <p>Bienvenue !</p>
    </main>
</body>
```

Représentation simplifiée :

```
Document
└── html
    ├── head
    └── body
        └── main
            ├── h1
            └── p
```

Chaque élément devient un nœud du DOM.

JavaScript peut ensuite manipuler ces nœuds.

## 3.3. Comment une page Web est-elle affichée ?

Le processus général est le suivant :

1. Le navigateur récupère le document HTML.
2. Il analyse sa structure.
3. Il construit l'arbre DOM.
4. Il récupère les ressources nécessaires, notamment les feuilles CSS et les images.
5. Il calcule les styles applicables.
6. Il détermine la disposition des éléments.
7. Il affiche la page à l'écran.

Le navigateur peut ensuite mettre à jour le rendu lorsque le DOM, les styles ou les ressources changent.

## 3.4. HTML, HTTP et URL

Ces trois notions sont différentes.

- HTML : décrit la structure d'un document.
- HTTP : permet la communication entre un client et un serveur.
- URL : identifie une ressource sur le Web.

Exemple d'URL :

```
https://www.exemple.com/articles/html.html
```

Décomposition :

```
https://       → Protocole
www.exemple.com → Nom de domaine
/articles/     → Chemin
html.html      → Ressource
```

---

# 4. PRÉPARER SON ENVIRONNEMENT DE DÉVELOPPEMENT

## 4.1. Les logiciels nécessaires

Pour commencer, il suffit de disposer :

- D'un éditeur de texte.
- D'un navigateur Web.
- D'un dossier pour organiser ses projets.

### Éditeurs recommandés

| Éditeur            | Utilisation                  |
| ------------------ | ---------------------------- |
| Visual Studio Code | Développement Web polyvalent |
| Notepad++          | Édition de code légère       |
| Sublime Text       | Édition rapide               |
| WebStorm           | Environnement professionnel  |
| Vim                | Édition en terminal          |

Visual Studio Code constitue un excellent choix pour débuter.

## 4.2. Créer son premier projet

Créer un dossier :

```
mon-premier-site/
```

À l'intérieur :

```
mon-premier-site/
│
├── index.html
├── css/
│   └── style.css
├── js/
│   └── script.js
│
└── images/
    └── logo.png
```

Cette organisation sépare les différents types de ressources.

## 4.3. Créer un fichier HTML

1. Ouvrir son éditeur de code.
2. Créer un nouveau fichier.
3. L'enregistrer sous `index.html`.
4. Écrire du code HTML.
5. Ouvrir le fichier avec un navigateur.

Le fichier `index.html` est généralement utilisé comme page d'accueil d'un site Web.

## 4.4. L'encodage UTF-8

UTF-8 est l'encodage recommandé pour les documents HTML.

Il permet notamment de représenter les caractères accentués et de nombreuses écritures internationales.

Dans le document HTML :

```
<meta charset="UTF-8">
```

Le fichier doit également être enregistré en UTF-8 dans l'éditeur.

---

# 5. STRUCTURE FONDAMENTALE D'UN DOCUMENT HTML

## 5.1. Le squelette HTML5

Tout document HTML moderne doit respecter une structure générale.

```
<!DOCTYPE html>

<html lang="fr">

<head>

    <meta charset="UTF-8">

    <meta name="viewport"
          content="width=device-width, initial-scale=1.0">

    <meta name="description"
          content="Présentation de mon premier site Web.">

    <title>Mon premier site</title>

</head>

<body>

    <header>
        <h1>Bienvenue sur mon site</h1>
    </header>

    <main>

        <section>
            <h2>Présentation</h2>

            <p>
                Ceci est mon premier document HTML5.
            </p>
        </section>

    </main>

    <footer>
        <p>© 2026 Mon site</p>
    </footer>

</body>

</html>
```

## 5.2. Explication de chaque élément

### `<!DOCTYPE html>`

Cette déclaration indique au navigateur qu'il doit interpréter le document selon les règles du HTML moderne.

Elle doit apparaître au début du document.

Ce n'est pas une balise HTML ordinaire.

### `<html>`

C'est l'élément racine du document.

Tous les autres éléments HTML doivent être contenus dans celui-ci, à quelques exceptions syntaxiques près prévues par le standard.

```
<html lang="fr">
```

L'attribut `lang` indique la langue principale du document.

Valeurs possibles :

```
<html lang="fr">
<html lang="en">
<html lang="es">
<html lang="de">
```

### `<head>`

Contient les métadonnées et les ressources nécessaires au document.

Il ne contient généralement pas le contenu principal affiché dans la page.

Exemples :

```
<head>

    <meta charset="UTF-8">

    <title>Accueil</title>

    <link rel="stylesheet" href="css/style.css">

    <script src="js/script.js" defer></script>

</head>
```

### `<body>`

Contient le contenu principal du document destiné à être présenté dans le navigateur.

Exemples :

```
<body>

    <h1>Mon titre</h1>

    <p>Mon paragraphe.</p>

    <img src="images/photo.jpg" alt="Description de la photo">

</body>
```

## 5.3. Les métadonnées importantes

| Élément                     | Fonction                                |
| --------------------------- | --------------------------------------- |
| `<meta charset="UTF-8">`    | Définit l'encodage                      |
| `<meta name="viewport">`    | Configure la zone d'affichage mobile    |
| `<meta name="description">` | Fournit une description de la page      |
| `<title>`                   | Définit le titre de l'onglet            |
| `<link>`                    | Associe une ressource externe           |
| `<script>`                  | Charge ou définit du JavaScript         |
| `<base>`                    | Définit l'URL de base des URL relatives |

Exemple :

```
<head>

    <meta charset="UTF-8">

    <meta name="viewport"
          content="width=device-width, initial-scale=1">

    <meta name="description"
          content="Apprenez les bases du développement Web.">

    <meta name="author"
          content="Jean Dupont">

    <title>Apprendre HTML</title>

    <link rel="icon" href="favicon.ico">

</head>
```

Attention : les métadonnées ne garantissent pas à elles seules un bon référencement.

---

# 6. SYNTAXE ET RÈGLES D'ÉCRITURE

## 6.1. Qu'est-ce qu'une balise ?

Une balise est un élément de syntaxe permettant de définir un élément HTML.

Exemple :

```
<p>Bonjour tout le monde.</p>
```

On distingue :

- `<p>` : balise ouvrante.
- `Bonjour tout le monde.` : contenu.
- `</p>` : balise fermante.

L'ensemble constitue un élément HTML.

## 6.2. Les éléments à balise unique

Certains éléments ne possèdent pas de contenu et ne nécessitent pas de balise fermante.

Ils sont appelés éléments vides.

Exemples :

```
<br>
<hr>
<img src="photo.jpg" alt="Photo">
<input type="text">
<meta charset="UTF-8">
<link rel="stylesheet" href="style.css">
```

En HTML, il est possible d'écrire ces éléments sans barre oblique finale.

La syntaxe suivante est également acceptée pour les éléments vides :

```
<img src="photo.jpg" alt="Photo" />
```

La barre oblique n'est cependant pas nécessaire.

## 6.3. L'imbrication des éléments

Les éléments peuvent être placés les uns dans les autres.

Exemple correct :

```
<p>
    Voici un texte avec
    <strong>une information importante</strong>.
</p>
```

Exemple incorrect :

```
<p>
    Voici un texte
    <strong>important.
</p>
</strong>
```

Les éléments doivent être correctement imbriqués.

## 6.4. La casse

Les noms des éléments HTML ne sont pas sensibles à la casse dans la syntaxe HTML.

Ces écritures sont interprétées de manière équivalente :

```
<P>Bonjour</P>

<p>Bonjour</p>
```

Cependant, il est fortement recommandé d'utiliser les minuscules.

## 6.5. Les espaces et retours à la ligne

HTML ne conserve généralement pas les espaces successifs dans le texte normal.

Exemple :

```
<p>
    Bonjour             tout le monde.
</p>
```

Le navigateur affiche généralement :

```
Bonjour tout le monde.
```

Pour conserver les espaces et les retours à la ligne, on peut utiliser `<pre>`.

## 6.6. Les commentaires

Les commentaires permettent d'ajouter des explications dans le code sans les afficher dans la page.

Syntaxe :

```
<!-- Ceci est un commentaire -->
```

Exemple :

```
<!-- En-tête du site -->

<header>
    <h1>Mon site</h1>
</header>
```

Les commentaires sont utiles pour organiser les documents, mais ne doivent pas contenir de mots de passe ou de données confidentielles.

---

# 7. LES ATTRIBUTS HTML

## 7.1. Qu'est-ce qu'un attribut ?

Un attribut fournit une information supplémentaire à un élément HTML ou modifie son comportement.

Exemple :

```
<a href="https://example.com">
    Visiter le site
</a>
```

Ici :

- `href` est le nom de l'attribut.
- `https://example.com` est sa valeur.

## 7.2. Les attributs globaux

Les attributs globaux peuvent être utilisés sur la plupart des éléments HTML.

| Attribut          | Fonction                                           |
| ----------------- | -------------------------------------------------- |
| `id`              | Identifiant unique dans le document                |
| `class`           | Classe CSS ou groupe d'éléments                    |
| `style`           | Styles CSS directement intégrés                    |
| `title`           | Information complémentaire                         |
| `lang`            | Langue du contenu                                  |
| `dir`             | Direction du texte                                 |
| `hidden`          | Masque l'élément                                   |
| `tabindex`        | Définit le comportement dans la navigation clavier |
| `contenteditable` | Autorise l'édition du contenu                      |
| `draggable`       | Définit si l'élément peut être déplacé             |
| `spellcheck`      | Active ou désactive la vérification orthographique |
| `translate`       | Indique si le contenu doit être traduit            |
| `data-*`          | Stocke des données personnalisées                  |
| `inert`           | Rend une partie du document non interactive        |

### Attribut `id`

Un identifiant doit être unique dans le document.

```
<h1 id="titre-principal">
    Bienvenue
</h1>
```

Il peut être utilisé pour cibler un élément en CSS :

```
#titre-principal {
    color: blue;
}
```

Ou en JavaScript :

```
const titre = document.getElementById("titre-principal");
```

### Attribut `class`

Une classe permet de regrouper plusieurs éléments.

```
<p class="important">Premier texte.</p>

<p class="important">Deuxième texte.</p>
```

CSS :

```
.important {
    color: red;
    font-weight: bold;
}
```

Un élément peut posséder plusieurs classes :

```
<p class="important souligne grand">
    Exemple de texte.
</p>
```

### Attribut `style`

Permet d'intégrer du CSS directement dans un élément.

```
<p style="color: red;">
    Texte rouge.
</p>
```

Cette méthode est utile pour des tests rapides, mais les styles doivent généralement être placés dans une feuille CSS séparée.

### Attribut `data-*`

Permet d'ajouter des données personnalisées.

```
<button data-user-id="42">
    Voir le profil
</button>
```

JavaScript :

```
const bouton = document.querySelector("button");

console.log(bouton.dataset.userId);
```

Résultat :

```
42
```

Attention : les données `data-*` ne doivent pas servir à stocker des secrets.

### Attribut `hidden`

Permet de masquer un élément.

```
<p hidden>
    Ce texte est masqué.
</p>
```

JavaScript peut modifier cet état :

```
const element = document.querySelector("p");

element.hidden = false;
```

### Attribut `tabindex`

Contrôle la possibilité de placer un élément dans l'ordre de navigation au clavier.

```
<div tabindex="0">
    Élément accessible au clavier.
</div>
```

En règle générale, privilégier les valeurs `0` et `-1`.

Éviter de créer un ordre artificiel avec des valeurs positives.

---

# 8. LES ÉLÉMENTS DE TEXTE ET DE TYPOGRAPHIE

HTML propose de nombreux éléments permettant de structurer et de donner du sens au texte.

## 8.1. Les paragraphes : `<p>`

Permettent de définir des paragraphes.

```
<p>
    HTML permet de structurer le contenu des pages Web.
</p>
```

Chaque paragraphe représente une unité de contenu textuel.

## 8.2. Les titres : `<h1>` à `<h6>`

Il existe six niveaux de titres.

```
<h1>Titre principal</h1>

<h2>Section principale</h2>

<h3>Sous-section</h3>

<h4>Rubrique secondaire</h4>

<h5>Petit titre</h5>

<h6>Dernier niveau</h6>
```

Ils servent à organiser la hiérarchie du contenu.

## 8.3. Le texte important : `<strong>`

Indique qu'un contenu possède une importance particulière.

```
<p>
    <strong>Attention :</strong>
    cette action est irréversible.
</p>
```

Le navigateur affiche généralement le texte en gras.

## 8.4. L'emphase : `<em>`

Indique une emphase dans le texte.

```
<p>
    Vous devez <em>absolument</em> lire cette instruction.
</p>
```

Le navigateur affiche généralement le texte en italique.

## 8.5. La mise en évidence : `<mark>`

Permet de mettre en évidence une portion de texte.

```
<p>
    Le HTML est un langage de
    <mark>balisage</mark>.
</p>
```

## 8.6. Le texte secondaire : `<small>`

Permet de représenter un commentaire secondaire ou une mention de petite importance.

```
<p>
    Prix : 29,99 €
    <small>TVA comprise.</small>
</p>
```

## 8.7. Le texte supprimé : `<del>`

Indique qu'un contenu a été supprimé d'une version du document.

```
<p>
    Ancien prix :
    <del>49,99 €</del>
</p>
```

## 8.8. Le texte inséré : `<ins>`

Indique un contenu ajouté.

```
<p>
    Nouveau prix :
    <ins>29,99 €</ins>
</p>
```

Les deux éléments acceptent notamment l'attribut `datetime`.

```
<del datetime="2026-01-10">Ancien texte</del>

<ins datetime="2026-01-12">Nouveau texte</ins>
```

## 8.9. Indices et exposants

### `<sub>`

Affiche un indice.

```
<p>H<sub>2</sub>O</p>
```

### `<sup>`

Affiche un exposant.

```
<p>10<sup>2</sup> = 100</p>
```

## 8.10. Les retours à la ligne : `<br>`

Permet de créer un saut de ligne à l'intérieur d'un contenu.

```
<p>
    Jean Dupont<br>
    10 rue de Paris<br>
    75000 Paris
</p>
```

Ne pas utiliser `<br>` pour créer artificiellement des espaces entre des paragraphes.

## 8.11. La rupture thématique : `<hr>`

Représente une séparation thématique entre deux parties d'un document.

```
<p>Première partie.</p>

<hr>

<p>Deuxième partie.</p>
```

## 8.12. Les citations

### `<blockquote>`

Pour les citations longues.

```
<blockquote cite="https://example.com/source">

    <p>
        Le succès est la somme de petits efforts
        répétés jour après jour.
    </p>

</blockquote>
```

### `<q>`

Pour les citations courtes intégrées dans une phrase.

```
<p>
    Il a déclaré :
    <q>Le Web doit être accessible à tous.</q>
</p>
```

### `<cite>`

Identifie le titre d'une œuvre ou d'une création citée.

```
<p>
    J'ai étudié
    <cite>Le Petit Prince</cite>.
</p>
```

## 8.13. Les abréviations : `<abbr>`

```
<p>
    Le <abbr title="HyperText Markup Language">HTML</abbr>
    structure les pages Web.
</p>
```

L'attribut `title` permet de fournir la signification complète de l'abréviation.

## 8.14. Les termes définis : `<dfn>`

```
<p>
    <dfn>HTML</dfn> est un langage de balisage.
</p>
```

## 8.15. Les dates : `<time>`

Permet de représenter une date ou une heure compréhensible par les machines.

```
<time datetime="2026-12-10">
    10 décembre 2026
</time>
```

Autre exemple :

```
<time datetime="2026-12-10T14:30">
    10 décembre à 14 h 30
</time>
```

## 8.16. Le code informatique

### `<code>`

```
<p>
    Utilisez <code>console.log()</code>
    pour afficher une information.
</p>
```

### `<pre>`

Conserve les espaces et les retours à la ligne.

```
<pre>
Ligne 1
    Ligne 2
        Ligne 3
</pre>
```

### `<kbd>`

Représente une saisie au clavier.

```
<p>
    Appuyez sur <kbd>Ctrl</kbd> +
    <kbd>S</kbd> pour enregistrer.
</p>
```

### `<samp>`

Représente un résultat produit par un programme.

```
<p>
    Résultat :
    <samp>Opération réussie.</samp>
</p>
```

### `<var>`

Représente une variable.

```
<p>
    La variable <var>x</var> contient une valeur.
</p>
```

---

# 9. LES TITRES ET LA HIÉRARCHIE DOCUMENTAIRE

Les titres permettent aux utilisateurs et aux technologies d'assistance de comprendre l'organisation du contenu.

Exemple :

```
<h1>Apprendre le développement Web</h1>

<h2>HTML</h2>

<h3>Les bases</h3>

<h3>Les formulaires</h3>

<h2>CSS</h2>

<h3>Les sélecteurs</h3>

<h3>La mise en page</h3>
```

Hiérarchie :

```
H1 : Apprendre le développement Web
│
├── H2 : HTML
│   ├── H3 : Les bases
│   └── H3 : Les formulaires
│
└── H2 : CSS
    ├── H3 : Les sélecteurs
    └── H3 : La mise en page
```

### Bonnes pratiques

- Utiliser des titres descriptifs.
- Organiser les sections de manière logique.
- Éviter les sauts de niveaux incohérents.
- Ne pas choisir un titre uniquement pour son apparence.
- Utiliser CSS pour modifier la taille visuelle.

Un document possède généralement un titre principal clair, mais HTML ne définit pas une obligation stricte d'un seul `<h1>` dans toutes les situations.

---

# 10. LES LISTES

HTML propose trois grandes familles de listes.

## 10.1. Les listes non ordonnées : `<ul>`

Elles servent à présenter des éléments sans ordre particulier.

```
<ul>
    <li>HTML</li>
    <li>CSS</li>
    <li>JavaScript</li>
</ul>
```

Résultat :

- HTML
- CSS
- JavaScript

## 10.2. Les listes ordonnées : `<ol>`

Elles servent à présenter des éléments dans un ordre déterminé.

```
<ol>
    <li>Créer un fichier HTML.</li>
    <li>Ajouter la structure.</li>
    <li>Ouvrir le fichier dans le navigateur.</li>
</ol>
```

### Attribut `start`

Définit le numéro de départ.

```
<ol start="5">
    <li>Étape cinq</li>
    <li>Étape six</li>
</ol>
```

### Attribut `reversed`

Inverse la numérotation.

```
<ol reversed>
    <li>Troisième</li>
    <li>Deuxième</li>
    <li>Premier</li>
</ol>
```

### Attribut `type`

Définit le type de marqueur.

```
<ol type="A">
    <li>Premier</li>
    <li>Deuxième</li>
</ol>
```

Valeurs courantes :

- `1` : chiffres.
- `A` : lettres majuscules.
- `a` : lettres minuscules.
- `I` : chiffres romains majuscules.
- `i` : chiffres romains minuscules.

## 10.3. Les listes de définitions : `<dl>`

Permettent de présenter des termes et leurs descriptions.

```
<dl>

    <dt>HTML</dt>

    <dd>Langage de structuration des pages Web.</dd>

    <dt>CSS</dt>

    <dd>Langage de mise en forme des pages Web.</dd>

    <dt>JavaScript</dt>

    <dd>Langage de programmation du Web.</dd>

</dl>
```

Éléments :

- `<dl>` : liste de descriptions.
- `<dt>` : terme.
- `<dd>` : description.

## 10.4. Les listes imbriquées

Il est possible de placer une liste dans un élément `<li>`.

```
<ul>

    <li>
        Développement Web

        <ul>
            <li>HTML</li>
            <li>CSS</li>
            <li>JavaScript</li>
        </ul>

    </li>

    <li>Base de données</li>

</ul>
```

---

# 11. LES LIENS HYPERTEXTES

## 11.1. L'élément `<a>`

Permet de créer un lien hypertexte.

```
<a href="https://www.google.com">
    Visiter Google
</a>
```

L'attribut `href` définit la destination.

## 11.2. Les liens externes

```
<a href="https://developer.mozilla.org/fr/">
    Documentation MDN
</a>
```

## 11.3. Les liens internes

Permettent de naviguer vers une autre page du même site.

```
<a href="contact.html">
    Page de contact
</a>
```

## 11.4. Les liens vers une ancre

Permettent d'accéder directement à un élément identifié par un `id`.

```
<a href="#contact">
    Aller à la section contact
</a>

<section id="contact">

    <h2>Contact</h2>

    <p>Vous pouvez nous contacter ici.</p>

</section>
```

## 11.5. Ouvrir un lien dans un nouvel onglet

```
<a href="https://example.com"
   target="_blank"
   rel="noopener">
    Ouvrir le site
</a>
```

`target="_blank"` demande généralement l'ouverture dans un nouvel onglet.

`rel="noopener"` empêche la page ouverte d'accéder à l'objet `window.opener`.

Les navigateurs modernes appliquent généralement ce comportement implicitement pour `_blank`, mais l'indiquer explicitement reste parfaitement acceptable.

Pour éviter de transmettre des informations de provenance, on peut aussi utiliser :

```
rel="noopener noreferrer"
```

## 11.6. Les liens de téléchargement

```
<a href="documents/guide.pdf" download>
    Télécharger le guide
</a>
```

L'attribut `download` suggère au navigateur de télécharger la ressource.

Son comportement dépend notamment de l'origine de la ressource et des politiques du navigateur.

## 11.7. Les liens de contact

### Adresse électronique

```
<a href="mailto:contact@example.com">
    Envoyer un e-mail
</a>
```

### Numéro de téléphone

```
<a href="tel:+33123456789">
    Appeler
</a>
```

### Lien avec sujet

```
<a href="mailto:contact@example.com?subject=Demande%20d'information">
    Contacter le support
</a>
```

## 11.8. Bonnes pratiques

- Utiliser un texte de lien explicite.
- Éviter les liens vides.
- Éviter de répéter « Cliquez ici » sans contexte.
- Vérifier les destinations.
- Signaler les téléchargements lorsque c'est utile.
- Prévenir les utilisateurs lorsqu'un lien ouvre un nouvel onglet.

---

# 12. LES IMAGES ET LES IMAGES ADAPTATIVES

## 12.1. L'élément `<img>`

Permet d'intégrer une image dans un document.

```
<img src="images/paysage.jpg"
     alt="Montagnes enneigées au coucher du soleil">
```

Attributs principaux :

| Attribut        | Fonction                               |
| --------------- | -------------------------------------- |
| `src`           | Chemin de l'image                      |
| `alt`           | Texte alternatif                       |
| `width`         | Largeur intrinsèque déclarée           |
| `height`        | Hauteur intrinsèque déclarée           |
| `loading`       | Stratégie de chargement                |
| `decoding`      | Indication de décodage                 |
| `fetchpriority` | Indication de priorité de récupération |

## 12.2. Le texte alternatif : `alt`

L'attribut `alt` est essentiel pour l'accessibilité.

Il décrit le contenu ou la fonction de l'image lorsque cela est nécessaire.

Exemple :

```
<img src="chat.jpg"
     alt="Un chat noir assis sur un canapé">
```

Pour une image purement décorative :

```
<img src="decoration.svg" alt="">
```

Un attribut `alt` vide permet aux technologies d'assistance d'ignorer l'image.

Ne pas répéter systématiquement le nom du fichier dans le texte alternatif.

## 12.3. Définir les dimensions

```
<img src="photo.jpg"
     alt="Un paysage"
     width="800"
     height="600">
```

Déclarer les dimensions permet au navigateur de réserver l'espace nécessaire avant le chargement de l'image.

Cela contribue à réduire les décalages de mise en page.

## 12.4. Chargement différé : `loading="lazy"`

```
<img src="photo.jpg"
     alt="Paysage"
     loading="lazy"
     width="800"
     height="600">
```

Cette fonctionnalité permet de différer le chargement de certaines images situées hors de la zone visible.

Ne pas appliquer systématiquement `lazy` à l'image principale située en haut de page.

## 12.5. Priorité de chargement

```
<img src="hero.jpg"
     alt="Présentation du produit"
     fetchpriority="high"
     width="1200"
     height="600">
```

`fetchpriority` permet d'indiquer une priorité relative de récupération.

À utiliser avec discernement.

## 12.6. L'élément `<figure>`

Permet de regrouper une image, une illustration, un schéma ou un extrait de code avec sa légende.

```
<figure>

    <img src="html.png"
         alt="Logo HTML">

    <figcaption>
        Logo du langage HTML.
    </figcaption>

</figure>
```

## 12.7. Les images adaptatives : `<picture>`

Permet de choisir différentes images selon les conditions d'affichage.

```
<picture>

    <source
        media="(max-width: 600px)"
        srcset="images/mobile.jpg">

    <source
        media="(min-width: 601px)"
        srcset="images/desktop.jpg">

    <img src="images/desktop.jpg"
         alt="Présentation du paysage">

</picture>
```

L'élément `<img>` reste indispensable comme solution de remplacement.

## 12.8. L'attribut `srcset`

Permet de proposer plusieurs résolutions d'une image.

```
<img
    src="photo-800.jpg"
    srcset="
        photo-400.jpg 400w,
        photo-800.jpg 800w,
        photo-1200.jpg 1200w
    "
    sizes="
        (max-width: 600px) 100vw,
        800px
    "
    alt="Paysage naturel">
```

Le navigateur choisit une ressource adaptée selon les indications fournies et les conditions de rendu.

---

# 13. LES TABLEAUX HTML

## 13.1. Présentation

Les tableaux permettent de représenter des données organisées en lignes et en colonnes.

Ils doivent être utilisés pour des données tabulaires et non pour construire la mise en page générale d'un site.

## 13.2. Les éléments principaux

| Élément      | Fonction           |
| ------------ | ------------------ |
| `<table>`    | Tableau            |
| `<caption>`  | Titre ou légende   |
| `<thead>`    | En-tête du tableau |
| `<tbody>`    | Corps du tableau   |
| `<tfoot>`    | Pied du tableau    |
| `<tr>`       | Ligne              |
| `<th>`       | Cellule d'en-tête  |
| `<td>`       | Cellule de données |
| `<colgroup>` | Groupe de colonnes |
| `<col>`      | Colonne            |

## 13.3. Exemple complet

```
<table>

    <caption>
        Résultats des étudiants
    </caption>

    <thead>

        <tr>
            <th scope="col">Nom</th>
            <th scope="col">Matière</th>
            <th scope="col">Note</th>
        </tr>

    </thead>

    <tbody>

        <tr>
            <th scope="row">Alice</th>
            <td>HTML</td>
            <td>18/20</td>
        </tr>

        <tr>
            <th scope="row">Thomas</th>
            <td>CSS</td>
            <td>16/20</td>
        </tr>

    </tbody>

</table>
```

## 13.4. Fusionner des cellules : `colspan`

Permet à une cellule de s'étendre sur plusieurs colonnes.

```
<table>

    <tr>
        <th colspan="2">
            Informations personnelles
        </th>
    </tr>

    <tr>
        <td>Nom</td>
        <td>Dupont</td>
    </tr>

</table>
```

## 13.5. Fusionner des cellules : `rowspan`

Permet à une cellule de s'étendre sur plusieurs lignes.

```
<table>

    <tr>
        <th rowspan="2">France</th>
        <td>Paris</td>
    </tr>

    <tr>
        <td>Lyon</td>
    </tr>

</table>
```

## 13.6. Accessibilité des tableaux

Pour rendre un tableau plus compréhensible :

- Ajouter un `<caption>` lorsque nécessaire.
- Utiliser `<th>` pour les cellules d'en-tête.
- Utiliser `scope="col"` pour les en-têtes de colonne.
- Utiliser `scope="row"` pour les en-têtes de ligne.
- Éviter les tableaux excessivement complexes.
- Prévoir une présentation adaptée aux petits écrans avec CSS.

---

# 14. LES ÉLÉMENTS SÉMANTIQUES HTML5

## 14.1. Qu'est-ce que la sémantique ?

La sémantique consiste à donner une signification au contenu.

Au lieu de simplement créer des blocs visuels, on indique le rôle réel de chaque partie de la page.

Par exemple :

- `<header>` indique un en-tête.
- `<nav>` indique une zone de navigation.
- `<main>` indique le contenu principal.
- `<article>` indique un contenu autonome.

Ces éléments améliorent la compréhension du document par les navigateurs, les moteurs de recherche et les technologies d'assistance.

## 14.2. `<header>`

Représente l'en-tête d'une page ou d'une section.

```
<header>

    <img src="logo.png" alt="Logo de l'entreprise">

    <h1>Mon entreprise</h1>

</header>
```

Un document peut comporter plusieurs éléments `<header>` lorsque plusieurs sections possèdent leur propre en-tête.

## 14.3. `<nav>`

Représente une section de navigation.

```
<nav aria-label="Navigation principale">

    <ul>

        <li><a href="/">Accueil</a></li>

        <li><a href="/services.html">Services</a></li>

        <li><a href="/contact.html">Contact</a></li>

    </ul>

</nav>
```

## 14.4. `<main>`

Représente le contenu principal du document.

```
<main>

    <h1>Bienvenue</h1>

    <p>Contenu principal de la page.</p>

</main>
```

En règle générale, un document ne doit comporter qu'un seul élément `<main>` visible et non masqué.

## 14.5. `<section>`

Représente une section thématique.

```
<section>

    <h2>Nos services</h2>

    <p>Découvrez nos prestations.</p>

</section>
```

Il est recommandé d'accompagner les sections d'un titre pertinent.

Ne pas utiliser `<section>` uniquement pour obtenir un conteneur de mise en page.

## 14.6. `<article>`

Représente un contenu autonome pouvant être distribué ou réutilisé indépendamment.

Exemples :

- Article de blog.
- Publication.
- Actualité.
- Fiche produit.
- Commentaire.

```
<article>

    <h2>Les nouveautés du HTML</h2>

    <p>
        Découvrez les fonctionnalités modernes
        du langage.
    </p>

    <footer>
        <p>Publié le 10 décembre 2026.</p>
    </footer>

</article>
```

## 14.7. `<aside>`

Représente un contenu indirectement lié au contenu principal.

```
<aside>

    <h2>À lire également</h2>

    <ul>
        <li><a href="#">Guide CSS</a></li>
        <li><a href="#">Guide JavaScript</a></li>
    </ul>

</aside>
```

## 14.8. `<footer>`

Représente le pied d'une page ou d'une section.

```
<footer>

    <p>© 2026 Mon entreprise.</p>

    <a href="mentions-legales.html">
        Mentions légales
    </a>

</footer>
```

## 14.9. `<div>`

Conteneur générique de type bloc.

Il n'a pas de signification sémantique particulière.

```
<div class="carte">

    <h2>Produit</h2>

    <p>Description du produit.</p>

</div>
```

À utiliser lorsqu'aucun élément sémantique ne convient.

## 14.10. `<span>`

Conteneur générique en ligne.

```
<p>
    Prix :
    <span class="prix">29,99 €</span>
</p>
```

Il permet de cibler une portion précise du texte.

## 14.11. Comparaison des principaux éléments

| Élément     | Utilisation                  |
| ----------- | ---------------------------- |
| `<header>`  | En-tête                      |
| `<nav>`     | Navigation                   |
| `<main>`    | Contenu principal            |
| `<section>` | Section thématique           |
| `<article>` | Contenu autonome             |
| `<aside>`   | Contenu complémentaire       |
| `<footer>`  | Pied de page                 |
| `<div>`     | Conteneur générique de bloc  |
| `<span>`    | Conteneur générique en ligne |

### Exemple d'architecture sémantique

```
<body>

    <header>
        <h1>Mon site</h1>
    </header>

    <nav>
        <a href="/">Accueil</a>
        <a href="/blog.html">Blog</a>
    </nav>

    <main>

        <section>

            <h2>Actualités</h2>

            <article>
                <h3>Nouvel article</h3>
                <p>Contenu de l'article.</p>
            </article>

        </section>

        <aside>
            <h2>Informations complémentaires</h2>
        </aside>

    </main>

    <footer>
        <p>© 2026</p>
    </footer>

</body>
```

---

# 15. LES FORMULAIRES HTML

## 15.1. Présentation

Les formulaires permettent aux utilisateurs de transmettre des informations à une application ou à un serveur.

Exemples :

- Formulaire de connexion.
- Formulaire d'inscription.
- Formulaire de contact.
- Recherche.
- Commande en ligne.
- Téléversement de fichiers.

## 15.2. L'élément `<form>`

```
<form action="/traitement" method="post">

    <!-- Champs du formulaire -->

</form>
```

Attributs principaux :

| Attribut       | Fonction                           |
| -------------- | ---------------------------------- |
| `action`       | Adresse de traitement              |
| `method`       | Méthode HTTP                       |
| `enctype`      | Encodage des données               |
| `autocomplete` | Gestion de l'autocomplétion        |
| `novalidate`   | Désactive la validation native     |
| `target`       | Contexte de navigation du résultat |

## 15.3. Les méthodes GET et POST

### GET

Les données sont généralement ajoutées à l'URL sous forme de paramètres.

```
<form action="/recherche" method="get">

    <input type="search" name="q">

    <button type="submit">
        Rechercher
    </button>

</form>
```

Exemple d'URL obtenue :

```
/recherche?q=html
```

GET convient notamment aux recherches et aux filtres.

Les données peuvent être visibles dans l'URL et l'historique du navigateur.

### POST

Les données sont transmises dans le corps de la requête HTTP.

```
<form action="/inscription" method="post">

    <input type="text" name="nom">

    <button type="submit">
        Envoyer
    </button>

</form>
```

POST est couramment utilisé pour transmettre des données destinées à modifier un état côté serveur.

Attention : POST ne chiffre pas les données. HTTPS reste indispensable pour protéger les échanges.

## 15.4. L'élément `<label>`

Permet d'associer un texte explicatif à un champ.

```
<label for="email">
    Adresse e-mail
</label>

<input
    type="email"
    id="email"
    name="email">
```

L'attribut `for` doit correspondre à l'identifiant `id` du champ.

Autre syntaxe :

```
<label>

    Adresse e-mail

    <input type="email" name="email">

</label>
```

## 15.5. L'élément `<textarea>`

Permet de saisir du texte sur plusieurs lignes.

```
<label for="message">
    Votre message
</label>

<textarea
    id="message"
    name="message"
    rows="5"
    cols="40">
</textarea>
```

Attributs utiles :

- `rows` : nombre de lignes initiales.
- `cols` : largeur indicative.
- `maxlength` : longueur maximale.
- `minlength` : longueur minimale.
- `placeholder` : indication temporaire.
- `required` : champ obligatoire.
- `readonly` : champ non modifiable.

## 15.6. L'élément `<select>`

Permet de sélectionner une option.

```
<label for="pays">
    Pays
</label>

<select id="pays" name="pays">

    <option value="">
        Sélectionner un pays
    </option>

    <option value="fr">
        France
    </option>

    <option value="be">
        Belgique
    </option>

    <option value="ch">
        Suisse
    </option>

</select>
```

## 15.7. L'élément `<optgroup>`

Permet de regrouper les options.

```
<select name="langage">

    <optgroup label="Frontend">

        <option value="html">HTML</option>
        <option value="css">CSS</option>
        <option value="js">JavaScript</option>

    </optgroup>

    <optgroup label="Backend">

        <option value="php">PHP</option>
        <option value="python">Python</option>

    </optgroup>

</select>
```

## 15.8. L'élément `<fieldset>`

Permet de regrouper des champs ayant un rapport entre eux.

```
<fieldset>

    <legend>Informations personnelles</legend>

    <label for="nom">
        Nom
    </label>

    <input type="text" id="nom" name="nom">

    <label for="prenom">
        Prénom
    </label>

    <input type="text" id="prenom" name="prenom">

</fieldset>
```

## 15.9. L'élément `<button>`

```
<button type="submit">
    Envoyer
</button>
```

Trois types principaux :

| Type     | Fonction                                           |
| -------- | -------------------------------------------------- |
| `submit` | Soumet le formulaire                               |
| `reset`  | Réinitialise les champs                            |
| `button` | Bouton sans comportement de soumission automatique |

Toujours préciser le type lorsque le bouton se trouve dans un formulaire.

## 15.10. L'élément `<output>`

Permet de représenter le résultat d'un calcul ou d'une action.

```
<form oninput="resultat.value = Number(a.value) + Number(b.value)">

    <input type="number" id="a" value="10">

    +

    <input type="number" id="b" value="20">

    =

    <output name="resultat">30</output>

</form>
```

Cet exemple utilise JavaScript intégré à HTML pour illustrer le fonctionnement.

Dans un projet réel, il est généralement préférable de séparer le JavaScript.

---

# 16. LES CHAMPS ET TYPES D'INPUT

L'élément `<input>` est l'un des éléments les plus importants des formulaires.

Son comportement dépend de son attribut `type`.

## 16.1. Tableau des types

| Type             | Fonction                   | Exemple              |
| ---------------- | -------------------------- | -------------------- |
| `text`           | Texte simple               | Nom                  |
| `password`       | Mot de passe               | Connexion            |
| `email`          | Adresse électronique       | Contact              |
| `number`         | Nombre                     | Quantité             |
| `tel`            | Téléphone                  | Numéro               |
| `url`            | Adresse Web                | Site Internet        |
| `search`         | Recherche                  | Barre de recherche   |
| `date`           | Date                       | Date de naissance    |
| `time`           | Heure                      | Heure de rendez-vous |
| `datetime-local` | Date et heure locales      | Réservation          |
| `month`          | Mois                       | Période              |
| `week`           | Semaine                    | Planning             |
| `checkbox`       | Case à cocher              | Conditions           |
| `radio`          | Choix unique               | Civilité             |
| `file`           | Fichier                    | Photo                |
| `range`          | Curseur numérique          | Volume               |
| `color`          | Sélecteur de couleur       | Couleur              |
| `hidden`         | Champ masqué               | Identifiant          |
| `submit`         | Soumission                 | Envoyer              |
| `reset`          | Réinitialisation           | Effacer              |
| `button`         | Bouton générique           | Action personnalisée |
| `image`          | Bouton image de soumission | Soumission graphique |

## 16.2. Champ texte

```
<input
    type="text"
    name="nom"
    placeholder="Votre nom">
```

## 16.3. Champ mot de passe

```
<input
    type="password"
    name="password"
    autocomplete="current-password"
    required>
```

Le champ masque visuellement les caractères saisis.

Il ne chiffre pas automatiquement les données.

## 16.4. Champ e-mail

```
<input
    type="email"
    name="email"
    placeholder="exemple@email.com"
    required>
```

Le navigateur peut vérifier certains critères syntaxiques de l'adresse.

Cela ne garantit pas que l'adresse existe réellement.

## 16.5. Champ numérique

```
<input
    type="number"
    name="age"
    min="18"
    max="100"
    step="1">
```

## 16.6. Case à cocher

```
<label>
    <input
        type="checkbox"
        name="conditions"
        required>

    J'accepte les conditions.
</label>
```

## 16.7. Boutons radio

Permettent de choisir une seule option parmi plusieurs options partageant le même nom.

```
<fieldset>

    <legend>Choisissez votre niveau</legend>

    <label>
        <input type="radio" name="niveau" value="debutant">
        Débutant
    </label>

    <label>
        <input type="radio" name="niveau" value="intermediaire">
        Intermédiaire
    </label>

    <label>
        <input type="radio" name="niveau" value="avance">
        Avancé
    </label>

</fieldset>
```

## 16.8. Sélection de fichier

```
<input
    type="file"
    name="document"
    accept=".pdf,.jpg,.png">
```

Pour plusieurs fichiers :

```
<input
    type="file"
    name="documents"
    multiple>
```

L'attribut `accept` constitue une indication pour le sélecteur de fichiers, pas une validation de sécurité.

Le serveur doit vérifier les fichiers reçus.

## 16.9. Curseur

```
<input
    type="range"
    name="volume"
    min="0"
    max="100"
    value="50">
```

## 16.10. Sélecteur de couleur

```
<input
    type="color"
    name="couleur"
    value="#2563eb">
```

## 16.11. Les attributs importants des formulaires

| Attribut       | Fonction                            |
| -------------- | ----------------------------------- |
| `name`         | Nom envoyé au serveur               |
| `value`        | Valeur du champ                     |
| `placeholder`  | Indication temporaire               |
| `required`     | Rend le champ obligatoire           |
| `disabled`     | Désactive le champ                  |
| `readonly`     | Empêche la modification             |
| `checked`      | Coche initialement une case         |
| `selected`     | Sélectionne initialement une option |
| `min`          | Valeur minimale                     |
| `max`          | Valeur maximale                     |
| `step`         | Intervalle autorisé                 |
| `minlength`    | Longueur minimale                   |
| `maxlength`    | Longueur maximale                   |
| `pattern`      | Expression régulière de validation  |
| `multiple`     | Autorise plusieurs valeurs          |
| `autocomplete` | Contrôle l'autocomplétion           |
| `autofocus`    | Demande la mise au point initiale   |

## 16.12. Différence entre `disabled` et `readonly`

### Disabled

```
<input type="text" value="Jean" disabled>
```

Le champ est désactivé et sa valeur n'est normalement pas envoyée lors de la soumission.

### Readonly

```
<input type="text" value="Jean" readonly>
```

Le champ reste consultable et sa valeur est généralement envoyée avec le formulaire.

## 16.13. La validation HTML native

HTML permet de contrôler certains champs sans écrire immédiatement du JavaScript.

```
<form>

    <label for="email">
        Adresse e-mail
    </label>

    <input
        type="email"
        id="email"
        name="email"
        required>

    <label for="age">
        Âge
    </label>

    <input
        type="number"
        id="age"
        name="age"
        min="18"
        max="99"
        required>

    <button type="submit">
        Envoyer
    </button>

</form>
```

Le navigateur peut empêcher la soumission si les contraintes ne sont pas respectées.

**Important : la validation HTML ne remplace jamais la validation côté serveur.**

Les données reçues doivent toujours être contrôlées par le serveur.

---

# 17. LES ÉLÉMENTS MULTIMÉDIAS

HTML permet d'intégrer nativement de l'audio et de la vidéo.

## 17.1. L'élément `<audio>`

```
<audio controls>

    <source
        src="audio/musique.mp3"
        type="audio/mpeg">

    <source
        src="audio/musique.ogg"
        type="audio/ogg">

    Votre navigateur ne prend pas en charge l'audio.

</audio>
```

Attributs :

| Attribut   | Fonction                               |
| ---------- | -------------------------------------- |
| `controls` | Affiche les commandes                  |
| `autoplay` | Demande la lecture automatique         |
| `loop`     | Répète le média                        |
| `muted`    | Coupe le son                           |
| `preload`  | Indique une stratégie de préchargement |

Valeurs de `preload` :

- `none`
- `metadata`
- `auto`

Le navigateur reste libre de gérer le préchargement selon ses propres règles.

## 17.2. L'élément `<video>`

```
<video
    controls
    width="800"
    poster="images/miniature.jpg">

    <source
        src="videos/presentation.mp4"
        type="video/mp4">

    <source
        src="videos/presentation.webm"
        type="video/webm">

    Votre navigateur ne prend pas en charge la vidéo.

</video>
```

Attributs complémentaires :

- `width`
- `height`
- `poster`
- `controls`
- `autoplay`
- `muted`
- `loop`
- `playsinline`

Pour les vidéos avec lecture automatique, les navigateurs imposent généralement des restrictions, notamment concernant le son.

## 17.3. Les sous-titres : `<track>`

```
<video controls>

    <source
        src="video.mp4"
        type="video/mp4">

    <track
        src="sous-titres-fr.vtt"
        kind="subtitles"
        srclang="fr"
        label="Français"
        default>

</video>
```

Types de pistes :

- `subtitles`
- `captions`
- `descriptions`
- `chapters`
- `metadata`

Les fichiers de sous-titres utilisent généralement le format WebVTT.

## 17.4. Exemple de fichier WebVTT

Fichier `sous-titres-fr.vtt` :

```
WEBVTT

00:00:01.000 --> 00:00:04.000
Bienvenue dans cette présentation.

00:00:04.500 --> 00:00:08.000
Nous allons découvrir HTML5.
```

## 17.5. L'élément `<source>`

Permet de proposer différentes sources multimédias.

```
<audio controls>

    <source src="audio.mp3" type="audio/mpeg">

    <source src="audio.ogg" type="audio/ogg">

</audio>
```

Le navigateur sélectionne une ressource qu'il est capable de lire.

---

# 18. LES ÉLÉMENTS DE CONTENU INTÉGRÉS

## 18.1. `<iframe>`

Permet d'intégrer un autre document HTML dans la page actuelle.

Exemple :

```
<iframe
    src="https://example.com"
    title="Site externe"
    width="600"
    height="400">
</iframe>
```

Attributs importants :

- `src`
- `title`
- `width`
- `height`
- `loading`
- `allow`
- `sandbox`
- `referrerpolicy`

L'attribut `title` est important pour l'accessibilité.

## 18.2. Sécuriser une iframe

L'attribut `sandbox` permet de limiter certaines capacités du document intégré.

```
<iframe
    src="https://example.com"
    title="Contenu externe"
    sandbox
    loading="lazy">
</iframe>
```

Il est possible d'autoriser certaines fonctionnalités de manière ciblée.

```
<iframe
    src="https://example.com"
    title="Contenu externe"
    sandbox="allow-scripts">
</iframe>
```

Attention : les permissions accordées doivent être étudiées en fonction du contenu intégré.

## 18.3. `<embed>`

Permet d'intégrer une ressource externe.

```
<embed
    src="document.pdf"
    type="application/pdf"
    width="800"
    height="600">
```

Son utilisation dépend des capacités du navigateur et du type de ressource.

## 18.4. `<object>`

Permet de représenter une ressource externe.

```
<object
    data="document.pdf"
    type="application/pdf"
    width="800"
    height="600">

    <p>
        Impossible d'afficher le document.
        <a href="document.pdf">Télécharger le PDF</a>.
    </p>

</object>
```

## 18.5. `<canvas>`

Permet de dessiner dynamiquement à l'aide de JavaScript.

```
<canvas
    id="monCanvas"
    width="400"
    height="200">
</canvas>
```

JavaScript :

```
const canvas = document.querySelector("#monCanvas");

const contexte = canvas.getContext("2d");

contexte.fillStyle = "blue";

contexte.fillRect(50, 50, 150, 100);
```

Le canvas est notamment utilisé pour :

- Les jeux.
- Les graphiques.
- Les visualisations.
- Les animations.
- Les applications de dessin.

Il est nécessaire de prévoir une alternative accessible au contenu graphique.

## 18.6. `<svg>`

Permet d'intégrer des graphiques vectoriels.

```
<svg
    width="200"
    height="100"
    viewBox="0 0 200 100"
    role="img"
    aria-labelledby="titre-svg">

    <title id="titre-svg">
        Rectangle bleu
    </title>

    <rect
        x="10"
        y="10"
        width="180"
        height="80"
        fill="blue">

    </rect>

</svg>
```

SVG est particulièrement adapté aux icônes, logos, illustrations et graphiques vectoriels.

---

# 19. LES ÉLÉMENTS INTERACTIFS NATIFS

## 19.1. `<details>` et `<summary>`

Permettent de créer un panneau dépliable sans JavaScript.

```
<details>

    <summary>
        Qu'est-ce que HTML ?
    </summary>

    <p>
        HTML est un langage de balisage
        utilisé pour structurer les pages Web.
    </p>

</details>
```

L'attribut `open` permet de l'ouvrir initialement.

```
<details open>

    <summary>Informations</summary>

    <p>Contenu visible par défaut.</p>

</details>
```

### Accordéons exclusifs

L'attribut `name` permet de grouper plusieurs éléments `<details>` de manière exclusive.

```
<details name="faq">

    <summary>Question 1</summary>

    <p>Réponse 1.</p>

</details>

<details name="faq">

    <summary>Question 2</summary>

    <p>Réponse 2.</p>

</details>
```

Lorsqu'un panneau du même groupe est ouvert, les autres peuvent se fermer automatiquement.

## 19.2. `<dialog>`

Permet de créer une boîte de dialogue native.

```
<dialog id="maBoite">

    <h2>Confirmation</h2>

    <p>Voulez-vous continuer ?</p>

    <button id="fermer">
        Fermer
    </button>

</dialog>

<button id="ouvrir">
    Ouvrir la fenêtre
</button>
```

JavaScript :

```
const boite = document.querySelector("#maBoite");

document.querySelector("#ouvrir").addEventListener("click", () => {
    boite.showModal();
});

document.querySelector("#fermer").addEventListener("click", () => {
    boite.close();
});
```

Méthodes principales :

- `show()` : ouvre une boîte non modale.
- `showModal()` : ouvre une boîte modale.
- `close()` : ferme la boîte.

Une boîte modale ouverte avec `showModal()` place le dialogue dans la couche supérieure du navigateur et rend le reste du document inerte.

## 19.3. Popover API

La Popover API permet de créer des éléments affichés au-dessus du contenu.

```
<button popovertarget="monPopover">
    Afficher les informations
</button>

<div id="monPopover" popover>

    <h2>Informations</h2>

    <p>Voici le contenu du popover.</p>

</div>
```

Le navigateur gère nativement l'affichage.

Types principaux :

- `popover="auto"` : comportement automatique.
- `popover="manual"` : gestion manuelle.
- `popover="hint"` : comportement orienté vers les informations contextuelles, lorsque pris en charge.

Il existe également l'attribut `popovertargetaction`, permettant de demander une action :

- `show`
- `hide`
- `toggle`

Exemple :

```
<button
    popovertarget="infos"
    popovertargetaction="show">
    Ouvrir
</button>

<div id="infos" popover>
    Contenu du popover.
</div>
```

## 19.4. Attribut `inert`

Rend un élément et ses descendants non interactifs.

```
<div inert>

    <button>Ce bouton est inactif</button>

    <a href="#">Ce lien est également inactif</a>

</div>
```

L'élément devient également indisponible pour la navigation clavier et l'arbre d'accessibilité.

## 19.5. `<meter>`

Représente une mesure dans un intervalle connu.

```
<label for="stock">
    Niveau de stock
</label>

<meter
    id="stock"
    min="0"
    max="100"
    value="75">
    75 %
</meter>
```

## 19.6. `<progress>`

Représente la progression d'une tâche.

```
<label for="chargement">
    Chargement
</label>

<progress
    id="chargement"
    value="70"
    max="100">
    70 %
</progress>
```

Différence :

- `<meter>` représente une mesure.
- `<progress>` représente l'avancement d'une tâche.

## 19.7. `<template>`

Contient du HTML qui n'est pas rendu immédiatement.

Il peut être cloné et inséré dans le document par JavaScript.

```
<template id="carte">

    <article class="carte">

        <h2>Titre</h2>

        <p>Description</p>

    </article>

</template>
```

JavaScript :

```
const modele = document.querySelector("#carte");

const copie = modele.content.cloneNode(true);

document.body.appendChild(copie);
```

## 19.8. `<slot>`

Permet de définir un emplacement dans un modèle de composant Web.

```
<template id="modele-carte">

    <article>

        <slot name="titre"></slot>

        <slot></slot>

    </article>

</template>
```

Les slots sont notamment utilisés avec les Web Components et le Shadow DOM.

---

# 20. LES FONCTIONNALITÉS MODERNES DU HTML

HTML Living Standard évolue continuellement.

Il est donc important de connaître les fonctionnalités modernes, mais également de vérifier leur prise en charge par les navigateurs ciblés.

## 20.1. Les formulaires modernes

HTML propose des fonctionnalités natives de validation :

```
<input
    type="email"
    required>

<input
    type="number"
    min="1"
    max="100">

<input
    type="text"
    minlength="3"
    maxlength="20">
```

Ces attributs permettent de déclarer des contraintes directement dans le HTML.

## 20.2. `autocomplete`

Permet de préciser le type de donnée attendu.

```
<input
    type="text"
    name="nom"
    autocomplete="family-name">

<input
    type="email"
    name="email"
    autocomplete="email">

<input
    type="tel"
    name="telephone"
    autocomplete="tel">
```

Valeurs courantes :

- `name`
- `given-name`
- `family-name`
- `email`
- `username`
- `current-password`
- `new-password`
- `street-address`
- `postal-code`
- `country`
- `tel`
- `organization`

## 20.3. `loading`

Permet de contrôler le chargement différé de certaines ressources intégrées.

```
<img
    src="photo.jpg"
    alt="Paysage"
    loading="lazy">
```

```
<iframe
    src="https://example.com"
    title="Site externe"
    loading="lazy">
</iframe>
```

## 20.4. `defer` et `async`

Ces attributs contrôlent le chargement et l'exécution des scripts externes classiques.

### defer

```
<script src="js/script.js" defer></script>
```

Le script est téléchargé en parallèle de l'analyse HTML puis exécuté après l'analyse du document, en respectant l'ordre des scripts différés.

### async

```
<script src="js/script.js" async></script>
```

Le script est téléchargé en parallèle et exécuté dès qu'il est disponible.

Son ordre d'exécution n'est pas garanti par rapport aux autres scripts `async`.

### Comparaison

| Attribut | Téléchargement              | Exécution                          |
| -------- | --------------------------- | ---------------------------------- |
| Aucun    | Peut bloquer l'analyse HTML | Immédiate à la rencontre du script |
| `defer`  | Parallèle                   | Après l'analyse HTML               |
| `async`  | Parallèle                   | Dès disponibilité                  |

Les scripts utilisant `type="module"` ont un comportement différé par défaut, sauf utilisation d'attributs modifiant ce comportement.

## 20.5. Subresource Integrity : `integrity`

Permet de vérifier qu'une ressource externe correspond à une empreinte cryptographique attendue.

```
<script
    src="https://cdn.example.com/library.js"
    integrity="sha384-EMPREINTE_CRYPTOGRAPHIQUE"
    crossorigin="anonymous">
</script>
```

L'empreinte doit correspondre exactement à celle de la ressource.

Ne jamais copier une empreinte fictive : l'exemple ci-dessus est uniquement illustratif.

## 20.6. `crossorigin`

Permet de définir le mode de requête CORS pour certaines ressources.

```
<script
    src="https://cdn.example.com/script.js"
    crossorigin="anonymous">
</script>
```

Valeurs courantes :

- `anonymous`
- `use-credentials`

## 20.7. `referrerpolicy`

Contrôle les informations de provenance transmises dans l'en-tête HTTP `Referer`.

```
<a
    href="https://example.com"
    referrerpolicy="no-referrer">
    Visiter le site
</a>
```

Valeurs possibles :

- `no-referrer`
- `origin`
- `same-origin`
- `strict-origin`
- `strict-origin-when-cross-origin`
- `no-referrer-when-downgrade`
- `origin-when-cross-origin`
- `unsafe-url`

Le choix doit tenir compte des besoins fonctionnels et de confidentialité.

## 20.8. Les données structurées

Les données structurées peuvent aider les moteurs de recherche à comprendre certains contenus.

Une méthode courante consiste à utiliser JSON-LD avec `script type="application/ld+json"`.

Exemple :

```
<script type="application/ld+json">

{
    "@context": "https://schema.org",
    "@type": "Organization",
    "name": "Mon entreprise",
    "url": "https://example.com"
}

</script>
```

Les données doivent correspondre à la réalité et respecter les recommandations du moteur de recherche ciblé.

---

# 21. L'ACCESSIBILITÉ NUMÉRIQUE

## 21.1. Qu'est-ce que l'accessibilité ?

L'accessibilité consiste à rendre un site utilisable par le plus grand nombre, notamment les personnes en situation de handicap.

Elle concerne :

- Les personnes utilisant un lecteur d'écran.
- Les personnes naviguant au clavier.
- Les personnes ayant des difficultés visuelles.
- Les personnes ayant des difficultés motrices.
- Les personnes ayant des troubles cognitifs.
- Les personnes présentant des difficultés auditives.

## 21.2. Utiliser des éléments sémantiques

Privilégier :

```
<button type="button">
    Ouvrir le menu
</button>
```

Plutôt que :

```
<div onclick="ouvrirMenu()">
    Ouvrir le menu
</div>
```

Le véritable élément `<button>` possède déjà des comportements natifs adaptés à l'interaction au clavier et aux technologies d'assistance.

## 21.3. Associer les labels aux champs

Correct :

```
<label for="email">
    Adresse e-mail
</label>

<input
    type="email"
    id="email"
    name="email">
```

Éviter les champs sans nom accessible.

## 21.4. Ajouter des textes alternatifs

```
<img
    src="logo.png"
    alt="Logo de l'entreprise">
```

Les images décoratives peuvent utiliser `alt=""`.

## 21.5. Naviguer au clavier

Un utilisateur doit pouvoir utiliser les commandes clavier pour accéder aux fonctionnalités essentielles.

Touches courantes :

- Tabulation : élément suivant.
- Maj + Tabulation : élément précédent.
- Entrée : activation d'un lien ou bouton.
- Espace : activation de certains contrôles.
- Échap : fermeture de certaines interfaces.

## 21.6. Utiliser ARIA correctement

ARIA signifie Accessible Rich Internet Applications.

Il permet d'ajouter des informations sémantiques ou des états d'accessibilité lorsque HTML natif ne suffit pas.

Exemple :

```
<button
    type="button"
    aria-label="Fermer la fenêtre">
    ×
</button>
```

Exemple avec un état :

```
<button
    type="button"
    aria-expanded="false"
    aria-controls="menu">
    Menu
</button>
```

Quelques attributs ARIA :

| Attribut           | Fonction                                          |
| ------------------ | ------------------------------------------------- |
| `aria-label`       | Nom accessible                                    |
| `aria-labelledby`  | Élément fournissant le nom                        |
| `aria-describedby` | Élément fournissant une description               |
| `aria-hidden`      | Masque aux technologies d'assistance              |
| `aria-expanded`    | État ouvert ou fermé                              |
| `aria-controls`    | Élément contrôlé                                  |
| `aria-live`        | Région dont les changements peuvent être annoncés |
| `aria-current`     | Élément actuellement actif                        |
| `aria-invalid`     | Indique une valeur invalide                       |
| `aria-required`    | Indique un champ requis                           |

### Règle essentielle

Privilégier les fonctionnalités natives de HTML avant d'ajouter des attributs ARIA.

Un mauvais usage d'ARIA peut rendre une interface moins accessible.

---

# 22. LE RÉFÉRENCEMENT NATUREL (SEO)

## 22.1. Qu'est-ce que le SEO ?

SEO signifie Search Engine Optimization.

Il désigne l'ensemble des pratiques visant à améliorer la compréhension et la visibilité d'un site dans les résultats des moteurs de recherche.

HTML joue un rôle important dans cette démarche.

## 22.2. L'élément `<title>`

Chaque page doit posséder un titre descriptif.

```
<title>
    Apprendre HTML5 : guide complet pour débutants
</title>
```

Le titre apparaît notamment dans l'onglet du navigateur.

## 22.3. La meta description

```
<meta
    name="description"
    content="Découvrez un guide complet pour apprendre HTML5 avec des exemples pratiques.">
```

Elle fournit une description de la page.

Les moteurs de recherche peuvent choisir de l'utiliser ou de générer un autre extrait.

## 22.4. Les titres hiérarchisés

```
<h1>Guide HTML5</h1>

<h2>Les fondamentaux</h2>

<h3>Les balises</h3>

<h2>Les formulaires</h2>
```

Une structure cohérente facilite la compréhension du contenu.

## 22.5. Les liens descriptifs

Préférer :

```
<a href="guide-css.html">
    Consulter notre guide CSS
</a>
```

Éviter :

```
<a href="guide-css.html">
    Cliquez ici
</a>
```

## 22.6. Les images et le référencement

```
<img
    src="html5.jpg"
    alt="Illustration du langage HTML5">
```

Les textes alternatifs doivent décrire correctement les images.

## 22.7. Les URL canoniques

L'élément `<link>` peut déclarer une URL canonique.

```
<link
    rel="canonical"
    href="https://example.com/guide-html">
```

Il permet d'indiquer la version principale d'un contenu lorsque plusieurs URL peuvent présenter des contenus équivalents.

## 22.8. Le fichier robots.txt et le sitemap

Ces fichiers ne sont pas des éléments HTML, mais ils participent à la gestion de l'exploration et de l'indexation des sites.

- `robots.txt` fournit des instructions aux robots d'exploration.
- `sitemap.xml` répertorie les URL importantes du site.

---

# 23. LA SÉCURITÉ HTML

HTML ne constitue pas à lui seul un système de sécurité.

La sécurité d'un site dépend aussi du serveur, de JavaScript, des politiques du navigateur et de la configuration réseau.

## 23.1. Se protéger contre les injections HTML

Ne jamais intégrer directement une donnée utilisateur non fiable dans le HTML sans traitement adapté.

Exemple à risque en JavaScript :

```
zone.innerHTML = utilisateur;
```

Si la donnée contient du HTML malveillant, elle peut entraîner une injection.

Pour afficher du texte brut, préférer :

```
zone.textContent = utilisateur;
```

Les données doivent également être validées et traitées côté serveur.

## 23.2. HTTPS

HTTPS protège les échanges entre le navigateur et le serveur grâce à TLS.

Il permet notamment de protéger la confidentialité et l'intégrité des communications.

Un formulaire contenant des données personnelles doit être transmis via une connexion HTTPS.

## 23.3. Protection des formulaires

Ne jamais faire confiance uniquement aux validations HTML.

Le serveur doit notamment vérifier :

- Les formats.
- Les longueurs.
- Les valeurs autorisées.
- Les permissions.
- Les fichiers transmis.
- Les données reçues.

## 23.4. Les iframes

Les contenus intégrés peuvent présenter des risques.

Utiliser notamment :

- `sandbox` lorsque pertinent.
- `referrerpolicy`.
- Des origines de confiance.
- Une politique CSP adaptée.

## 23.5. Content Security Policy (CSP)

La CSP est une politique de sécurité généralement configurée via un en-tête HTTP.

Elle permet notamment de contrôler les sources autorisées pour certains types de ressources.

Exemple de configuration illustrative :

```
Content-Security-Policy: default-src 'self'; img-src 'self' https:; object-src 'none'; base-uri 'self'
```

Il est préférable de configurer la CSP côté serveur ou via une infrastructure adaptée.

Une balise `<meta http-equiv="Content-Security-Policy">` peut couvrir certains usages, mais ne remplace pas toutes les capacités d'un en-tête HTTP CSP.

---

# 24. LES PERFORMANCES ET L'OPTIMISATION

## 24.1. Optimiser les images

Les images représentent souvent une part importante du poids d'une page.

Bonnes pratiques :

- Choisir une résolution adaptée.
- Compresser les images.
- Utiliser des formats modernes comme WebP ou AVIF lorsque cela convient.
- Déclarer les dimensions.
- Utiliser `srcset` et `sizes` lorsque nécessaire.
- Activer le chargement différé pour les images secondaires.

## 24.2. Optimiser les scripts

Utiliser `defer` pour les scripts classiques qui n'ont pas besoin de bloquer l'analyse HTML.

```
<script src="js/app.js" defer></script>
```

Éviter de multiplier les scripts inutiles.

## 24.3. Optimiser les feuilles CSS

```
<link rel="stylesheet" href="css/style.css">
```

Éviter les feuilles de style excessivement volumineuses et supprimer les règles inutilisées.

## 24.4. Limiter les iframes

Les iframes peuvent consommer des ressources supplémentaires.

Utiliser le chargement différé lorsque leur contenu n'est pas immédiatement nécessaire.

```
<iframe
    src="https://example.com"
    title="Contenu externe"
    loading="lazy">
</iframe>
```

## 24.5. Les indicateurs Core Web Vitals

Les Core Web Vitals sont des indicateurs de l'expérience utilisateur.

| Indicateur | Signification                            |
| ---------- | ---------------------------------------- |
| LCP        | Vitesse d'affichage du contenu principal |
| INP        | Réactivité aux interactions              |
| CLS        | Stabilité visuelle                       |

HTML peut contribuer à leur amélioration grâce à :

- Une structure cohérente.
- Des dimensions d'images déclarées.
- Un chargement adapté des ressources.
- Une réduction des contenus bloquants.

---

# 25. LES ÉLÉMENTS ET ATTRIBUTS OBSOLÈTES

Certains éléments historiques ne doivent plus être utilisés dans les nouveaux projets.

## 25.1. Les éléments obsolètes

| Ancien élément | Alternative moderne                     |
| -------------- | --------------------------------------- |
| `<center>`     | CSS `text-align: center`                |
| `<font>`       | CSS `font-family`, `color`, etc.        |
| `<big>`        | CSS `font-size`                         |
| `<strike>`     | `<del>` ou `<s>` selon le sens          |
| `<acronym>`    | `<abbr>`                                |
| `<frameset>`   | Architecture HTML/CSS moderne           |
| `<frame>`      | `<iframe>` uniquement lorsque pertinent |
| `<applet>`     | Technologies Web modernes               |
| `<marquee>`    | Animations CSS                          |
| `<blink>`      | Animation CSS, si nécessaire            |

## 25.2. Les anciens attributs de présentation

À éviter :

```
<body bgcolor="black">

<font color="red">
    Texte rouge
</font>

<center>
    Texte centré
</center>
```

Préférer :

```
<body class="page">

    <p class="texte-rouge">
        Texte rouge.
    </p>

</body>
```

CSS :

```
.page {
    background-color: black;
}

.texte-rouge {
    color: red;
    text-align: center;
}
```

## 25.3. Attention aux attributs obsolètes

Certains attributs historiques ne sont plus adaptés aux standards modernes.

Exemples :

- `bgcolor`
- `align` dans les usages de présentation historiques.
- `background` sur certains éléments historiques.
- `border` dans les anciens usages de mise en page.

La présentation doit être confiée à CSS.

---

# 26. LES COMMENTAIRES ET LES BONNES PRATIQUES

## 26.1. Organiser son code

Exemple :

```
<!DOCTYPE html>

<html lang="fr">

<head>
    <meta charset="UTF-8">
    <title>Mon site</title>
</head>

<body>

    <!-- En-tête -->

    <header>
        <h1>Mon site</h1>
    </header>

    <!-- Navigation -->

    <nav>
        <a href="/">Accueil</a>
        <a href="/contact.html">Contact</a>
    </nav>

    <!-- Contenu principal -->

    <main>

        <section>
            <h2>Présentation</h2>
            <p>Bienvenue sur mon site.</p>
        </section>

    </main>

    <!-- Pied de page -->

    <footer>
        <p>© 2026</p>
    </footer>

</body>

</html>
```

## 26.2. Les conventions recommandées

- Utiliser des noms de fichiers explicites.
- Utiliser les minuscules.
- Indenter correctement.
- Fermer les éléments lorsqu'une balise fermante est requise.
- Respecter les règles d'imbrication.
- Ajouter les attributs `alt` aux images.
- Utiliser les éléments sémantiques.
- Éviter les styles intégrés.
- Séparer HTML, CSS et JavaScript.
- Éviter les éléments inutiles.
- Vérifier la validité du code.

## 26.3. Séparer les responsabilités

HTML :

```
<p class="message">
    Bienvenue.
</p>
```

CSS :

```
.message {
    color: blue;
    font-size: 18px;
}
```

JavaScript :

```
document.querySelector(".message").textContent =
    "Bienvenue sur mon site !";
```

Chaque technologie possède ainsi une responsabilité distincte.

---

# 27. LES ERREURS FRÉQUENTES ET LEUR RÉSOLUTION

## 27.1. Les caractères accentués sont incorrects

Problème :

```
Ã© au lieu de é
```

Solution :

```
<meta charset="UTF-8">
```

Vérifier également l'encodage du fichier dans l'éditeur.

## 27.2. Une image ne s'affiche pas

Vérifier :

- Le chemin du fichier.
- Le nom exact.
- L'extension.
- Les majuscules et minuscules.
- L'existence du fichier.

Exemple :

```
<img src="images/photo.jpg" alt="Photographie">
```

Si le document est dans un autre dossier, adapter le chemin relatif.

## 27.3. Un lien ne fonctionne pas

Vérifier :

```
<a href="contact.html">
    Contact
</a>
```

Contrôler l'existence de la page et la validité de l'URL.

## 27.4. Le site est mal affiché sur mobile

Ajouter :

```
<meta
    name="viewport"
    content="width=device-width, initial-scale=1">
```

Puis construire une mise en page responsive avec CSS.

## 27.5. Le formulaire ne transmet rien

Vérifier :

- La présence de l'élément `<form>`.
- L'attribut `action`.
- L'attribut `method`.
- La présence des attributs `name`.
- Le comportement des champs désactivés.
- Le traitement côté serveur.

## 27.6. Le navigateur affiche du texte au lieu du HTML

Vérifier :

- L'extension `.html`.
- Le type de fichier.
- L'encodage.
- L'absence d'une extension cachée supplémentaire, comme `.txt`.

---

# 28. LES OUTILS INDISPENSABLES

## 28.1. Validateur HTML

Le validateur officiel du W3C permet de vérifier la conformité d'un document.

[https://validator.w3.org/](https://validator.w3.org/)

Il aide à détecter :

- Les erreurs de syntaxe.
- Les attributs invalides.
- Les éléments mal imbriqués.
- Certaines erreurs de structure.

## 28.2. Documentation MDN

[https://developer.mozilla.org/fr/docs/Web/HTML](https://developer.mozilla.org/fr/docs/Web/HTML)

MDN propose des explications détaillées, des références et des exemples.

## 28.3. WHATWG

[https://html.spec.whatwg.org/](https://html.spec.whatwg.org/)

Il s'agit de la spécification de référence du HTML Living Standard.

## 28.4. Outils de développement du navigateur

Les DevTools permettent notamment de :

- Inspecter le DOM.
- Modifier le HTML temporairement.
- Examiner les styles CSS.
- Analyser les requêtes réseau.
- Consulter les erreurs JavaScript.
- Mesurer certaines performances.

Raccourci fréquent :

```
F12
```

## 28.5. Lighthouse

Lighthouse permet d'effectuer des audits portant notamment sur :

- Les performances.
- L'accessibilité.
- Les bonnes pratiques.
- Le référencement.

Il est intégré aux outils de développement de Chrome.

---

# 29. EXEMPLE COMPLET D'UN SITE HTML5

Voici un exemple qui rassemble plusieurs notions étudiées.

Fichier : `index.html`

```
<!DOCTYPE html>

<html lang="fr">

<head>

    <meta charset="UTF-8">

    <meta name="viewport"
          content="width=device-width, initial-scale=1.0">

    <meta name="description"
          content="Exemple complet d'un site HTML5.">

    <title>Mon premier site HTML5</title>

    <link rel="stylesheet" href="css/style.css">

    <script src="js/script.js" defer></script>

</head>

<body>

    <!-- En-tête -->

    <header>

        <h1>Mon premier site</h1>

        <p>Bienvenue dans mon univers.</p>

    </header>

    <!-- Navigation -->

    <nav aria-label="Navigation principale">

        <ul>

            <li>
                <a href="#accueil">Accueil</a>
            </li>

            <li>
                <a href="#services">Services</a>
            </li>

            <li>
                <a href="#contact">Contact</a>
            </li>

        </ul>

    </nav>

    <!-- Contenu principal -->

    <main>

        <!-- Accueil -->

        <section id="accueil">

            <h2>Présentation</h2>

            <p>
                Bienvenue sur mon premier site
                construit avec HTML5.
            </p>

            <figure>

                <img
                    src="images/paysage.jpg"
                    alt="Paysage naturel"
                    width="800"
                    height="450">

                <figcaption>
                    Un magnifique paysage.
                </figcaption>

            </figure>

        </section>

        <!-- Services -->

        <section id="services">

            <h2>Mes services</h2>

            <article>

                <h3>Développement Web</h3>

                <p>
                    Création de sites Internet.
                </p>

            </article>

            <article>

                <h3>Formation</h3>

                <p>
                    Apprentissage des technologies Web.
                </p>

            </article>

        </section>

        <!-- Informations complémentaires -->

        <aside>

            <h2>Information</h2>

            <p>
                Ce site est un exemple pédagogique.
            </p>

        </aside>

        <!-- Contact -->

        <section id="contact">

            <h2>Contactez-moi</h2>

            <form action="/contact" method="post">

                <div>

                    <label for="nom">
                        Votre nom
                    </label>

                    <input
                        type="text"
                        id="nom"
                        name="nom"
                        autocomplete="name"
                        required>

                </div>

                <div>

                    <label for="email">
                        Votre e-mail
                    </label>

                    <input
                        type="email"
                        id="email"
                        name="email"
                        autocomplete="email"
                        required>

                </div>

                <div>

                    <label for="message">
                        Votre message
                    </label>

                    <textarea
                        id="message"
                        name="message"
                        rows="5"
                        required>
                    </textarea>

                </div>

                <button type="submit">
                    Envoyer
                </button>

            </form>

        </section>

    </main>

    <!-- Pied de page -->

    <footer>

        <p>
            © 2026 Mon premier site.
        </p>

        <a href="#accueil">
            Retour en haut
        </a>

    </footer>

</body>

</html>
```

Fichier : `css/style.css`

```
/* Styles généraux */

* {
    box-sizing: border-box;
}

body {
    margin: 0;
    font-family: Arial, sans-serif;
    line-height: 1.6;
    color: #222;
    background-color: #f5f5f5;
}

/* En-tête */

header {
    padding: 40px 20px;
    text-align: center;
    background-color: #1e3a8a;
    color: white;
}

/* Navigation */

nav {
    background-color: #172554;
}

nav ul {
    display: flex;
    justify-content: center;
    gap: 30px;
    margin: 0;
    padding: 15px;
    list-style: none;
}

nav a {
    color: white;
    text-decoration: none;
}

/* Contenu */

main {
    max-width: 1000px;
    margin: 30px auto;
    padding: 20px;
    background-color: white;
}

section {
    margin-bottom: 40px;
}

article {
    padding: 20px;
    margin-bottom: 15px;
    background-color: #f1f5f9;
    border-radius: 8px;
}

/* Images */

img {
    max-width: 100%;
    height: auto;
}

/* Formulaire */

form {
    display: grid;
    gap: 15px;
}

input,
textarea {
    width: 100%;
    padding: 12px;
    border: 1px solid #ccc;
    border-radius: 5px;
}

button {
    padding: 12px;
    border: none;
    border-radius: 5px;
    background-color: #2563eb;
    color: white;
    cursor: pointer;
}

/* Pied de page */

footer {
    padding: 20px;
    text-align: center;
    background-color: #172554;
    color: white;
}

/* Responsive */

@media (max-width: 600px) {

    nav ul {
        flex-direction: column;
        align-items: center;
        gap: 10px;
    }

}
```

Fichier : `js/script.js`

```
document.addEventListener("DOMContentLoaded", () => {

    console.log("Site HTML chargé.");

});
```

Remarque : cet exemple nécessite un serveur configuré pour traiter l'adresse `/contact`. Le HTML seul ne permet pas de recevoir et d'enregistrer les messages côté serveur.

---

# 30. EXERCICES PRATIQUES

Pour maîtriser HTML, il est important de pratiquer régulièrement.

## Niveau 1 — Débutant

### Exercice 1 : Première page

Créer un fichier `index.html` contenant :

- Un titre principal.
- Deux sous-titres.
- Trois paragraphes.
- Une image.
- Un lien externe.

### Exercice 2 : Les listes

Créer :

- Une liste de cinq langages.
- Une liste numérotée de cinq étapes.
- Une liste de définitions avec trois termes.

### Exercice 3 : Les liens

Créer :

- Un lien vers un site externe.
- Un lien vers une autre page.
- Un lien vers une section de la page.
- Un lien pour envoyer un e-mail.

## Niveau 2 — Intermédiaire

### Exercice 4 : Tableau

Créer un tableau contenant :

- Le nom de cinq étudiants.
- Leur âge.
- Leur formation.
- Leur note.

Utiliser `<thead>`, `<tbody>`, `<th>` et `<td>`.

### Exercice 5 : Formulaire

Créer un formulaire d'inscription contenant :

- Nom.
- Prénom.
- Adresse e-mail.
- Mot de passe.
- Date de naissance.
- Sexe ou choix de civilité, si pertinent.
- Case d'acceptation des conditions.
- Bouton de soumission.

Utiliser des labels correctement associés.

### Exercice 6 : Structure sémantique

Créer une page avec :

- Un `<header>`.
- Un `<nav>`.
- Un `<main>`.
- Deux `<section>`.
- Un `<article>`.
- Un `<aside>`.
- Un `<footer>`.

## Niveau 3 — Avancé

### Exercice 7 : Galerie d'images

Créer une galerie utilisant :

- `<figure>`.
- `<figcaption>`.
- `<picture>`.
- `srcset`.
- `sizes`.
- Des textes alternatifs pertinents.

### Exercice 8 : Interface interactive

Créer :

- Un accordéon avec `<details>`.
- Une fenêtre modale avec `<dialog>`.
- Un popover.
- Une barre de progression avec `<progress>`.

### Exercice 9 : Accessibilité

Améliorer une page existante :

- Navigation au clavier.
- Labels.
- Textes alternatifs.
- Titres hiérarchisés.
- Contrastes suffisants.
- Noms accessibles pour les boutons.

---

# 31. PROJET FINAL : CRÉER UN SITE WEB COMPLET

## Objectif

Construire un petit site Web de présentation en utilisant les connaissances acquises.

### Pages à créer

```
mon-site/
│
├── index.html
│
├── apropos.html
│
├── services.html
│
├── contact.html
│
├── css/
│   └── style.css
│
├── js/
│   └── script.js
│
└── images/
    ├── logo.png
    ├── accueil.jpg
    └── presentation.jpg
```

### Fonctionnalités obligatoires

**Page d'accueil :**

- Présentation.
- Image principale.
- Navigation.
- Sections thématiques.

**Page À propos :**

- Présentation personnelle.
- Parcours.
- Compétences.

**Page Services :**

- Liste des services.
- Tableau comparatif si pertinent.

**Page Contact :**

- Formulaire.
- Adresse électronique.
- Informations de contact.

### Critères de réussite

- Structure HTML valide.
- Utilisation des éléments sémantiques.
- Navigation fonctionnelle.
- Formulaires correctement structurés.
- Images accessibles.
- Organisation des fichiers.
- Affichage adapté aux petits écrans grâce à CSS.
- Vérification avec un validateur HTML.

---

# 32. GLOSSAIRE HTML

| Terme           | Définition                                                 |
| --------------- | ---------------------------------------------------------- |
| HTML            | Langage de balisage hypertexte                             |
| HTML5           | Étape majeure de l'évolution du HTML                       |
| WHATWG          | Organisation maintenant le HTML Living Standard            |
| Balise          | Élément syntaxique délimitant un élément HTML              |
| Élément         | Structure HTML complète                                    |
| Attribut        | Information supplémentaire associée à un élément           |
| DOM             | Représentation du document sous forme d'objets             |
| Navigateur      | Logiciel permettant de consulter le Web                    |
| URL             | Adresse d'une ressource                                    |
| HTTP            | Protocole de communication Web                             |
| HTTPS           | Version sécurisée de HTTP                                  |
| Sémantique      | Signification d'un contenu                                 |
| SEO             | Optimisation pour les moteurs de recherche                 |
| ARIA            | Attributs destinés à améliorer l'accessibilité             |
| Responsive      | Adaptation d'une interface aux différentes tailles d'écran |
| Viewport        | Zone d'affichage du document                               |
| UTF-8           | Encodage de caractères                                     |
| Validation      | Vérification de conformité d'un document                   |
| CORS            | Mécanisme de partage de ressources entre origines          |
| CSP             | Politique de sécurité du contenu                           |
| SRI             | Vérification de l'intégrité des ressources externes        |
| API             | Interface permettant à des logiciels de communiquer        |
| Living Standard | Standard évoluant en continu                               |

---

# 33. RESSOURCES OFFICIELLES ET POUR ALLER PLUS LOIN

## Documentation de référence

**WHATWG — HTML Living Standard**

[https://html.spec.whatwg.org/](https://html.spec.whatwg.org/)

Spécification officielle du HTML moderne.

**MDN Web Docs — HTML**

[https://developer.mozilla.org/fr/docs/Web/HTML](https://developer.mozilla.org/fr/docs/Web/HTML)

Documentation pédagogique et technique particulièrement complète.

**W3C Validator**

[https://validator.w3.org/](https://validator.w3.org/)

Outil de validation des documents HTML.

**Can I Use**

[https://caniuse.com/](https://caniuse.com/)

Permet de vérifier la compatibilité des fonctionnalités Web avec les navigateurs.

**Web.dev**

[https://web.dev/](https://web.dev/)

Ressources sur les performances, l'accessibilité et les bonnes pratiques du Web.

**WAI — Web Accessibility Initiative**

[https://www.w3.org/WAI/](https://www.w3.org/WAI/)

Ressources de référence sur l'accessibilité numérique.

**Schema.org**

[https://schema.org/](https://schema.org/)

Documentation sur les données structurées.

---

# CONCLUSION GÉNÉRALE

HTML est le fondement de toute page Web.

Sa maîtrise ne consiste pas simplement à mémoriser des balises : il faut comprendre comment structurer un document, organiser les informations, utiliser les éléments sémantiques et rendre le contenu accessible.

Pour progresser efficacement, il est recommandé de maîtriser les notions dans cet ordre :

1. Structure fondamentale d'un document HTML.
2. Syntaxe, éléments et attributs.
3. Titres, paragraphes et mise en forme sémantique.
4. Listes et liens hypertextes.
5. Images et tableaux.
6. Structure sémantique HTML5.
7. Formulaires et validation native.
8. Audio, vidéo et contenus intégrés.
9. Éléments interactifs modernes.
10. Accessibilité, SEO, sécurité et performances.

Une fois ces fondamentaux maîtrisés, tu disposeras d'une base solide pour apprendre CSS, JavaScript et les technologies modernes du développement Web.

**À retenir :**

- HTML définit la structure.
- CSS définit la présentation.
- JavaScript définit le comportement.
- Le HTML moderne évolue continuellement grâce au WHATWG.
- Un bon document HTML doit être valide, sémantique, accessible, compréhensible et bien organisé.

**La meilleure manière d'apprendre HTML reste de construire de véritables pages Web, de les tester, de les corriger et de les améliorer progressivement.**