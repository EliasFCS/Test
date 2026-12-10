# SVG — DOCUMENTATION COMPLÈTE ET APPROFONDIE
### Scalable Vector Graphics · Guide d'apprentissage et de référence

> **Objectif :** apprendre à comprendre, écrire, structurer, styliser, animer et optimiser des graphiques SVG, depuis les premières formes géométriques jusqu'aux illustrations vectorielles complexes et interactives.

---

# SOMMAIRE

1. Introduction au SVG
2. Comprendre le fonctionnement du SVG
3. Structure d'un document SVG
4. Système de coordonnées et viewBox
5. Les formes géométriques fondamentales
6. Les tracés avec `<path>`
7. Les transformations géométriques
8. Couleurs, remplissages et contours
9. Dégradés et motifs
10. Groupes, définitions et réutilisation
11. Découpage et masquage
12. Texte et typographie
13. Filtres et effets graphiques
14. Opacité et modes de fusion
15. CSS et stylisation avancée
16. Animations SVG
17. Interactivité avec JavaScript
18. Accessibilité et référencement
19. Intégration du SVG dans HTML
20. Optimisation et performances
21. Sécurité
22. Compatibilité des navigateurs
23. Bonnes pratiques
24. Projet pratique : créer une icône complète
25. Aide-mémoire des propriétés SVG
26. Exercices pour progresser
27. Glossaire technique

---

# 1. INTRODUCTION AU SVG

## 1.1. Qu'est-ce que SVG ?

SVG signifie **Scalable Vector Graphics** (graphiques vectoriels adaptables).

Il s'agit d'un format graphique vectoriel fondé sur XML, conçu pour représenter des illustrations en deux dimensions.

Contrairement aux formats matriciels comme PNG, JPEG ou WebP, un SVG ne stocke pas principalement une grille de pixels.

Il décrit des objets graphiques à l'aide d'instructions géométriques :

- Des points.
- Des lignes.
- Des courbes.
- Des cercles.
- Des rectangles.
- Des polygones.
- Des tracés complexes.
- Des textes.
- Des dégradés.
- Des filtres et des effets.

Le navigateur interprète ces instructions et construit le rendu graphique.

### Exemple : PNG contre SVG

**Image matricielle :**
- Constituée de pixels.
- Dépend d'une résolution.
- Peut devenir floue lorsqu'elle est agrandie.
- Les éléments sont généralement difficiles à modifier individuellement.

**Image vectorielle :**
- Décrite par des coordonnées et des formes mathématiques.
- Indépendante de la résolution.
- Peut être agrandie sans pixellisation.
- Chaque élément peut être manipulé indépendamment.

## 1.2. Pourquoi utiliser SVG ?

| Avantage | Explication |
|---|---|
| Vectoriel | Conservation de la netteté à toutes les tailles. |
| Léger | Très efficace pour les icônes et les illustrations simples. |
| Modifiable | Les formes et les couleurs peuvent être modifiées directement dans le code. |
| Interactif | Possibilité d'utiliser JavaScript et les événements. |
| Animable | Compatible avec CSS, JavaScript et SMIL. |
| Accessible | Possibilité de fournir des descriptions et une sémantique adaptée. |
| Responsive | Adaptation aux dimensions des écrans. |
| Compatible CSS | Utilisation des propriétés CSS pour personnaliser le rendu. |

## 1.3. Les limites du SVG

SVG n'est pas systématiquement le meilleur format.

- Les photographies complexes sont généralement mieux représentées en JPEG, WebP ou AVIF.
- Les tracés extrêmement détaillés peuvent produire des fichiers volumineux.
- Les filtres complexes peuvent être coûteux à calculer.
- Les documents SVG contenant énormément de nœuds DOM peuvent ralentir le navigateur.
- Certaines fonctionnalités avancées peuvent présenter des différences entre moteurs de rendu.

## 1.4. SVG et formats graphiques

| Format | Nature | Utilisation principale |
|---|---|---|
| SVG | Vectoriel | Icônes, logos, illustrations, graphiques. |
| PNG | Matriciel | Images transparentes, captures et illustrations. |
| JPEG | Matriciel | Photographies. |
| WebP | Matriciel | Images optimisées pour le Web. |
| AVIF | Matriciel | Images modernes fortement compressées. |
| GIF | Matriciel | Animations simples. |

## 1.5. La spécification SVG 2

SVG 2 est la deuxième génération majeure de la spécification SVG.

Elle modernise notamment :

- L'intégration avec HTML et CSS.
- Les interfaces du DOM SVG.
- La gestion des références avec `href`.
- L'utilisation des propriétés géométriques en CSS.
- L'accessibilité et l'interactivité.
- Les mécanismes de transformations et de rendu.

**Attention :** la disponibilité d'une fonctionnalité dans la spécification ne signifie pas nécessairement qu'elle est prise en charge partout de manière identique.

La référence normative et les tableaux de compatibilité des navigateurs doivent être consultés avant d'utiliser une fonctionnalité récente.

Documentation officielle :
https://www.w3.org/TR/SVG2/

---

# 2. COMPRENDRE LE FONCTIONNEMENT DU SVG

## 2.1. SVG est basé sur XML

Un document SVG utilise une structure de balisage.

Exemple :

```xml
<svg xmlns="http://www.w3.org/2000/svg">
    <circle cx="100" cy="100" r="50" fill="blue"/>
</svg>
```

Chaque élément possède :

- Un nom.
- Des attributs.
- Éventuellement des éléments enfants.
- Des propriétés de présentation.

Les éléments doivent être correctement imbriqués et fermés lorsqu'ils sont utilisés dans un document XML autonome.

## 2.2. SVG est un langage déclaratif

Contrairement à un langage de programmation classique, SVG décrit principalement le résultat graphique attendu.

Exemple :

```xml
<rect
    x="20"
    y="20"
    width="200"
    height="100"
    fill="tomato"
/>
```

Cette instruction signifie :

1. Créer un rectangle.
2. Positionner son coin supérieur gauche à `(20, 20)`.
3. Lui donner une largeur de `200`.
4. Lui donner une hauteur de `100`.
5. Le remplir avec la couleur `tomato`.

Le navigateur se charge du rendu.

## 2.3. Le modèle du peintre

SVG utilise un ordre de rendu appelé **Painter's Model**.

Les éléments sont dessinés dans l'ordre de leur apparition dans le document.

Le dernier élément est normalement affiché au-dessus des précédents.

Exemple :

```xml
<svg viewBox="0 0 200 200">
    <rect
        x="20"
        y="20"
        width="150"
        height="150"
        fill="blue"
    />

    <circle
        cx="95"
        cy="95"
        r="45"
        fill="red"
    />
</svg>
```

Le cercle rouge apparaît au-dessus du rectangle bleu.

---

# 3. STRUCTURE D'UN DOCUMENT SVG

## 3.1. Structure minimale

```xml
<svg
    xmlns="http://www.w3.org/2000/svg"
    viewBox="0 0 500 300"
>
    <rect
        x="50"
        y="50"
        width="200"
        height="100"
        fill="steelblue"
    />
</svg>
```

### Explication des attributs

| Attribut | Fonction |
|---|---|
| `xmlns` | Définit l'espace de noms SVG. |
| `viewBox` | Définit le système de coordonnées interne. |
| `width` | Définit la largeur d'affichage. |
| `height` | Définit la hauteur d'affichage. |
| `preserveAspectRatio` | Contrôle l'adaptation des proportions. |

Pour un fichier SVG autonome, l'espace de noms SVG est indispensable.

Dans un SVG intégré directement dans un document HTML5, il peut être omis.

## 3.2. Les éléments importants de la structure

### `<svg>`

Élément racine d'un document SVG ou conteneur SVG imbriqué.

```xml
<svg viewBox="0 0 300 200">
    <!-- Dessin -->
</svg>
```

### `<title>`

Fournit un titre accessible au graphique.

```xml
<title>Illustration d'une maison</title>
```

### `<desc>`

Fournit une description plus détaillée.

```xml
<desc>
    Une maison avec un toit rouge,
    des murs blancs et deux fenêtres.
</desc>
```

### `<metadata>`

Permet de stocker des informations complémentaires, notamment des métadonnées descriptives.

### `<defs>`

Contient des ressources réutilisables qui ne sont pas directement affichées.

```xml
<defs>
    <linearGradient id="gradient">
        <stop offset="0%" stop-color="red"/>
        <stop offset="100%" stop-color="blue"/>
    </linearGradient>
</defs>
```

### Exemple complet

```xml
<svg
    xmlns="http://www.w3.org/2000/svg"
    viewBox="0 0 500 300"
    role="img"
    aria-labelledby="title description"
>
    <title id="title">Carte de bienvenue</title>

    <desc id="description">
        Une carte bleue avec un cercle décoratif.
    </desc>

    <rect
        width="500"
        height="300"
        fill="#172554"
        rx="20"
    />

    <circle
        cx="250"
        cy="150"
        r="70"
        fill="#38bdf8"
    />
</svg>
```

---

# 4. SYSTÈME DE COORDONNÉES ET VIEWBOX

Le système de coordonnées est l'un des concepts les plus importants du SVG.

## 4.1. Les axes X et Y

Dans le système de coordonnées SVG classique :

- L'origine `(0, 0)` se trouve en haut à gauche.
- L'axe X augmente vers la droite.
- L'axe Y augmente vers le bas.

Représentation :

```text
(0,0) --------------------> X
  |
  |
  |
  |
  v
  Y
```

Exemple :

```xml
<circle
    cx="100"
    cy="80"
    r="30"
    fill="red"
/>
```

Le cercle possède :

- Un centre horizontal de `100`.
- Un centre vertical de `80`.
- Un rayon de `30`.

## 4.2. Comprendre viewBox

La propriété `viewBox` définit la zone du dessin qui sera projetée dans la zone d'affichage.

Syntaxe :

```xml
viewBox="min-x min-y width height"
```

Exemple :

```xml
<svg viewBox="0 0 800 600">
```

Cela signifie :

- Origine horizontale : `0`.
- Origine verticale : `0`.
- Largeur interne : `800`.
- Hauteur interne : `600`.

Le viewBox ne définit pas directement la taille physique de l'image.

Il définit son espace de coordonnées interne.

## 4.3. Différence entre width, height et viewBox

```xml
<svg
    width="400"
    height="300"
    viewBox="0 0 800 600"
>
```

Le SVG est affiché sur une surface de `400 × 300` pixels CSS, tandis que son espace interne mesure `800 × 600` unités.

Le dessin est donc réduit de moitié dans cet exemple.

## 4.4. preserveAspectRatio

Cette propriété détermine comment le contenu du viewBox s'adapte au conteneur.

Valeurs courantes :

| Valeur | Comportement |
|---|---|
| `xMidYMid meet` | Conserve les proportions et affiche tout le dessin. |
| `xMinYMin meet` | Aligne en haut à gauche. |
| `xMaxYMax meet` | Aligne en bas à droite. |
| `xMidYMid slice` | Remplit le conteneur, avec recadrage possible. |
| `none` | Déforme le dessin pour remplir exactement le conteneur. |

Exemple :

```xml
<svg
    viewBox="0 0 400 300"
    preserveAspectRatio="xMidYMid meet"
>
```

### meet contre slice

- `meet` : tout le dessin reste visible, mais des espaces peuvent apparaître.
- `slice` : tout le conteneur est rempli, mais une partie du dessin peut être coupée.

## 4.5. viewBox négatif

Les coordonnées négatives sont autorisées.

```xml
<svg viewBox="-100 -50 400 300">
```

Cela permet de déplacer l'origine virtuelle et d'inclure des objets situés avant les coordonnées positives.

---

# 5. LES FORMES GÉOMÉTRIQUES FONDAMENTALES

SVG possède sept primitives géométriques principales.

## 5.1. Rectangle : `<rect>`

Permet de créer un rectangle ou un carré.

Attributs :

| Attribut | Fonction |
|---|---|
| `x` | Position horizontale. |
| `y` | Position verticale. |
| `width` | Largeur. |
| `height` | Hauteur. |
| `rx` | Rayon d'arrondi horizontal. |
| `ry` | Rayon d'arrondi vertical. |

Exemple :

```xml
<rect
    x="50"
    y="50"
    width="200"
    height="100"
    fill="#3b82f6"
    rx="15"
    ry="15"
/>
```

Les valeurs `rx` et `ry` permettent d'arrondir les coins.

## 5.2. Cercle : `<circle>`

Attributs :

| Attribut | Fonction |
|---|---|
| `cx` | Centre horizontal. |
| `cy` | Centre vertical. |
| `r` | Rayon. |

Exemple :

```xml
<circle
    cx="150"
    cy="100"
    r="50"
    fill="orange"
/>
```

Le diamètre du cercle est égal à :

```text
diamètre = rayon × 2
```

Ici, le diamètre vaut `100`.

## 5.3. Ellipse : `<ellipse>`

Une ellipse possède deux rayons différents.

| Attribut | Fonction |
|---|---|
| `cx` | Centre horizontal. |
| `cy` | Centre vertical. |
| `rx` | Rayon horizontal. |
| `ry` | Rayon vertical. |

Exemple :

```xml
<ellipse
    cx="150"
    cy="100"
    rx="80"
    ry="40"
    fill="purple"
/>
```

## 5.4. Ligne : `<line>`

Permet de tracer un segment.

Attributs :

- `x1` : position horizontale de départ.
- `y1` : position verticale de départ.
- `x2` : position horizontale d'arrivée.
- `y2` : position verticale d'arrivée.

Exemple :

```xml
<line
    x1="20"
    y1="20"
    x2="200"
    y2="120"
    stroke="black"
    stroke-width="4"
/>
```

Attention : une ligne n'a pas de remplissage utile. Elle utilise principalement `stroke`.

## 5.5. Polyligne : `<polyline>`

Permet de relier plusieurs points sans fermer automatiquement la forme.

Exemple :

```xml
<polyline
    points="20,100 80,20 140,100 200,20"
    fill="none"
    stroke="blue"
    stroke-width="4"
/>
```

Les points sont reliés dans leur ordre de déclaration.

## 5.6. Polygone : `<polygon>`

Permet de relier plusieurs points et de fermer automatiquement le tracé.

Exemple :

```xml
<polygon
    points="100,20 180,160 20,160"
    fill="gold"
    stroke="black"
    stroke-width="3"
/>
```

Ce code produit un triangle.

## 5.7. Comparaison des primitives

| Élément | Fermeture automatique | Remplissage |
|---|---|---|
| `rect` | Oui | Oui |
| `circle` | Oui | Oui |
| `ellipse` | Oui | Oui |
| `line` | Non | Non pertinent |
| `polyline` | Non | Oui, avec fermeture implicite pour le remplissage |
| `polygon` | Oui | Oui |
| `path` | Selon `Z` | Oui, avec fermeture implicite pour le remplissage |

---

# 6. LES TRACÉS AVEC `<path>`

`<path>` est l'élément le plus puissant du SVG.

Il permet de créer pratiquement toutes les formes imaginables.

Son fonctionnement repose sur une suite de commandes inscrites dans l'attribut `d`.

```xml
<path d="..."/>
```

## 6.1. Les commandes de déplacement et de ligne

### M — MoveTo

Déplace le curseur sans dessiner.

```xml
<path d="M 20 20"/>
```

### L — LineTo

Trace une ligne jusqu'à un point.

```xml
<path d="M 20 20 L 150 100"/>
```

### H — Horizontal LineTo

Trace une ligne horizontale.

```xml
<path d="M 20 50 H 180"/>
```

### V — Vertical LineTo

Trace une ligne verticale.

```xml
<path d="M 50 20 V 180"/>
```

### Z — ClosePath

Ferme le tracé en reliant le dernier point au point de départ du sous-tracé.

```xml
<path d="M 20 20 L 180 20 L 100 150 Z"/>
```

Ce code crée un triangle fermé.

## 6.2. Coordonnées absolues et relatives

Les commandes en majuscules utilisent des coordonnées absolues.

Les commandes en minuscules utilisent des coordonnées relatives au point courant.

Exemple absolu :

```xml
<path d="M 20 20 L 100 20 L 100 100"/>
```

Exemple relatif :

```xml
<path d="M 20 20 l 80 0 l 0 80"/>
```

Les deux tracés produisent le même résultat.

### Récapitulatif

| Majuscule | Minuscule | Fonction |
|---|---|---|
| `M` | `m` | Déplacement |
| `L` | `l` | Ligne |
| `H` | `h` | Ligne horizontale |
| `V` | `v` | Ligne verticale |
| `C` | `c` | Bézier cubique |
| `S` | `s` | Bézier cubique lissée |
| `Q` | `q` | Bézier quadratique |
| `T` | `t` | Bézier quadratique lissée |
| `A` | `a` | Arc elliptique |
| `Z` | `z` | Fermeture |

## 6.3. Courbe de Bézier cubique : C

Une courbe cubique possède :

- Un point de départ.
- Un premier point de contrôle.
- Un deuxième point de contrôle.
- Un point d'arrivée.

Syntaxe :

```text
C x1 y1, x2 y2, x y
```

Exemple :

```xml
<path
    d="M 30 150 C 80 20, 180 20, 230 150"
    fill="none"
    stroke="blue"
    stroke-width="5"
/>
```

Les points de contrôle déterminent la courbure.

Ils n'ont pas besoin de se trouver sur la courbe.

## 6.4. Courbe cubique lissée : S

`S` permet de prolonger une courbe cubique en utilisant un premier point de contrôle réfléchi à partir du segment précédent, lorsque les conditions de continuité sont réunies.

Syntaxe :

```text
S x2 y2, x y
```

Exemple :

```xml
<path
    d="
        M 20 120
        C 60 20, 120 20, 160 120
        S 260 220, 300 120
    "
    fill="none"
    stroke="red"
    stroke-width="4"
/>
```

## 6.5. Courbe de Bézier quadratique : Q

Une courbe quadratique possède un seul point de contrôle.

Syntaxe :

```text
Q x1 y1, x y
```

Exemple :

```xml
<path
    d="M 20 120 Q 150 0, 280 120"
    fill="none"
    stroke="green"
    stroke-width="4"
/>
```

## 6.6. Courbe quadratique lissée : T

Permet de prolonger une courbe quadratique en réfléchissant le point de contrôle précédent lorsque cela est applicable.

```xml
<path
    d="
        M 20 120
        Q 100 0, 180 120
        T 340 120
    "
    fill="none"
    stroke="purple"
    stroke-width="4"
/>
```

## 6.7. Arc elliptique : A

Permet de dessiner un arc de cercle ou d'ellipse.

Syntaxe :

```text
A rx ry rotation large-arc-flag sweep-flag x y
```

Signification :

| Paramètre | Fonction |
|---|---|
| `rx` | Rayon horizontal. |
| `ry` | Rayon vertical. |
| `rotation` | Rotation de l'ellipse en degrés. |
| `large-arc-flag` | Choix entre petit et grand arc. |
| `sweep-flag` | Choix de la direction de l'arc. |
| `x y` | Point d'arrivée. |

Les deux indicateurs valent `0` ou `1`.

Exemple :

```xml
<path
    d="M 50 150 A 100 100 0 0 1 250 150"
    fill="none"
    stroke="blue"
    stroke-width="5"
/>
```

### Comprendre les indicateurs

- `large-arc-flag = 0` : sélectionne un arc de petite amplitude.
- `large-arc-flag = 1` : sélectionne un arc de grande amplitude.
- `sweep-flag = 0` : sélectionne une direction de parcours.
- `sweep-flag = 1` : sélectionne l'autre direction.

Les deux indicateurs permettent de choisir entre les solutions géométriques possibles.

## 6.8. La commande B : Bearing

SVG 2 introduit la commande `B` pour modifier l'orientation de référence des commandes relatives suivantes.

Elle est particulièrement spécialisée et son support pratique est limité.

Ne la confonds pas avec une commande universellement disponible dans les anciens environnements SVG.

## 6.9. Exemple : dessiner un cœur

```xml
<svg viewBox="0 0 200 180">
    <path
        d="
            M 100 160
            C 80 140, 20 100, 30 55
            C 40 10, 90 20, 100 60
            C 110 20, 160 10, 170 55
            C 180 100, 120 140, 100 160
            Z
        "
        fill="#ef4444"
    />
</svg>
```

### Conseil pour apprendre path

Apprends dans cet ordre :

1. `M`
2. `L`
3. `H` et `V`
4. `Z`
5. `C`
6. `Q`
7. `S` et `T`
8. `A`

Ne commence pas par les courbes complexes. La maîtrise des coordonnées est beaucoup plus importante.

---

# 7. LES TRANSFORMATIONS GÉOMÉTRIQUES

SVG permet de déplacer, agrandir, réduire, incliner et faire pivoter des objets.

Ces transformations utilisent notamment l'attribut `transform` et les propriétés CSS associées.

## 7.1. translate()

Déplace un élément.

```xml
<rect
    x="20"
    y="20"
    width="100"
    height="60"
    transform="translate(50 30)"
    fill="blue"
/>
```

Le rectangle est déplacé de :

- 50 unités horizontalement.
- 30 unités verticalement.

## 7.2. scale()

Modifie les dimensions.

```xml
<circle
    cx="50"
    cy="50"
    r="30"
    transform="scale(2)"
    fill="red"
/>
```

Le cercle est agrandi par un facteur de 2 autour de l'origine du système de coordonnées concerné.

Pour une mise à l'échelle différente sur chaque axe :

```xml
transform="scale(2 1.5)"
```

## 7.3. rotate()

Effectue une rotation.

```xml
<rect
    x="50"
    y="50"
    width="100"
    height="60"
    transform="rotate(45 100 80)"
    fill="orange"
/>
```

Syntaxe :

```text
rotate(angle [cx cy])
```

Les coordonnées `cx` et `cy` définissent le centre de rotation.

Sans ces coordonnées, la rotation s'effectue autour de l'origine du système de coordonnées.

## 7.4. skewX() et skewY()

Inclinent un élément.

```xml
<rect
    x="50"
    y="50"
    width="100"
    height="80"
    transform="skewX(20)"
    fill="purple"
/>
```

```xml
<rect
    x="50"
    y="50"
    width="100"
    height="80"
    transform="skewY(20)"
    fill="green"
/>
```

## 7.5. matrix()

Permet de définir directement une transformation affine.

Syntaxe :

```text
matrix(a b c d e f)
```

Elle correspond à la matrice :

```text
| a  c  e |
| b  d  f |
| 0  0  1 |
```

Elle peut combiner :

- Translation.
- Rotation.
- Mise à l'échelle.
- Inclinaison.

Exemple :

```xml
<rect
    x="20"
    y="20"
    width="100"
    height="60"
    transform="matrix(1 0 0 1 50 30)"
    fill="blue"
/>
```

Cette matrice réalise une translation de `(50, 30)`.

## 7.6. Combiner les transformations

```xml
<rect
    x="20"
    y="20"
    width="100"
    height="60"
    transform="translate(50 30) rotate(20)"
    fill="red"
/>
```

L'ordre des transformations est important.

Les transformations matricielles ne sont pas commutatives : changer leur ordre peut modifier complètement le résultat.

## 7.7. transform-origin et transform-box

Ces propriétés CSS permettent de contrôler le point de référence des transformations.

```css
.icon {
    transform-box: fill-box;
    transform-origin: center;
    transition: transform 300ms ease;
}

.icon:hover {
    transform: rotate(15deg) scale(1.1);
}
```

`transform-box` permet de choisir le référentiel utilisé pour calculer l'origine.

---

# 8. COULEURS, REMPLISSAGES ET CONTOURS

## 8.1. fill

Définit la couleur intérieure d'une forme.

```xml
<circle
    cx="100"
    cy="100"
    r="50"
    fill="red"
/>
```

Formats de couleurs utilisables :

```xml
fill="red"
fill="#ff0000"
fill="#f00"
fill="rgb(255 0 0)"
fill="hsl(0 100% 50%)"
fill="oklch(0.65 0.25 25)"
fill="none"
```

Les syntaxes de couleur modernes dépendent du moteur de rendu utilisé.

## 8.2. stroke

Définit le contour.

```xml
<circle
    cx="100"
    cy="100"
    r="50"
    fill="yellow"
    stroke="black"
    stroke-width="5"
/>
```

## 8.3. fill-opacity

Contrôle l'opacité du remplissage.

```xml
<rect
    width="150"
    height="100"
    fill="red"
    fill-opacity="0.5"
/>
```

Valeurs habituelles :

- `0` : invisible.
- `0.5` : semi-transparent.
- `1` : totalement opaque.

## 8.4. stroke-opacity

Contrôle l'opacité du contour.

```xml
<circle
    cx="100"
    cy="100"
    r="50"
    stroke="black"
    stroke-width="8"
    stroke-opacity="0.4"
    fill="none"
/>
```

## 8.5. stroke-width

Définit l'épaisseur du contour.

```xml
<line
    x1="20"
    y1="20"
    x2="180"
    y2="100"
    stroke="black"
    stroke-width="10"
/>
```

## 8.6. stroke-linecap

Définit la forme des extrémités d'un trait ouvert.

Valeurs :

| Valeur | Fonction |
|---|---|
| `butt` | Extrémité coupée au point final. |
| `round` | Extrémité arrondie. |
| `square` | Extrémité carrée dépassant légèrement le point final. |

Exemple :

```xml
<line
    x1="20"
    y1="50"
    x2="180"
    y2="50"
    stroke="blue"
    stroke-width="15"
    stroke-linecap="round"
/>
```

## 8.7. stroke-linejoin

Définit la forme des jonctions entre les segments.

Valeurs principales :

- `miter`
- `round`
- `bevel`

SVG 2 définit également des possibilités plus récentes comme `miter-clip` et `arcs`, dont le support doit être vérifié.

Exemple :

```xml
<polyline
    points="30,150 100,30 170,150"
    fill="none"
    stroke="red"
    stroke-width="12"
    stroke-linejoin="round"
/>
```

## 8.8. stroke-dasharray

Permet de créer des pointillés.

```xml
<line
    x1="20"
    y1="50"
    x2="280"
    y2="50"
    stroke="black"
    stroke-width="5"
    stroke-dasharray="10 5"
/>
```

Le motif alterne :

- 10 unités de trait.
- 5 unités d'espace.

## 8.9. stroke-dashoffset

Déplace le motif de pointillés le long du tracé.

```xml
<path
    d="M 20 100 H 280"
    stroke="blue"
    stroke-width="5"
    stroke-dasharray="10 5"
    stroke-dashoffset="5"
/>
```

Cette propriété est particulièrement utile pour les animations de tracé.

## 8.10. fill-rule

Détermine comment remplir les tracés complexes.

Deux valeurs principales :

- `nonzero`
- `evenodd`

Exemple :

```xml
<path
    d="
        M 20 20 H 180 V 180 H 20 Z
        M 60 60 H 140 V 140 H 60 Z
    "
    fill="blue"
    fill-rule="evenodd"
/>
```

`evenodd` permet notamment de créer des trous dans une forme en fonction du nombre de croisements du tracé avec une ligne imaginaire.

## 8.11. paint-order

Modifie l'ordre de peinture du remplissage et du contour.

```xml
<text
    x="100"
    y="100"
    font-size="40"
    fill="white"
    stroke="black"
    stroke-width="5"
    paint-order="stroke fill"
>
    SVG
</text>
```

Le contour est dessiné avant le remplissage.

## 8.12. vector-effect

Permet de modifier le comportement des effets vectoriels lors des transformations.

Exemple :

```xml
<circle
    cx="100"
    cy="100"
    r="50"
    fill="none"
    stroke="black"
    stroke-width="4"
    vector-effect="non-scaling-stroke"
/>
```

L'épaisseur du contour reste constante lors de certaines mises à l'échelle.

---

# 9. DÉGRADÉS ET MOTIFS

SVG permet de remplir une forme avec des couleurs progressives ou des motifs répétitifs.

## 9.1. Dégradé linéaire : linearGradient

Un dégradé linéaire effectue une transition entre plusieurs couleurs selon une direction.

Exemple :

```xml
<svg viewBox="0 0 300 150">
    <defs>
        <linearGradient id="gradient">
            <stop
                offset="0%"
                stop-color="#2563eb"
            />

            <stop
                offset="100%"
                stop-color="#a855f7"
            />
        </linearGradient>
    </defs>

    <rect
        width="300"
        height="150"
        fill="url(#gradient)"
    />
</svg>
```

### Les paramètres

| Attribut | Fonction |
|---|---|
| `x1` | Départ horizontal. |
| `y1` | Départ vertical. |
| `x2` | Arrivée horizontale. |
| `y2` | Arrivée verticale. |
| `gradientUnits` | Système de coordonnées. |
| `gradientTransform` | Transformation du dégradé. |
| `spreadMethod` | Gestion de l'espace hors du dégradé. |

Par défaut, un dégradé linéaire utilise un système de coordonnées relatif à la boîte englobante de la forme.

## 9.2. Dégradé avec plusieurs couleurs

```xml
<linearGradient id="rainbow">
    <stop offset="0%" stop-color="red"/>
    <stop offset="25%" stop-color="orange"/>
    <stop offset="50%" stop-color="yellow"/>
    <stop offset="75%" stop-color="green"/>
    <stop offset="100%" stop-color="blue"/>
</linearGradient>
```

## 9.3. Dégradé radial : radialGradient

Un dégradé radial rayonne à partir d'une zone focale.

```xml
<defs>
    <radialGradient id="radial">
        <stop offset="0%" stop-color="white"/>
        <stop offset="100%" stop-color="blue"/>
    </radialGradient>
</defs>

<circle
    cx="100"
    cy="100"
    r="80"
    fill="url(#radial)"
/>
```

Attributs principaux :

- `cx` : centre horizontal.
- `cy` : centre vertical.
- `r` : rayon extérieur.
- `fx` : position horizontale du foyer.
- `fy` : position verticale du foyer.
- `fr` : rayon du cercle focal.

`fr` permet de contrôler le rayon de la zone focale.

## 9.4. href et héritage des dégradés

Un dégradé peut hériter d'un autre dégradé.

```xml
<defs>
    <linearGradient id="base">
        <stop offset="0%" stop-color="red"/>
        <stop offset="100%" stop-color="blue"/>
    </linearGradient>

    <linearGradient
        id="derived"
        href="#base"
        x1="0%"
        y1="0%"
        x2="100%"
        y2="0%"
    />
</defs>
```

## 9.5. Pattern

`<pattern>` permet de créer un motif répétitif.

```xml
<defs>
    <pattern
        id="grid"
        width="20"
        height="20"
        patternUnits="userSpaceOnUse"
    >
        <path
            d="M 20 0 H 0 V 20"
            fill="none"
            stroke="#94a3b8"
            stroke-width="1"
        />
    </pattern>
</defs>

<rect
    width="300"
    height="200"
    fill="url(#grid)"
/>
```

### Utilisations

- Quadrillages.
- Textures.
- Motifs décoratifs.
- Hachures.
- Fonds géométriques.
- Répétitions d'éléments.

## 9.6. meshGradient

Les dégradés de maillage permettent de définir des transitions complexes entre plusieurs zones colorées.

Ils sont intéressants pour les illustrations avancées.

Attention : leur disponibilité et leur prise en charge doivent être vérifiées selon les moteurs de rendu.

Ne les considère pas comme une solution universellement compatible sans tests.

---

# 10. GROUPES, DÉFINITIONS ET RÉUTILISATION

## 10.1. `<g>` : regrouper des éléments

L'élément `<g>` permet de regrouper plusieurs éléments graphiques.

```xml
<g fill="blue" stroke="black" stroke-width="2">
    <circle cx="50" cy="50" r="30"/>
    <rect x="100" y="20" width="60" height="60"/>
</g>
```

Les propriétés héritables peuvent être appliquées à tous les descendants.

Les transformations peuvent également être appliquées au groupe.

```xml
<g transform="translate(50 30) rotate(15)">
    <circle cx="50" cy="50" r="30"/>
    <rect x="100" y="20" width="60" height="60"/>
</g>
```

## 10.2. `<defs>` : définir des ressources

Contient des éléments destinés à être réutilisés.

Exemple :

```xml
<defs>
    <circle
        id="dot"
        cx="10"
        cy="10"
        r="8"
        fill="red"
    />
</defs>
```

La définition seule ne provoque pas l'affichage du cercle.

## 10.3. `<use>` : réutiliser un élément

Permet d'instancier un élément défini ailleurs.

```xml
<svg viewBox="0 0 300 120">
    <defs>
        <circle
            id="dot"
            cx="20"
            cy="20"
            r="15"
            fill="blue"
        />
    </defs>

    <use href="#dot" x="0" y="0"/>
    <use href="#dot" x="70" y="0"/>
    <use href="#dot" x="140" y="0"/>
</svg>
```

Chaque utilisation crée une instance graphique.

`href` est la syntaxe moderne à privilégier.

L'ancien attribut `xlink:href` est conservé pour la compatibilité avec certains documents anciens.

## 10.4. `<symbol>` : créer des modèles graphiques

Un symbole est conçu pour être réutilisé avec `<use>`.

```xml
<svg viewBox="0 0 400 150">
    <defs>
        <symbol
            id="star"
            viewBox="0 0 100 100"
        >
            <path
                d="
                    M 50 5
                    L 61 38
                    L 95 38
                    L 67 58
                    L 78 92
                    L 50 72
                    L 22 92
                    L 33 58
                    L 5 38
                    L 39 38
                    Z
                "
                fill="gold"
            />
        </symbol>
    </defs>

    <use href="#star" x="10" y="10" width="100" height="100"/>
    <use href="#star" x="140" y="10" width="100" height="100"/>
    <use href="#star" x="270" y="10" width="100" height="100"/>
</svg>
```

### Différence entre g, defs et symbol

| Élément | Fonction |
|---|---|
| `<g>` | Regrouper des éléments affichés. |
| `<defs>` | Stocker des ressources réutilisables. |
| `<symbol>` | Définir un modèle graphique réutilisable. |
| `<use>` | Instancier une ressource existante. |

## 10.5. Gestion des identifiants

Les attributs `id` doivent être uniques dans le document HTML ou SVG concerné.

Mauvaise pratique :

```xml
<circle id="shape"/>
<rect id="shape"/>
```

Bonne pratique :

```xml
<circle id="circle-shape"/>
<rect id="rectangle-shape"/>
```

---

# 11. DÉCOUPAGE ET MASQUAGE

SVG propose deux mécanismes très importants : `clipPath` et `mask`.

## 11.1. clipPath

Permet de découper une forme selon une zone géométrique.

Tout ce qui se trouve à l'extérieur de la zone de découpage est masqué.

Exemple :

```xml
<svg viewBox="0 0 300 200">
    <defs>
        <clipPath id="clip">
            <circle cx="150" cy="100" r="70"/>
        </clipPath>
    </defs>

    <rect
        width="300"
        height="200"
        fill="orange"
        clip-path="url(#clip)"
    />
</svg>
```

Le rectangle n'est visible qu'à l'intérieur du cercle.

## 11.2. mask

Permet de contrôler la visibilité d'un élément grâce à un masque.

Contrairement au découpage géométrique, un masque peut produire des transitions progressives.

```xml
<defs>
    <linearGradient id="fade">
        <stop offset="0%" stop-color="white"/>
        <stop offset="100%" stop-color="black"/>
    </linearGradient>

    <mask
        id="mask"
        maskUnits="userSpaceOnUse"
        x="0"
        y="0"
        width="300"
        height="150"
    >
        <rect
            width="300"
            height="150"
            fill="url(#fade)"
        />
    </mask>
</defs>

<rect
    width="300"
    height="150"
    fill="blue"
    mask="url(#mask)"
/>
```

### Différence entre clipPath et mask

| clipPath | mask |
|---|---|
| Découpage géométrique. | Contrôle de visibilité. |
| Généralement binaire. | Peut être progressif. |
| Basé sur des formes. | Basé sur des valeurs de masque. |
| Idéal pour les découpes nettes. | Idéal pour les fondus et transparences. |

### Important : luminance et alpha

Un masque peut utiliser différents modes :

```xml
mask-type="luminance"
```

ou :

```xml
mask-type="alpha"
```

- `luminance` : la luminosité influence la visibilité.
- `alpha` : l'opacité influence la visibilité.

La configuration et les valeurs effectives du masque doivent être vérifiées selon le mode utilisé.

---

# 12. TEXTE ET TYPOGRAPHIE

SVG permet d'afficher du texte vectoriel.

Le texte reste sélectionnable et peut être indexé par les moteurs de recherche.

## 12.1. `<text>`

Permet d'afficher une chaîne de caractères.

```xml
<text
    x="50"
    y="100"
    font-size="40"
    fill="black"
>
    Bonjour SVG !
</text>
```

Attention : la coordonnée `y` correspond généralement à la ligne de base du texte, pas à son bord supérieur.

## 12.2. Propriétés typographiques

| Propriété | Fonction |
|---|---|
| `font-family` | Famille de police. |
| `font-size` | Taille du texte. |
| `font-weight` | Épaisseur. |
| `font-style` | Style normal ou italique. |
| `text-anchor` | Alignement horizontal. |
| `dominant-baseline` | Alignement de référence vertical. |
| `letter-spacing` | Espacement des caractères. |
| `word-spacing` | Espacement des mots. |
| `text-decoration` | Décoration du texte. |
| `direction` | Direction du texte. |
| `writing-mode` | Orientation de l'écriture. |

## 12.3. text-anchor

Définit l'alignement horizontal du texte.

Valeurs :

- `start`
- `middle`
- `end`

Exemple :

```xml
<text
    x="150"
    y="100"
    text-anchor="middle"
    font-size="30"
>
    SVG
</text>
```

Le texte est centré autour de la coordonnée horizontale `150`.

## 12.4. tspan

Permet de styliser ou de positionner une partie du texte.

```xml
<text x="20" y="80" font-size="30">
    Bonjour
    <tspan fill="red" font-weight="bold">
        SVG
    </tspan>
</text>
```

On peut également repositionner une portion :

```xml
<text x="20" y="80">
    SVG
    <tspan dx="10" dy="20" fill="blue">
        avancé
    </tspan>
</text>
```

## 12.5. textPath

Permet d'aligner du texte sur un tracé.

```xml
<svg viewBox="0 0 400 200">
    <defs>
        <path
            id="curve"
            d="M 30 120 Q 200 0 370 120"
        />
    </defs>

    <text font-size="24" fill="blue">
        <textPath href="#curve">
            Texte suivant une courbe SVG
        </textPath>
    </text>
</svg>
```

## 12.6. Attention aux polices

Un SVG qui utilise une police absente du système peut afficher une police de remplacement.

Exemple :

```xml
<text
    font-family="Inter, Arial, sans-serif"
    font-size="30"
>
    Mon texte
</text>
```

Pour un rendu cohérent :

- Utilise des polices courantes.
- Prévois une police de secours.
- Utilise des polices Web lorsque le contexte le permet.
- Convertis éventuellement le texte en tracés lorsque l'apparence doit être strictement figée.

La conversion en tracés réduit cependant les possibilités de sélection, de recherche et d'accessibilité.

---

# 13. FILTRES ET EFFETS GRAPHIQUES

SVG possède un système de filtres permettant de produire des effets visuels complexes.

Les filtres utilisent :

```xml
<filter id="myFilter">
    <!-- Primitives de filtre -->
</filter>
```

Ils peuvent être appliqués à un élément avec :

```xml
filter="url(#myFilter)"
```

## 13.1. feGaussianBlur

Applique un flou gaussien.

```xml
<defs>
    <filter id="blur">
        <feGaussianBlur stdDeviation="5"/>
    </filter>
</defs>

<circle
    cx="100"
    cy="100"
    r="50"
    fill="blue"
    filter="url(#blur)"
/>
```

`stdDeviation` contrôle l'intensité du flou.

## 13.2. feDropShadow

Crée une ombre portée.

```xml
<defs>
    <filter id="shadow">
        <feDropShadow
            dx="4"
            dy="6"
            stdDeviation="4"
            flood-color="black"
            flood-opacity="0.4"
        />
    </filter>
</defs>

<rect
    x="50"
    y="50"
    width="150"
    height="100"
    rx="15"
    fill="white"
    filter="url(#shadow)"
/>
```

Paramètres :

| Attribut | Fonction |
|---|---|
| `dx` | Décalage horizontal. |
| `dy` | Décalage vertical. |
| `stdDeviation` | Flou de l'ombre. |
| `flood-color` | Couleur de l'ombre. |
| `flood-opacity` | Opacité de l'ombre. |

## 13.3. feColorMatrix

Permet de modifier les couleurs à l'aide d'une matrice.

Exemple : convertir une image en niveaux de gris.

```xml
<filter id="grayscale">
    <feColorMatrix
        type="saturate"
        values="0"
    />
</filter>
```

Autre exemple : modifier les composantes RGBA avec une matrice personnalisée.

```xml
<filter id="custom">
    <feColorMatrix
        type="matrix"
        values="
            1 0 0 0 0
            0 0.5 0 0 0
            0 0 1 0 0
            0 0 0 1 0
        "
    />
</filter>
```

## 13.4. feBlend

Permet de fusionner deux images ou résultats de filtre.

Modes courants :

- `normal`
- `multiply`
- `screen`
- `darken`
- `lighten`
- `overlay`
- `difference`

Exemple :

```xml
<filter id="blend">
    <feBlend
        in="SourceGraphic"
        in2="BackgroundImage"
        mode="multiply"
    />
</filter>
```

## 13.5. feComposite

Permet de combiner deux images en fonction d'une opération.

Opérations principales :

- `over`
- `in`
- `out`
- `atop`
- `xor`
- `arithmetic`

Exemple :

```xml
<filter id="composite">
    <feComposite
        in="SourceGraphic"
        in2="BackgroundImage"
        operator="in"
    />
</filter>
```

## 13.6. feTurbulence

Génère une texture procédurale à partir de bruit.

```xml
<filter id="noise">
    <feTurbulence
        type="fractalNoise"
        baseFrequency="0.04"
        numOctaves="3"
        seed="2"
    />
</filter>
```

Utilisations :

- Textures.
- Nuages.
- Bruit.
- Effets organiques.
- Surfaces irrégulières.

## 13.7. feDisplacementMap

Déforme une image en utilisant les informations d'une autre image.

```xml
<filter id="distortion">
    <feTurbulence
        type="fractalNoise"
        baseFrequency="0.02"
        numOctaves="2"
        result="noise"
    />

    <feDisplacementMap
        in="SourceGraphic"
        in2="noise"
        scale="15"
    />
</filter>
```

## 13.8. Autres primitives importantes

| Primitive | Fonction |
|---|---|
| `feOffset` | Décale un résultat. |
| `feFlood` | Produit une couleur uniforme. |
| `feMerge` | Assemble plusieurs résultats. |
| `feMergeNode` | Ajoute un résultat à un assemblage. |
| `feComponentTransfer` | Modifie les composantes RGBA. |
| `feGaussianBlur` | Flou gaussien. |
| `feMorphology` | Dilatation ou érosion des formes. |
| `feConvolveMatrix` | Convolution matricielle. |
| `feImage` | Utilise une image comme source. |
| `feTile` | Répète une image. |
| `feDiffuseLighting` | Éclairage diffus. |
| `feSpecularLighting` | Éclairage spéculaire. |
| `feDisplacementMap` | Déformation par déplacement. |
| `feTurbulence` | Génération de bruit procédural. |

## 13.9. Optimisation des filtres

Les filtres peuvent être coûteux.

Bonnes pratiques :

- Évite les flous excessifs.
- Limite la zone de calcul du filtre.
- Évite les chaînes de filtres inutilement longues.
- Réutilise les définitions.
- Teste les performances sur des appareils modestes.

---

# 14. OPACITÉ ET MODES DE FUSION

## 14.1. opacity

Contrôle l'opacité globale d'un élément et de son rendu.

```xml
<rect
    width="150"
    height="100"
    fill="blue"
    opacity="0.5"
/>
```

## 14.2. Différence entre opacity et fill-opacity

`opacity` agit sur le résultat global de l'élément.

`fill-opacity` agit uniquement sur le remplissage.

`stroke-opacity` agit uniquement sur le contour.

Exemple :

```xml
<circle
    cx="100"
    cy="100"
    r="60"
    fill="red"
    fill-opacity="0.4"
    stroke="black"
    stroke-width="10"
    stroke-opacity="1"
/>
```

## 14.3. mix-blend-mode

Permet de mélanger un élément avec son arrière-plan.

```xml
<circle
    cx="100"
    cy="100"
    r="60"
    fill="red"
    style="mix-blend-mode: multiply"
/>
```

Modes possibles selon CSS :

- `normal`
- `multiply`
- `screen`
- `overlay`
- `darken`
- `lighten`
- `color-dodge`
- `color-burn`
- `hard-light`
- `soft-light`
- `difference`
- `exclusion`
- `hue`
- `saturation`
- `color`
- `luminosity`

---

# 15. CSS ET STYLISATION AVANCÉE

SVG peut être stylisé avec CSS de plusieurs manières.

## 15.1. Attributs de présentation

```xml
<circle
    cx="100"
    cy="100"
    r="50"
    fill="blue"
    stroke="black"
    stroke-width="4"
/>
```

## 15.2. Attribut style

```xml
<circle
    cx="100"
    cy="100"
    r="50"
    style="
        fill: blue;
        stroke: black;
        stroke-width: 4;
    "
/>
```

## 15.3. Feuille de style interne

```xml
<svg viewBox="0 0 300 200">
    <style>
        .shape {
            fill: royalblue;
            stroke: navy;
            stroke-width: 4;
        }

        .shape:hover {
            fill: orange;
        }
    </style>

    <circle
        class="shape"
        cx="100"
        cy="100"
        r="50"
    />
</svg>
```

## 15.4. CSS externe

Dans un SVG intégré à une page HTML, on peut utiliser une feuille de style externe.

```html
<svg viewBox="0 0 200 200">
    <circle
        class="circle"
        cx="100"
        cy="100"
        r="60"
    />
</svg>
```

```css
.circle {
    fill: #3b82f6;
    stroke: #1e3a8a;
    stroke-width: 5;
}
```

## 15.5. currentColor

Permet d'utiliser la propriété CSS `color` comme couleur de remplissage ou de contour.

```xml
<svg viewBox="0 0 100 100">
    <circle
        cx="50"
        cy="50"
        r="35"
        fill="currentColor"
    />
</svg>
```

En HTML :

```html
<div style="color: crimson">
    <svg viewBox="0 0 100 100">
        <circle cx="50" cy="50" r="35" fill="currentColor"/>
    </svg>
</div>
```

C'est particulièrement utile pour créer des systèmes d'icônes personnalisables.

## 15.6. Variables CSS

```xml
<svg viewBox="0 0 200 200">
    <style>
        :root {
            --primary: #2563eb;
            --secondary: #f97316;
        }

        .background {
            fill: var(--primary);
        }

        .foreground {
            fill: var(--secondary);
        }
    </style>

    <rect
        class="background"
        width="200"
        height="200"
    />

    <circle
        class="foreground"
        cx="100"
        cy="100"
        r="50"
    />
</svg>
```

## 15.7. Pseudo-classes

SVG peut utiliser des pseudo-classes CSS classiques.

```css
.icon:hover {
    fill: orange;
}

.icon:focus {
    stroke: blue;
}

.icon:active {
    transform: scale(0.95);
}
```

Pour les interactions clavier, les éléments doivent être correctement rendus accessibles et focalisables.

## 15.8. Propriétés géométriques en CSS

SVG 2 permet notamment de manipuler certaines propriétés géométriques avec CSS.

```css
circle {
    r: 40px;
}

rect {
    rx: 12px;
}
```

Ces possibilités dépendent de la propriété concernée et de la compatibilité du navigateur.

---

# 16. ANIMATIONS SVG

SVG peut être animé avec trois grandes approches :

1. CSS.
2. JavaScript et Web Animations API.
3. SMIL.

## 16.1. Animation CSS

Exemple :

```xml
<svg viewBox="0 0 200 200">
    <style>
        .ball {
            animation: bounce 1s ease-in-out infinite alternate;
        }

        @keyframes bounce {
            from {
                transform: translateY(0);
            }

            to {
                transform: translateY(60px);
            }
        }
    </style>

    <circle
        class="ball"
        cx="100"
        cy="50"
        r="25"
        fill="red"
    />
</svg>
```

### Propriétés CSS utiles

| Propriété | Fonction |
|---|---|
| `animation-name` | Nom de l'animation. |
| `animation-duration` | Durée. |
| `animation-delay` | Délai initial. |
| `animation-iteration-count` | Nombre de répétitions. |
| `animation-direction` | Sens de lecture. |
| `animation-timing-function` | Courbe d'accélération. |
| `animation-fill-mode` | Comportement avant et après. |
| `animation-play-state` | État de lecture. |

## 16.2. transition

Permet de faire évoluer progressivement une propriété lorsqu'elle change.

```xml
<svg viewBox="0 0 200 200">
    <style>
        .shape {
            fill: blue;
            transition:
                fill 300ms ease,
                transform 300ms ease;
            transform-box: fill-box;
            transform-origin: center;
        }

        .shape:hover {
            fill: red;
            transform: scale(1.2);
        }
    </style>

    <circle
        class="shape"
        cx="100"
        cy="100"
        r="50"
    />
</svg>
```

## 16.3. SMIL : animate

SMIL permet d'intégrer des animations directement dans le SVG.

```xml
<svg viewBox="0 0 200 100">
    <circle
        cx="30"
        cy="50"
        r="15"
        fill="blue"
    >
        <animate
            attributeName="cx"
            from="30"
            to="170"
            dur="2s"
            repeatCount="indefinite"
        />
    </circle>
</svg>
```

## 16.4. animateTransform

Permet d'animer une transformation.

```xml
<svg viewBox="0 0 200 200">
    <rect
        x="75"
        y="75"
        width="50"
        height="50"
        fill="orange"
    >
        <animateTransform
            attributeName="transform"
            type="rotate"
            from="0 100 100"
            to="360 100 100"
            dur="3s"
            repeatCount="indefinite"
        />
    </rect>
</svg>
```

## 16.5. animateMotion

Permet de déplacer un objet le long d'un chemin.

```xml
<svg viewBox="0 0 300 150">
    <path
        id="motionPath"
        d="M 20 100 Q 150 0 280 100"
        fill="none"
        stroke="gray"
    />

    <circle r="10" fill="red">
        <animateMotion
            dur="3s"
            repeatCount="indefinite"
            path="M 20 100 Q 150 0 280 100"
        />
    </circle>
</svg>
```

## 16.6. JavaScript et Web Animations API

Exemple :

```html
<svg viewBox="0 0 200 200">
    <circle
        id="ball"
        cx="100"
        cy="100"
        r="30"
        fill="blue"
    />
</svg>

<script>
    const ball = document.querySelector("#ball");

    ball.animate(
        [
            { transform: "translateY(0)" },
            { transform: "translateY(50px)" }
        ],
        {
            duration: 1000,
            iterations: Infinity,
            direction: "alternate"
        }
    );
</script>
```

La Web Animations API permet de contrôler les animations avec JavaScript.

## 16.7. Accessibilité des animations

Une animation doit respecter les préférences de l'utilisateur.

Exemple :

```css
@media (prefers-reduced-motion: reduce) {
    .animated {
        animation: none !important;
        transition: none !important;
    }
}
```

Évite les animations rapides et les clignotements répétitifs susceptibles de gêner certains utilisateurs.

---

# 17. INTERACTIVITÉ AVEC JAVASCRIPT

Un SVG intégré directement dans une page HTML possède un DOM manipulable avec JavaScript.

## 17.1. Sélectionner un élément

```javascript
const circle = document.querySelector("circle");
```

## 17.2. Modifier un attribut

```javascript
circle.setAttribute("fill", "red");
circle.setAttribute("r", "60");
```

## 17.3. Lire un attribut

```javascript
const radius = circle.getAttribute("r");

console.log(radius);
```

## 17.4. Écouter un événement

```javascript
circle.addEventListener("click", () => {
    circle.setAttribute("fill", "orange");
});
```

## 17.5. Créer dynamiquement un élément SVG

Il est important d'utiliser `createElementNS()` pour créer un élément SVG.

```javascript
const SVG_NS = "http://www.w3.org/2000/svg";

const circle = document.createElementNS(
    SVG_NS,
    "circle"
);

circle.setAttribute("cx", "100");
circle.setAttribute("cy", "100");
circle.setAttribute("r", "40");
circle.setAttribute("fill", "blue");

document.querySelector("svg").appendChild(circle);
```

## 17.6. Ajouter une classe CSS

```javascript
circle.classList.add("active");
circle.classList.remove("active");
circle.classList.toggle("active");
```

## 17.7. Interagir avec les coordonnées

Pour convertir les coordonnées d'un événement souris vers le système SVG :

```javascript
const svg = document.querySelector("svg");

svg.addEventListener("click", (event) => {
    const point = svg.createSVGPoint();

    point.x = event.clientX;
    point.y = event.clientY;

    const svgPoint = point.matrixTransform(
        svg.getScreenCTM().inverse()
    );

    console.log({
        x: svgPoint.x,
        y: svgPoint.y
    });
});
```

Cette conversion est particulièrement utile lorsque le SVG est redimensionné ou transformé.

## 17.8. Gestion du clavier

Un élément interactif doit être accessible au clavier.

Exemple :

```xml
<circle
    cx="100"
    cy="100"
    r="40"
    tabindex="0"
    role="button"
    aria-label="Activer le cercle"
/>
```

Il faut ensuite gérer les événements clavier appropriés avec JavaScript.

Attention : un rôle ARIA ne transforme pas automatiquement un élément graphique en véritable bouton. La gestion du focus et du clavier doit être implémentée correctement.

---

# 18. ACCESSIBILITÉ ET RÉFÉRENCEMENT

L'accessibilité permet aux personnes utilisant des technologies d'assistance de comprendre le contenu graphique.

## 18.1. SVG informatif

Pour un graphique porteur de sens :

```xml
<svg
    viewBox="0 0 300 200"
    role="img"
    aria-labelledby="chart-title chart-desc"
>
    <title id="chart-title">
        Évolution des ventes
    </title>

    <desc id="chart-desc">
        Les ventes progressent régulièrement
        entre janvier et juin.
    </desc>

    <polyline
        points="20,150 70,130 120,100 170,90 220,50 270,30"
        fill="none"
        stroke="green"
        stroke-width="4"
    />
</svg>
```

## 18.2. SVG décoratif

Pour une illustration purement décorative :

```xml
<svg
    viewBox="0 0 100 100"
    aria-hidden="true"
>
    <circle
        cx="50"
        cy="50"
        r="40"
        fill="blue"
    />
</svg>
```

## 18.3. Focus clavier

Pour un élément interactif, pense à :

- `tabindex`.
- `role`.
- `aria-label`.
- `aria-pressed` lorsque pertinent.
- La gestion de la touche Entrée.
- La gestion de la barre d'espace.
- Un indicateur visuel de focus.

## 18.4. SVG et SEO

Le SVG peut contenir du texte lisible par les moteurs de recherche.

Cependant :

- Le texte doit être pertinent.
- Les titres doivent être descriptifs.
- Les descriptions ne doivent pas être artificiellement surchargées de mots-clés.
- Le SVG doit compléter le contenu de la page, et non le remplacer systématiquement.

---

# 19. INTÉGRATION DU SVG DANS HTML

Il existe plusieurs manières d'utiliser un SVG dans une page Web.

## 19.1. SVG inline

Le code SVG est directement intégré dans HTML.

```html
<body>
    <svg viewBox="0 0 100 100">
        <circle
            cx="50"
            cy="50"
            r="40"
            fill="blue"
        />
    </svg>
</body>
```

Avantages :

- Manipulation directe avec JavaScript.
- Accès au CSS de la page.
- Interactivité avancée.
- Personnalisation avec des variables CSS.

Inconvénients :

- Augmente la taille du HTML.
- Peut rendre le document difficile à maintenir si le SVG est très volumineux.

## 19.2. Avec img

```html
<img
    src="logo.svg"
    alt="Logo de l'entreprise"
    width="200"
    height="100"
>
```

Avantages :

- Simple.
- Mise en cache indépendante.
- Bonne séparation entre contenu et présentation.

Limites :

- Pas d'accès direct aux éléments internes avec le JavaScript de la page.
- Les styles CSS de la page ne permettent pas de modifier librement les éléments internes.

## 19.3. Avec object

```html
<object
    data="illustration.svg"
    type="image/svg+xml"
    width="400"
    height="300"
>
    Illustration SVG non disponible.
</object>
```

Cette méthode permet d'intégrer un document SVG externe.

Le document possède toutefois son propre contexte de document.

## 19.4. Avec iframe

```html
<iframe
    src="illustration.svg"
    title="Illustration vectorielle"
    width="400"
    height="300"
></iframe>
```

Le SVG est chargé dans un contexte de navigation distinct.

## 19.5. Avec background-image

```css
.logo {
    width: 200px;
    height: 100px;
    background-image: url("logo.svg");
    background-repeat: no-repeat;
    background-size: contain;
}
```

Cette méthode convient surtout aux éléments décoratifs.

## 19.6. Comparaison

| Méthode | DOM interne accessible depuis la page | CSS externe direct |
|---|---|---|
| Inline | Oui | Oui |
| img | Non | Non |
| object | Sous-document distinct | Non directement |
| iframe | Sous-document distinct | Non directement |
| background-image | Non | Non |

---

# 20. OPTIMISATION ET PERFORMANCES

Un SVG bien structuré est plus simple à maintenir et plus rapide à charger.

## 20.1. Réduire les coordonnées inutiles

Évite les valeurs inutilement longues.

Moins optimal :

```xml
<circle
    cx="100.000000"
    cy="100.000000"
    r="50.000000"
/>
```

Plus léger :

```xml
<circle
    cx="100"
    cy="100"
    r="50"
/>
```

## 20.2. Réutiliser les éléments

Au lieu de répéter plusieurs fois une forme identique, utilise `<defs>` et `<use>`.

## 20.3. Supprimer les métadonnées inutiles

Les logiciels de dessin peuvent ajouter :

- Des commentaires.
- Des métadonnées.
- Des identifiants inutilisés.
- Des informations propres au logiciel.
- Des groupes inutiles.

Ces données peuvent être supprimées lorsqu'elles ne sont pas nécessaires.

## 20.4. SVGO

SVGO est un outil populaire d'optimisation SVG.

Documentation :

https://svgo.dev/

Installation :

```bash
npm install -g svgo
```

Optimiser un fichier :

```bash
svgo input.svg -o output.svg
```

Optimiser un dossier :

```bash
svgo -f ./images -o ./optimized
```

SVGO peut notamment :

- Supprimer les métadonnées.
- Réduire les nombres décimaux.
- Nettoyer les attributs inutiles.
- Simplifier certains tracés.
- Optimiser les couleurs.
- Réduire le poids global du fichier.

Attention : certains plugins peuvent modifier des identifiants ou supprimer des éléments importants. Vérifie toujours le rendu après optimisation.

## 20.5. Bonnes pratiques de performances

- Préfère des formes simples lorsque c'est possible.
- Limite les filtres complexes.
- Évite les milliers d'éléments DOM si une autre approche est plus adaptée.
- Réutilise les ressources avec `<use>`.
- Évite les animations permanentes inutiles.
- Utilise des dimensions adaptées.
- Optimise les tracés.
- Évite les images matricielles incorporées lorsqu'elles ne sont pas nécessaires.

---

# 21. SÉCURITÉ

SVG est un format XML capable de contenir davantage que de simples formes géométriques.

Selon son contexte de chargement, un document SVG peut contenir des éléments actifs, des références externes et des mécanismes d'interaction.

## 21.1. Risques potentiels

Un SVG non fiable peut contenir :

- Des éléments `<script>`.
- Des gestionnaires d'événements.
- Des références vers des ressources externes.
- Des liens malveillants.
- Des contenus intégrés.
- Des constructions susceptibles d'exploiter des failles de traitement XML ou navigateur.

## 21.2. SVG inline

Un SVG injecté directement dans le HTML peut partager le contexte de sécurité de la page.

Il faut donc traiter les SVG provenant d'utilisateurs comme du contenu potentiellement dangereux.

## 21.3. SVG chargé avec img

Un SVG utilisé avec :

```html
<img src="image.svg" alt="">
```

est normalement traité dans un contexte d'image sécurisé.

Les scripts et interactions actives du document SVG ne sont pas exécutés comme dans un document SVG autonome intégré.

Cela ne dispense pas de contrôler les fichiers.

## 21.4. SVG avec object ou iframe

Ces méthodes chargent le document dans un contexte de document distinct.

Elles demandent des précautions particulières.

## 21.5. Assainissement

Avant d'accepter un SVG provenant d'une source non fiable :

1. Valider le fichier.
2. Supprimer les éléments dangereux.
3. Supprimer les gestionnaires d'événements non autorisés.
4. Contrôler les URL et les références externes.
5. Utiliser une bibliothèque de sanitization reconnue.
6. Appliquer une politique CSP adaptée.
7. Éviter l'injection directe de contenu non assaini dans le DOM.

Ne considère jamais qu'un SVG est sûr simplement parce qu'il porte l'extension `.svg`.

---

# 22. COMPATIBILITÉ DES NAVIGATEURS

Les navigateurs modernes prennent en charge une grande partie de SVG 1.1 et SVG 2.

Cependant, certaines fonctionnalités avancées peuvent différer.

Points à vérifier :

- Animations SMIL.
- Propriétés géométriques CSS.
- Masques.
- Filtres avancés.
- Dégradés de maillage.
- Comportement de `<use>`.
- Polices.
- Transformations CSS.
- Références externes.

Ressources utiles :

- MDN SVG : https://developer.mozilla.org/fr/docs/Web/SVG
- Can I Use : https://caniuse.com/
- W3C SVG 2 : https://www.w3.org/TR/SVG2/
- SVG Accessibility API Mappings : https://www.w3.org/TR/svg-aam-1.0/

**Règle :** ne confonds jamais une fonctionnalité définie par une spécification avec une fonctionnalité effectivement implémentée par tous les navigateurs.

---

# 23. BONNES PRATIQUES

## 23.1. Organisation du code

Privilégie une structure lisible :

```xml
<svg
    xmlns="http://www.w3.org/2000/svg"
    viewBox="0 0 400 300"
>
    <!-- Ressources -->
    <defs>
        <linearGradient id="background">
            <stop offset="0%" stop-color="#2563eb"/>
            <stop offset="100%" stop-color="#7c3aed"/>
        </linearGradient>
    </defs>

    <!-- Arrière-plan -->
    <rect
        width="400"
        height="300"
        fill="url(#background)"
    />

    <!-- Illustration -->
    <g id="illustration">
        <circle
            cx="200"
            cy="150"
            r="60"
            fill="white"
        />
    </g>
</svg>
```

## 23.2. Nommage

Utilise des identifiants explicites.

À éviter :

```xml
<linearGradient id="g1"/>
<clipPath id="c2"/>
```

À privilégier :

```xml
<linearGradient id="main-background-gradient"/>
<clipPath id="avatar-circular-clip"/>
```

## 23.3. Évite les valeurs codées en dur

Utilise des variables CSS lorsque plusieurs éléments partagent une même palette.

```css
:root {
    --primary: #2563eb;
    --secondary: #7c3aed;
    --surface: #f8fafc;
}
```

## 23.4. Privilégie les bonnes méthodes

| Besoin | Solution |
|---|---|
| Dessiner une forme simple | Primitive SVG. |
| Dessiner une forme complexe | `<path>`. |
| Regrouper des éléments | `<g>`. |
| Définir des ressources | `<defs>`. |
| Réutiliser une forme | `<use>`. |
| Créer une icône réutilisable | `<symbol>`. |
| Découper une forme | `<clipPath>`. |
| Faire un fondu | `<mask>`. |
| Créer une ombre | `<filter>` ou CSS. |
| Animer une interface | CSS ou WAAPI. |
| Animer un SVG autonome | CSS ou SMIL selon le besoin. |
| Modifier dynamiquement le dessin | JavaScript. |

---

# 24. PROJET PRATIQUE : CRÉER UNE ICÔNE COMPLÈTE

Nous allons combiner plusieurs concepts pour créer une icône de localisation.

Objectifs :

- Créer une forme avec `<path>`.
- Ajouter un dégradé.
- Ajouter une ombre.
- Ajouter un cercle intérieur.
- Ajouter une animation CSS.
- Organiser les ressources avec `<defs>`.

## Code complet

```xml
<svg
    xmlns="http://www.w3.org/2000/svg"
    viewBox="0 0 200 220"
    role="img"
    aria-labelledby="location-title"
>
    <title id="location-title">
        Icône de localisation animée
    </title>

    <defs>
        <linearGradient id="pin-gradient" x1="0%" y1="0%" x2="100%" y2="100%">
            <stop offset="0%" stop-color="#60a5fa"/>
            <stop offset="100%" stop-color="#1d4ed8"/>
        </linearGradient>

        <filter id="pin-shadow" x="-30%" y="-30%" width="160%" height="170%">
            <feDropShadow
                dx="0"
                dy="8"
                stdDeviation="6"
                flood-color="#000000"
                flood-opacity="0.25"
            />
        </filter>
    </defs>

    <style>
        .pin {
            transform-box: fill-box;
            transform-origin: center;
            animation: floating 2s ease-in-out infinite;
        }

        @keyframes floating {
            0%, 100% {
                transform: translateY(0);
            }

            50% {
                transform: translateY(-8px);
            }
        }

        @media (prefers-reduced-motion: reduce) {
            .pin {
                animation: none;
            }
        }
    </style>

    <g class="pin" filter="url(#pin-shadow)">
        <path
            d="
                M 100 15
                C 55 15 25 48 25 90
                C 25 145 100 205 100 205
                C 100 205 175 145 175 90
                C 175 48 145 15 100 15
                Z
            "
            fill="url(#pin-gradient)"
        />

        <circle
            cx="100"
            cy="85"
            r="27"
            fill="white"
        />
    </g>
</svg>
```

### Ce que tu viens d'apprendre

- `viewBox` : gestion de l'espace graphique.
- `title` : accessibilité.
- `defs` : définition des ressources.
- `linearGradient` : dégradé.
- `filter` : ombre.
- `feDropShadow` : ombre portée.
- `path` : forme personnalisée.
- `circle` : forme géométrique.
- `g` : regroupement.
- `transform` : déplacement.
- `@keyframes` : animation.
- `prefers-reduced-motion` : accessibilité des animations.

---

# 25. AIDE-MÉMOIRE DES PROPRIÉTÉS SVG

## 25.1. Géométrie

| Attribut | Description |
|---|---|
| `x` | Position horizontale. |
| `y` | Position verticale. |
| `width` | Largeur. |
| `height` | Hauteur. |
| `cx` | Centre horizontal. |
| `cy` | Centre vertical. |
| `r` | Rayon. |
| `rx` | Rayon horizontal. |
| `ry` | Rayon vertical. |
| `x1`, `y1` | Point de départ. |
| `x2`, `y2` | Point d'arrivée. |
| `points` | Liste de points. |
| `d` | Définition d'un tracé. |

## 25.2. Peinture

| Propriété | Description |
|---|---|
| `fill` | Remplissage. |
| `fill-opacity` | Opacité du remplissage. |
| `fill-rule` | Règle de remplissage. |
| `stroke` | Contour. |
| `stroke-width` | Épaisseur. |
| `stroke-opacity` | Opacité du contour. |
| `stroke-linecap` | Extrémités. |
| `stroke-linejoin` | Jonctions. |
| `stroke-dasharray` | Pointillés. |
| `stroke-dashoffset` | Décalage des pointillés. |
| `paint-order` | Ordre de peinture. |
| `vector-effect` | Comportement des effets vectoriels. |

## 25.3. Transformations

| Fonction | Description |
|---|---|
| `translate()` | Déplacement. |
| `scale()` | Mise à l'échelle. |
| `rotate()` | Rotation. |
| `skewX()` | Inclinaison horizontale. |
| `skewY()` | Inclinaison verticale. |
| `matrix()` | Transformation affine. |

## 25.4. Conteneurs et ressources

| Élément | Description |
|---|---|
| `<svg>` | Conteneur SVG. |
| `<g>` | Groupe. |
| `<defs>` | Définitions. |
| `<symbol>` | Symbole réutilisable. |
| `<use>` | Instance d'un élément. |
| `<clipPath>` | Découpage. |
| `<mask>` | Masquage. |
| `<marker>` | Marqueur graphique. |
| `<pattern>` | Motif répétitif. |

## 25.5. Dégradés

| Élément | Description |
|---|---|
| `<linearGradient>` | Dégradé linéaire. |
| `<radialGradient>` | Dégradé radial. |
| `<stop>` | Point de couleur. |

## 25.6. Typographie

| Élément | Description |
|---|---|
| `<text>` | Texte. |
| `<tspan>` | Portion de texte. |
| `<textPath>` | Texte sur un chemin. |

## 25.7. Animation

| Élément ou propriété | Description |
|---|---|
| `<animate>` | Animation d'un attribut. |
| `<animateTransform>` | Animation d'une transformation. |
| `<animateMotion>` | Animation le long d'un chemin. |
| `animation` | Animation CSS. |
| `transition` | Transition CSS. |
| `@keyframes` | Définition d'une animation CSS. |

## 25.8. Filtres

| Élément | Description |
|---|---|
| `<filter>` | Conteneur de filtre. |
| `<feGaussianBlur>` | Flou. |
| `<feDropShadow>` | Ombre. |
| `<feColorMatrix>` | Transformation des couleurs. |
| `<feBlend>` | Fusion. |
| `<feComposite>` | Composition. |
| `<feOffset>` | Décalage. |
| `<feFlood>` | Couleur uniforme. |
| `<feMerge>` | Fusion de résultats. |
| `<feTurbulence>` | Bruit procédural. |
| `<feDisplacementMap>` | Déformation. |
| `<feMorphology>` | Dilatation ou érosion. |

---

# 26. EXERCICES POUR PROGRESSER

La meilleure façon de maîtriser SVG est de pratiquer progressivement.

## Niveau 1 — Fondamentaux

**Exercice 1 :** créer un carré rouge.

Compétences :
- `<svg>`
- `<rect>`
- `viewBox`
- `fill`

**Exercice 2 :** créer un cercle bleu au centre d'un document.

Compétences :
- `<circle>`
- `cx`
- `cy`
- `r`

**Exercice 3 :** créer une maison composée d'un rectangle et d'un triangle.

Compétences :
- `<rect>`
- `<polygon>`
- Positionnement.

## Niveau 2 — Dessin vectoriel

**Exercice 4 :** créer une étoile à cinq branches avec `<polygon>`.

**Exercice 5 :** dessiner un cœur avec `<path>`.

**Exercice 6 :** créer une vague avec une courbe de Bézier.

Compétences :
- `M`
- `L`
- `C`
- `Q`
- `Z`

## Niveau 3 — Stylisation

**Exercice 7 :** créer un bouton avec un dégradé.

**Exercice 8 :** créer une carte avec une ombre.

**Exercice 9 :** créer un fond quadrillé avec `<pattern>`.

Compétences :
- Dégradés.
- Contours.
- Filtres.
- Motifs.

## Niveau 4 — Techniques avancées

**Exercice 10 :** créer une icône réutilisable avec `<symbol>` et `<use>`.

**Exercice 11 :** créer un avatar circulaire avec `<clipPath>`.

**Exercice 12 :** créer un texte suivant une courbe avec `<textPath>`.

**Exercice 13 :** animer un tracé avec `stroke-dasharray` et `stroke-dashoffset`.

## Niveau 5 — Interactivité

**Exercice 14 :** changer la couleur d'un cercle au clic.

**Exercice 15 :** déplacer un objet avec JavaScript.

**Exercice 16 :** créer une icône interactive accessible au clavier.

---

# 27. GLOSSAIRE TECHNIQUE

| Terme | Définition |
|---|---|
| Vectoriel | Représentation graphique fondée sur des formes géométriques. |
| Raster | Représentation graphique fondée sur des pixels. |
| XML | Langage de balisage structuré. |
| DOM | Modèle objet représentant la structure d'un document. |
| ViewBox | Zone de coordonnées internes d'un SVG. |
| Viewport | Zone d'affichage du SVG. |
| Path | Tracé vectoriel. |
| Bézier | Courbe définie par des points de contrôle. |
| Stroke | Contour d'une forme. |
| Fill | Remplissage d'une forme. |
| Gradient | Dégradé de couleurs. |
| Mask | Masque de visibilité. |
| ClipPath | Zone de découpage. |
| Filter | Effet graphique. |
| Transform | Transformation géométrique. |
| SMIL | Langage d'animation déclarative. |
| Inline SVG | SVG directement intégré dans HTML. |
| SVG Sprite | Ensemble de symboles SVG réutilisables. |
| Sanitization | Nettoyage d'un contenu potentiellement dangereux. |
| SVGO | Outil d'optimisation des fichiers SVG. |
| A11y | Accessibilité numérique. |

---

# CONCLUSION

SVG est bien plus qu'un simple format d'image.

C'est un véritable langage graphique permettant de construire des interfaces, des icônes, des illustrations, des graphiques, des animations et des expériences interactives.

Pour maîtriser SVG efficacement, retiens les principes fondamentaux suivants :

1. **Les coordonnées** déterminent la position des objets.
2. **Le viewBox** définit l'espace de travail interne.
3. **Les primitives** permettent de construire les formes simples.
4. **Path** permet de dessiner les formes complexes.
5. **Les transformations** permettent de déplacer et de modifier les objets.
6. **Fill et stroke** définissent leur apparence.
7. **Defs, symbol et use** permettent de structurer et de réutiliser les ressources.
8. **Les gradients, masques et filtres** enrichissent le rendu.
9. **CSS et JavaScript** permettent de créer des expériences dynamiques.
10. **L'accessibilité, la sécurité et l'optimisation** rendent les documents réellement exploitables en production.

## Ressources officielles et complémentaires

- Spécification SVG 2 : https://www.w3.org/TR/SVG2/
- Documentation MDN SVG : https://developer.mozilla.org/fr/docs/Web/SVG
- SVG Elements Reference : https://developer.mozilla.org/en-US/docs/Web/SVG/Element
- SVG Attributes Reference : https://developer.mozilla.org/en-US/docs/Web/SVG/Attribute
- SVG Paths : https://developer.mozilla.org/en-US/docs/Web/SVG/Tutorials/SVG_from_scratch/Paths
- SVG Coordinate Systems : https://developer.mozilla.org/en-US/docs/Web/SVG/Tutorials/SVG_from_scratch/Positions
- SVG Animations : https://developer.mozilla.org/en-US/docs/Web/SVG/SVG_animation_with_SMIL
- SVGO : https://svgo.dev/
- Can I Use : https://caniuse.com/

**Conseil final :** maîtrise d'abord les coordonnées, les primitives et les commandes de `<path>`. Ces trois compétences constituent la base de pratiquement toutes les créations SVG avancées.



**Note technique importante \:** j'ai volontairement évité de présenter certaines fonctionnalités expérimentales comme des fonctionnalités universellement disponibles. La documentation distingue ainsi les possibilités de la spécification SVG 2 de leur prise en charge réelle par les navigateurs.