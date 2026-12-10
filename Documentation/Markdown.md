# 📘 Documentation complète de Markdown

### Guide d'apprentissage — Des fondamentaux aux fonctionnalités avancées

> **Objectif :** apprendre à maîtriser Markdown, comprendre son fonctionnement, connaître ses différentes syntaxes et savoir rédiger des documents propres, structurés, professionnels et faciles à maintenir.
>
> **Niveau :** débutant → intermédiaire → avancé\
> **Domaine :** rédaction, documentation technique, développement, gestion de projets et intelligence artificielle.

---

# 📑 Sommaire

1. Introduction à Markdown
2. Comprendre le fonctionnement de Markdown
3. Les dialectes et standards
4. Les titres et la hiérarchie documentaire
5. Les paragraphes et les retours à la ligne
6. La mise en forme du texte
7. Les listes
8. Les citations
9. Les liens hypertextes
10. Les images
11. Le code et les blocs de code
12. Les tableaux
13. Les listes de tâches
14. Les séparateurs horizontaux
15. Les caractères spéciaux et leur échappement
16. Les fonctionnalités avancées
17. Les métadonnées et le Front Matter
18. Markdown et HTML
19. Markdown et MDX
20. Les diagrammes avec Mermaid
21. Markdown et les mathématiques
22. Markdown pour la documentation technique
23. Markdown et intelligence artificielle
24. Bonnes pratiques et conventions
25. Erreurs fréquentes et solutions
26. Compatibilité entre les éditeurs
27. Exemple de document Markdown professionnel
28. Fiche récapitulative des syntaxes
29. Exercices pratiques
30. Glossaire

---

# 1. Introduction à Markdown

## 1.1. Qu'est-ce que Markdown ?

**Markdown est un langage de balisage léger** conçu pour structurer et mettre en forme du texte à l'aide d'une syntaxe simple, lisible et facile à apprendre.

Il a été créé en 2004 par **John Gruber**, avec la contribution d'Aaron Swartz.

Son objectif principal est de permettre aux utilisateurs de rédiger des documents structurés sans avoir à manipuler directement du HTML.

Contrairement à un traitement de texte classique, Markdown utilise des caractères ordinaires pour représenter les éléments de mise en forme.

Par exemple :

```
# Mon premier document

Voici un paragraphe contenant du **texte important**.

- Premier élément
- Deuxième élément

[Visiter Google](https://www.google.com)
```

Ce contenu peut ensuite être interprété par un moteur Markdown et converti en HTML ou dans d'autres formats.

## 1.2. Markdown est-il un langage de programmation ?

Non.

Markdown n'est pas un langage de programmation.

Il ne possède pas nativement :

- De variables.
- De conditions.
- De boucles.
- De fonctions.
- D'algorithmes exécutables.
- De mécanismes de calcul.
- De structures de contrôle.

Il sert essentiellement à décrire la structure et la présentation d'un document.

### Comparaison

| Caractéristique         | Markdown       | Python          |
| ----------------------- | -------------- | --------------- |
| Type                    | Balisage léger | Programmation   |
| Variables               | Non            | Oui             |
| Conditions              | Non            | Oui             |
| Boucles                 | Non            | Oui             |
| Fonctions               | Non            | Oui             |
| Mise en forme           | Oui            | Non, nativement |
| Exécution d'algorithmes | Non            | Oui             |
| Documentation           | Excellent      | Possible        |

**À retenir :** Markdown décrit un contenu, tandis qu'un langage de programmation permet d'exécuter des instructions.

## 1.3. À quoi sert Markdown ?

Markdown est utilisé dans de nombreux environnements professionnels et techniques.

| Domaine                   | Utilisation                           |
| ------------------------- | ------------------------------------- |
| Développement             | Documentation des projets             |
| GitHub                    | README, issues et pull requests       |
| GitLab                    | Documentation et gestion de projets   |
| Intelligence artificielle | Structuration des prompts et réponses |
| Rédaction                 | Articles, notes et comptes rendus     |
| Formation                 | Supports pédagogiques                 |
| Gestion de projets        | Cahiers des charges et suivis         |
| Documentation technique   | Guides, procédures et références      |
| Publication web           | Blogs et sites statiques              |

## 1.4. Les avantages de Markdown

- **Simplicité :** sa syntaxe est facile à apprendre.
- **Lisibilité :** le texte reste compréhensible même sans rendu graphique.
- **Portabilité :** les fichiers peuvent être ouverts avec de nombreux éditeurs.
- **Légèreté :** les fichiers Markdown occupent généralement très peu d'espace.
- **Compatibilité :** de nombreuses plateformes prennent en charge Markdown.
- **Maintenabilité :** les modifications sont faciles à suivre avec Git.
- **Conversion :** le contenu peut être transformé en HTML, PDF, DOCX et d'autres formats avec des outils adaptés.

## 1.5. L'extension des fichiers Markdown

Les extensions les plus courantes sont :

| Extension   | Description                              |
| ----------- | ---------------------------------------- |
| `.md`       | Extension Markdown standard              |
| `.markdown` | Extension alternative                    |
| `.mdx`      | Markdown enrichi avec des composants JSX |

Exemples :

```
README.md
documentation.md
guide-utilisateur.markdown
page.mdx
```

---

# 2. Comprendre le fonctionnement de Markdown

## 2.1. Le principe de fonctionnement

Markdown fonctionne généralement en trois étapes :

1. L'utilisateur rédige un document en syntaxe Markdown.
2. Un moteur Markdown analyse et interprète cette syntaxe.
3. Le moteur produit un rendu, généralement en HTML.

### Schéma simplifié

```
Document Markdown
       |
       v
Analyseur Markdown
       |
       v
Interprétation de la syntaxe
       |
       v
Conversion en HTML
       |
       v
Affichage du document
```

## 2.2. Markdown et HTML

Markdown est souvent converti en HTML.

Exemple Markdown :

```
# Bonjour

Ce texte est **important**.
```

Résultat HTML approximatif :

```
<h1>Bonjour</h1>
<p>Ce texte est <strong>important</strong>.</p>
```

Le navigateur interprète ensuite le HTML afin d'afficher le contenu.

## 2.3. Les moteurs Markdown

Un moteur Markdown est un logiciel chargé de lire la syntaxe Markdown et de produire un résultat exploitable.

Quelques moteurs connus :

- **CommonMark :** implémentation de référence de la spécification CommonMark.
- **markdown-it :** analyseur JavaScript extensible.
- **Marked :** analyseur Markdown JavaScript.
- **cmark :** implémentation en C de CommonMark.
- **Pandoc :** outil de conversion documentaire prenant en charge plusieurs formats.

Attention : deux moteurs Markdown peuvent produire des résultats différents lorsque des extensions spécifiques sont utilisées.

---

# 3. Les dialectes et standards

Markdown possède plusieurs variantes. Il est donc important de comprendre les différences entre elles.

## 3.1. Markdown original

La syntaxe originale de John Gruber date de 2004.

Elle comprend notamment :

- Les titres.
- Les paragraphes.
- Les listes.
- Les citations.
- Le gras.
- L'italique.
- Les liens.
- Les images.
- Les blocs de code.

Cette syntaxe historique ne définit pas précisément tous les cas ambigus rencontrés dans les différents parseurs.

## 3.2. CommonMark

**CommonMark** est une spécification formelle visant à rendre l'interprétation de Markdown cohérente entre les différents logiciels.

Elle définit précisément le comportement des éléments fondamentaux :

- Titres.
- Paragraphes.
- Listes.
- Citations.
- Liens.
- Images.
- Blocs de code.
- Blocs HTML.
- Emphase.

CommonMark constitue une excellente base pour rédiger des documents portables.

Documentation : [https://commonmark.org/](https://commonmark.org/)

## 3.3. GitHub Flavored Markdown (GFM)

**GFM** est une variante de Markdown utilisée notamment par GitHub.

Elle repose sur CommonMark et ajoute plusieurs fonctionnalités :

- Tableaux.
- Texte barré.
- Listes de tâches.
- Liens automatiques.
- Comportements supplémentaires liés aux URL et aux références.

Exemple :

```
## Avancement du projet

- [x] Architecture terminée
- [x] Base de données créée
- [ ] Interface utilisateur
- [ ] Tests automatisés

| Fonctionnalité | État |
|---|---|
| Authentification | Terminée |
| Tableau de bord | En cours |
| Notifications | À faire |

~~Ancienne version~~
```

Documentation : [https://github.github.com/gfm/](https://github.github.com/gfm/)

## 3.4. Les principales extensions

Certaines fonctionnalités ne font pas partie de CommonMark ou de GFM et nécessitent des extensions particulières.

| Fonctionnalité         | Exemple                     | Disponibilité       |
| ---------------------- | --------------------------- | ------------------- |
| Notes de bas de page   | `[^1]`                      | Extensions          |
| Listes de définitions  | `Terme` puis `: Définition` | Extensions          |
| Mathématiques          | `$E=mc^2$`                  | Selon le moteur     |
| Diagrammes             | Mermaid                     | Selon la plateforme |
| Front Matter           | YAML                        | Selon l'outil       |
| Composants interactifs | MDX                         | MDX                 |

**Conseil :** avant d'utiliser une fonctionnalité avancée, vérifiez que votre éditeur ou votre plateforme la prend en charge.

---

# 4. Les titres et la hiérarchie documentaire

Les titres permettent d'organiser un document en sections et sous-sections.

Markdown propose six niveaux de titres.

## 4.1. Syntaxe ATX

La syntaxe ATX utilise le caractère `#`.

Le nombre de croisillons détermine le niveau du titre.

```
# Titre H1
## Titre H2
### Titre H3
#### Titre H4
##### Titre H5
###### Titre H6
```

| Syntaxe        | Niveau | Équivalent HTML |
| -------------- | ------ | --------------- |
| `# Titre`      | H1     | `<h1>`          |
| `## Titre`     | H2     | `<h2>`          |
| `### Titre`    | H3     | `<h3>`          |
| `#### Titre`   | H4     | `<h4>`          |
| `##### Titre`  | H5     | `<h5>`          |
| `###### Titre` | H6     | `<h6>`          |

### Règles importantes

- Un espace doit être placé après les `#`.
- Le nombre de `#` ne doit pas dépasser six.
- Une ligne vide avant un titre améliore la lisibilité.
- Les niveaux doivent suivre une hiérarchie logique.

Correct :

```
# Documentation

## Installation

### Prérequis

#### Configuration système
```

Incorrect :

```
# Documentation

#### Installation

## Prérequis
```

Le second exemple présente une hiérarchie incohérente.

## 4.2. Syntaxe Setext

Il existe une deuxième méthode pour créer des titres de niveau 1 et 2.

Elle utilise des caractères `=` ou `-` sur la ligne suivante.

```
Titre principal
===============

Sous-titre
----------
```

Correspondance :

- `=` : titre H1.
- `-` : titre H2.

Cette méthode est moins utilisée dans la documentation moderne.

## 4.3. Bonnes pratiques pour les titres

Privilégiez une hiérarchie régulière :

```
# Guide principal

## Première partie

### Première sous-partie

### Deuxième sous-partie

## Deuxième partie

### Première sous-partie
```

Évitez de multiplier les titres de niveau H4, H5 et H6 sans nécessité.

---

# 5. Les paragraphes et les retours à la ligne

## 5.1. Créer un paragraphe

Un paragraphe est créé en séparant deux blocs de texte par une ligne vide.

```
Voici mon premier paragraphe.

Voici mon deuxième paragraphe.
```

Sans ligne vide, deux lignes consécutives peuvent être interprétées comme un seul paragraphe.

## 5.2. Effectuer un saut de ligne

Dans CommonMark, deux espaces en fin de ligne ou un antislash `\` permettent de créer un saut de ligne forcé.

Exemple :

```
Première ligne.  
Deuxième ligne.
```

Autre méthode :

```
Première ligne.\
Deuxième ligne.
```

Les deux méthodes permettent de conserver le même paragraphe tout en passant à la ligne.

## 5.3. Utiliser HTML pour les retours à la ligne

Certains moteurs autorisent également :

```
Première ligne.<br>
Deuxième ligne.
```

Cette méthode dépend du support du HTML dans l'environnement utilisé.

**Bonne pratique :** privilégiez les paragraphes séparés par des lignes vides. Utilisez les sauts forcés uniquement lorsqu'ils sont réellement nécessaires.

---

# 6. La mise en forme du texte

Markdown permet de modifier l'apparence du texte avec quelques caractères.

## 6.1. Texte en italique

Utilisez un astérisque ou un tiret bas de chaque côté.

```
*Texte en italique*

_Texte également en italique_
```

Résultat :

*Texte en italique*

## 6.2. Texte en gras

Utilisez deux astérisques ou deux tirets bas.

```
**Texte en gras**

__Texte également en gras__
```

Résultat :

**Texte en gras**

## 6.3. Gras et italique simultanément

Utilisez trois astérisques.

```
***Texte en gras et en italique***
```

Résultat :

***Texte en gras et en italique***

## 6.4. Texte barré

Cette syntaxe est prise en charge par GFM.

```
~~Texte supprimé ou obsolète~~
```

Résultat :

~~Texte supprimé ou obsolète~~

## 6.5. Code en ligne

Utilisez un accent grave de chaque côté du texte.

```
La fonction `print()` affiche un message.
```

Résultat :

La fonction `print()` affiche un message.

Le code en ligne est particulièrement utile pour mentionner :

- Une fonction.
- Une variable.
- Un nom de fichier.
- Une commande.
- Une propriété.
- Une valeur technique.

Exemple :

```
Le fichier `config.json` contient les paramètres du projet.
```

## 6.6. Combiner les mises en forme

Il est possible de combiner certaines syntaxes.

```
***Texte important et emphatique***

**Texte en gras contenant de l'*italique*.**

~~**Ancienne information importante**~~
```

Attention : les combinaisons complexes peuvent être interprétées différemment selon les parseurs.

## 6.7. Souligner du texte

Markdown standard ne possède pas de syntaxe native pour souligner du texte.

Certains moteurs autorisent le HTML :

```
<u>Texte souligné</u>
```

La compatibilité dépend de la plateforme.

---

# 7. Les listes

Les listes permettent de présenter des informations de manière structurée.

Markdown prend en charge les listes non ordonnées et ordonnées.

## 7.1. Listes non ordonnées

Elles utilisent les caractères suivants :

- `-`
- `*`
- `+`

Exemple :

```
- Premier élément
- Deuxième élément
- Troisième élément
```

Autre syntaxe :

```
* Premier élément
* Deuxième élément
* Troisième élément
```

Et :

```
+ Premier élément
+ Deuxième élément
+ Troisième élément
```

Ces syntaxes sont équivalentes dans les cas ordinaires.

## 7.2. Listes ordonnées

Elles utilisent des nombres suivis d'un point.

```
1. Première étape
2. Deuxième étape
3. Troisième étape
```

Elles sont particulièrement adaptées aux procédures et aux tutoriels.

Exemple :

```
1. Télécharger le logiciel.
2. Installer les dépendances.
3. Configurer le projet.
4. Démarrer l'application.
```

## 7.3. Listes imbriquées

Il est possible de placer des sous-listes à l'intérieur d'une liste.

```
- Développement
  - Frontend
    - HTML
    - CSS
    - JavaScript
  - Backend
    - Python
    - PHP

- Infrastructure
  - Serveurs
  - Réseaux
```

L'indentation permet de définir la relation hiérarchique.

## 7.4. Listes ordonnées imbriquées

```
1. Préparation
   1. Installer les outils.
   2. Configurer l'environnement.
2. Développement
   1. Écrire le code.
   2. Effectuer les tests.
3. Livraison
   1. Compiler le projet.
   2. Publier la version.
```

## 7.5. Listes contenant plusieurs paragraphes

Une liste peut contenir plusieurs paragraphes.

```
- Premier élément.

  Description détaillée du premier élément.

- Deuxième élément.

  Description détaillée du deuxième élément.
```

Les blocs suivants doivent être correctement indentés pour rester associés à leur élément.

## 7.6. Bonnes pratiques

- Utilisez les listes non ordonnées pour des éléments sans ordre particulier.
- Utilisez les listes ordonnées pour les procédures.
- Conservez une indentation cohérente.
- Évitez les listes excessivement profondes.
- Préférez des éléments courts et explicites.

---

# 8. Les citations

Les citations servent à mettre en évidence un extrait, une remarque ou une information provenant d'une autre source.

## 8.1. Citation simple

Utilisez le caractère `>`.

```
> Ceci est une citation.
```

Résultat :

> Ceci est une citation.

## 8.2. Citation sur plusieurs lignes

```
> Markdown est un langage de balisage léger.
> Il permet de structurer facilement du texte.
```

## 8.3. Citations imbriquées

Il est possible d'imbriquer plusieurs niveaux de citations.

```
> Première citation.
>
> > Citation secondaire.
> >
> > > Troisième niveau.
```

## 8.4. Citation avec plusieurs paragraphes

```
> Premier paragraphe de la citation.
>
> Deuxième paragraphe de la citation.
```

## 8.5. Utiliser les citations pour les avertissements

```
> **Attention**
>
> Cette opération peut supprimer définitivement les données.
```

Cette méthode est simple et portable.

Cependant, les encadrés colorés de type `NOTE`, `WARNING` ou `TIP` ne sont pas universellement pris en charge par Markdown. Ils nécessitent généralement des extensions ou du HTML spécifique.

---

# 9. Les liens hypertextes

Les liens permettent de rediriger le lecteur vers une page web, un fichier ou une ressource.

## 9.1. Créer un lien

Syntaxe :

```
[Texte du lien](URL)
```

Exemple :

```
[Visiter Google](https://www.google.com)
```

Résultat :

[Visiter Google](https://www.google.com)

## 9.2. Ajouter un titre au lien

Il est possible d'ajouter un titre facultatif entre guillemets.

```
[Documentation officielle](https://www.python.org "Site officiel de Python")
```

Le titre peut apparaître sous forme d'infobulle dans certains environnements.

## 9.3. Lien vers une section du document

Utilisez une ancre.

```
[Aller à l'installation](#installation)
```

Avec un titre :

```
## Installation
```

Les règles de création des ancres varient légèrement selon les plateformes.

Sur GitHub, les titres sont généralement convertis en ancres minuscules, avec des tirets à la place des espaces.

Exemple :

```
## Installer le logiciel
```

Ancre correspondante :

```
#installer-le-logiciel
```

## 9.4. Liens vers des fichiers locaux

```
[Consulter le guide](./guide.md)
```

Autres exemples :

```
[Voir les images](./images/schema.png)

[Lire la configuration](../config/settings.json)
```

Les chemins relatifs dépendent de l'emplacement du document.

## 9.5. Liens de référence

Pour éviter de répéter plusieurs fois la même URL, il est possible d'utiliser des références.

```
Consultez la [documentation Python][python-doc].

Visitez également [GitHub][github].

[python-doc]: https://docs.python.org/3/
[github]: https://github.com/
```

Cette syntaxe est particulièrement utile dans les documents contenant de nombreux liens.

## 9.6. Liens automatiques

GFM reconnaît automatiquement certaines URL.

```
https://github.com
```

Les adresses électroniques peuvent également être transformées en liens :

```
contact@example.com
```

Le comportement dépend du moteur Markdown.

---

# 10. Les images

Markdown permet d'intégrer des images dans un document.

## 10.1. Syntaxe classique

```
![Description de l'image](URL)
```

Exemple :

```
![Logo de GitHub](https://github.githubassets.com/images/modules/logos_page/GitHub-Mark.png)
```

## 10.2. Ajouter un titre à une image

```
![Architecture du système](./images/architecture.png "Architecture générale")
```

## 10.3. Utiliser une image locale

```
![Capture d'écran](./assets/capture.png)
```

Organisation possible :

```
mon-projet/
│
├── README.md
│
└── assets/
    ├── logo.png
    ├── capture.png
    └── architecture.svg
```

## 10.4. Texte alternatif (ALT)

Le texte alternatif décrit l'image.

Il est important pour :

- L'accessibilité.
- Les lecteurs d'écran.
- Les moteurs de recherche.
- Les situations où l'image ne peut pas être chargée.

Exemple :

```
![Schéma représentant l'architecture client-serveur](./images/schema.png)
```

Évitez les descriptions vagues comme :

```
![Image](./images/schema.png)
```

## 10.5. Modifier la taille d'une image

Markdown standard ne permet pas de définir directement la largeur et la hauteur d'une image.

Certains moteurs acceptent le HTML :

```
<img src="./images/logo.png" alt="Logo du projet" width="200">
```

Cette fonctionnalité dépend du support HTML de la plateforme.

## 10.6. Utiliser une image comme lien

```
[![Documentation](./images/documentation.png)](https://example.com)
```

Un clic sur l'image redirige vers le lien indiqué.

---

# 11. Le code et les blocs de code

Markdown est particulièrement adapté à la documentation informatique.

Il permet d'afficher du code sans que celui-ci soit interprété comme du texte Markdown.

## 11.1. Code en ligne

Utilisez un accent grave :

```
La commande `npm install` installe les dépendances.
```

## 11.2. Blocs de code clôturés

Utilisez trois accents graves au début et à la fin du bloc.

````
```
Ceci est un bloc de code.
Il conserve les retours à la ligne.
```
````

## 11.3. Coloration syntaxique

Ajoutez le nom du langage après les accents graves d'ouverture.

Exemple Python :

````
```python
def saluer(nom):
    print(f"Bonjour {nom} !")

saluer("Alice")
```
````

Exemple JavaScript :

````
```javascript
function saluer(nom) {
    console.log(`Bonjour ${nom} !`);
}

saluer("Alice");
```
````

Exemple HTML :

````
```html
<h1>Bonjour</h1>
<p>Bienvenue sur mon site.</p>
```
````

Exemple CSS :

````
```css
body {
    font-family: Arial, sans-serif;
    background-color: #f5f5f5;
}
```
````

Exemple SQL :

````
```sql
SELECT *
FROM utilisateurs
WHERE actif = TRUE;
```
````

La coloration dépend de l'éditeur et des langages qu'il prend en charge.

## 11.4. Utiliser les tildes

Il est également possible d'utiliser trois tildes :

```
~~~python
print("Bonjour")
~~~
```

Les tildes constituent une alternative aux accents graves.

## 11.5. Code contenant des accents graves

Si ton code contient déjà trois accents graves, utilise une clôture plus longue.

Exemple :

`````
````markdown
Voici un exemple contenant ``` à l'intérieur.
````
`````

La clôture extérieure doit être suffisamment longue pour ne pas fermer prématurément le bloc.

## 11.6. Afficher des commandes de terminal

```
mkdir mon-projet
cd mon-projet
npm init -y
```

## 11.7. Bonnes pratiques pour les blocs de code

- Indiquez systématiquement le langage lorsque c'est possible.
- Préservez l'indentation.
- Évitez les lignes inutilement longues.
- Fournissez des exemples fonctionnels.
- Ajoutez une explication avant ou après le code.
- Ne placez pas de secrets ou de mots de passe dans les exemples.

---

# 12. Les tableaux

Les tableaux permettent d'organiser des informations sous forme de lignes et de colonnes.

Ils sont notamment pris en charge par GFM.

## 12.1. Syntaxe de base

```
| Nom | Âge | Profession |
|---|---|---|
| Alice | 25 | Développeuse |
| Bob | 30 | Administrateur |
| Claire | 28 | Designer |
```

Résultat :

| Nom    | Âge | Profession     |
| ------ | --- | -------------- |
| Alice  | 25  | Développeuse   |
| Bob    | 30  | Administrateur |
| Claire | 28  | Designer       |

## 12.2. Définir l'alignement

Les deux-points permettent de définir l'alignement des colonnes.

| Syntaxe | Alignement |
| ------- | ---------- |
| `:---`  | Gauche     |
| `:---:` | Centre     |
| `---:`  | Droite     |

Exemple :

```
| Produit | Prix | Quantité |
|:---|:---:|---:|
| Clavier | 49 € | 2 |
| Souris | 25 € | 5 |
| Écran | 199 € | 1 |
```

## 12.3. Tableau avec des données techniques

```
| Technologie | Type | Utilisation |
|---|---|---|
| HTML | Balisage | Structure web |
| CSS | Feuilles de style | Présentation |
| JavaScript | Programmation | Interactivité |
| Markdown | Balisage léger | Documentation |
```

## 12.4. Utiliser des caractères spéciaux dans un tableau

Le caractère `|` sert de séparateur.

Pour l'afficher dans une cellule, utilisez généralement :

```
\|
```

Exemple :

```
| Expression | Signification |
|---|---|
| `A \| B` | A ou B |
```

## 12.5. Limites des tableaux Markdown

Les tableaux GFM sont volontairement simples.

Ils ne prennent pas nativement en charge :

- Les cellules fusionnées.
- Les colonnes fusionnées.
- Les tableaux imbriqués.
- Les mises en page complexes.
- Les contrôles interactifs.

Pour des besoins avancés, il est possible d'utiliser du HTML lorsque la plateforme l'autorise.

---

# 13. Les listes de tâches

Les listes de tâches permettent de suivre l'avancement d'un projet.

Elles sont prises en charge notamment par GFM.

## 13.1. Tâche non terminée

```
- [ ] Installer le logiciel
```

## 13.2. Tâche terminée

```
- [x] Installer le logiciel
```

## 13.3. Plusieurs tâches

```
## Développement

- [x] Créer le projet
- [x] Configurer les dépendances
- [ ] Développer l'interface
- [ ] Ajouter les tests
- [ ] Publier l'application
```

## 13.4. Tâches imbriquées

```
- [ ] Développement
  - [x] Architecture
  - [x] Base de données
  - [ ] Interface
  - [ ] API

- [ ] Déploiement
  - [ ] Configuration serveur
  - [ ] Tests de production
```

## 13.5. Utilisations pratiques

Les cases à cocher sont utiles pour :

- Les listes de contrôle.
- Les projets informatiques.
- Les plans de développement.
- Les procédures d'installation.
- Les audits.
- Les suivis de tâches.

---

# 14. Les séparateurs horizontaux

Un séparateur horizontal permet de distinguer deux grandes parties d'un document.

Il peut être créé avec au moins trois caractères identiques parmi les suivants :

```
---
```

Ou :

```
***
```

Ou :

```
___
```

Exemple :

```
# Première partie

Contenu de la première partie.

---

# Deuxième partie

Contenu de la deuxième partie.
```

Évitez d'utiliser les séparateurs après chaque petit paragraphe. Ils doivent conserver une fonction de séparation visuelle.

---

# 15. Les caractères spéciaux et leur échappement

Certains caractères possèdent une signification particulière dans Markdown.

Pour les afficher littéralement, il faut parfois les échapper.

## 15.1. Le caractère antislash

Le caractère `\` permet d'empêcher l'interprétation Markdown du caractère qui suit.

Exemple :

```
\*Ce texte ne sera pas interprété comme de l'italique.\*
```

## 15.2. Les principaux caractères échappables

En CommonMark, les principaux caractères de ponctuation ASCII pouvant être échappés sont :

```
\  (antislash)
`  (accent grave)
*  (astérisque)
_  (tiret bas)
{  (accolade ouvrante)
}  (accolade fermante)
[  (crochet ouvrant)
]  (crochet fermant)
(  (parenthèse ouvrante)
)  (parenthèse fermante)
#  (croisillon)
+  (plus)
-  (tiret)
.  (point)
!  (point d'exclamation)
|  (barre verticale)
>  (supérieur)
```

## 15.3. Exemples pratiques

Afficher un astérisque :

```
\*
```

Afficher un titre sans créer un titre Markdown :

```
\# Ceci est du texte normal.
```

Afficher des crochets :

```
\[Texte entre crochets\]
```

Afficher une barre verticale :

```
A \| B
```

## 15.4. Bonnes pratiques

N'échappez que les caractères qui risquent réellement d'être interprétés.

Un échappement excessif rend le document plus difficile à lire.

---

# 16. Les fonctionnalités avancées

Certaines extensions permettent d'enrichir considérablement Markdown.

Elles ne sont toutefois pas toutes prises en charge par les moteurs standards.

## 16.1. Notes de bas de page

Les notes de bas de page permettent d'ajouter des explications complémentaires sans alourdir le paragraphe principal.

Exemple :

```
Markdown a été créé en 2004.[^1]

[^1]: John Gruber a publié la première version de Markdown en 2004.
```

La syntaxe des notes de bas de page est une extension et n'est pas prise en charge par CommonMark seul.

## 16.2. Listes de définitions

Certaines extensions permettent de créer des listes de définitions.

Exemple :

```
Markdown
: Langage de balisage léger.

CommonMark
: Spécification formelle de Markdown.

GFM
: Variante de Markdown enrichie utilisée par GitHub.
```

Cette syntaxe dépend du moteur utilisé.

## 16.3. Abréviations

Certains moteurs permettent de définir des abréviations.

Exemple :

```
HTML est utilisé pour structurer les pages web.

*[HTML]: HyperText Markup Language
```

L'affichage des abréviations dépend des extensions activées.

## 16.4. Liens automatiques et mentions

GFM reconnaît certains éléments comme les URL et les références à des utilisateurs GitHub.

Exemples :

```
https://github.com

@octocat

#123
```

Les mentions et références sont interprétées dans leur environnement spécifique.

## 16.5. Blocs d'avertissement personnalisés

Certaines plateformes proposent des extensions de type admonitions.

Exemple avec une syntaxe de type MkDocs Material :

```
!!! note "Information"

    Ceci est une information importante.
```

Autres types courants :

```
!!! tip "Astuce"
    Voici un conseil pratique.

!!! warning "Attention"
    Cette opération présente un risque.

!!! danger "Danger"
    Cette action peut provoquer une perte de données.

!!! info "Information"
    Voici une information complémentaire.
```

Cette syntaxe n'est pas du Markdown universel.

Elle nécessite une plateforme ou une extension compatible.

---

# 17. Les métadonnées et le Front Matter

Le Front Matter est un bloc de métadonnées placé au début d'un fichier Markdown.

Il est notamment utilisé par les générateurs de sites statiques et certains systèmes de documentation.

## 17.1. Front Matter YAML

Exemple :

```
---
title: "Documentation technique"
description: "Guide complet d'utilisation"
author: "Équipe technique"
date: 2026-12-10
tags:
  - documentation
  - markdown
  - guide
draft: false
---
```

Le contenu Markdown commence après le deuxième séparateur `---`.

```
# Documentation technique

Bienvenue dans cette documentation.
```

## 17.2. Comprendre les champs

| Champ         | Fonction                                |
| ------------- | --------------------------------------- |
| `title`       | Titre du document                       |
| `description` | Description                             |
| `author`      | Auteur                                  |
| `date`        | Date de publication                     |
| `tags`        | Catégories                              |
| `draft`       | Indique si le document est un brouillon |

## 17.3. Autres formats de métadonnées

Certains outils prennent également en charge TOML ou JSON.

Exemple TOML :

```
+++
title = "Documentation"
description = "Guide technique"
draft = false
+++
```

Attention : le Front Matter n'est pas une fonctionnalité du Markdown standard. Son interprétation dépend de l'outil qui traite le fichier.

---

# 18. Markdown et HTML

Markdown et HTML sont complémentaires.

Markdown simplifie la rédaction tandis que HTML permet de contrôler plus précisément la structure d'une page web.

## 18.1. Intégrer du HTML dans Markdown

Certains moteurs permettent d'utiliser directement des balises HTML.

Exemple :

```
<p>Voici un paragraphe HTML.</p>

<strong>Texte en gras</strong>

<u>Texte souligné</u>
```

## 18.2. Créer un tableau HTML

```
<table>
    <thead>
        <tr>
            <th>Nom</th>
            <th>Âge</th>
        </tr>
    </thead>
    <tbody>
        <tr>
            <td>Alice</td>
            <td>25</td>
        </tr>
        <tr>
            <td>Bob</td>
            <td>30</td>
        </tr>
    </tbody>
</table>
```

## 18.3. Créer un texte coloré

Le HTML peut être associé au CSS lorsque la plateforme autorise ces éléments.

```
<span style="color: red;">Texte rouge</span>

<span style="color: green;">Texte vert</span>

<span style="color: blue;">Texte bleu</span>
```

La prise en charge du CSS en ligne dépend du moteur et de ses politiques de sécurité.

## 18.4. Quand utiliser HTML ?

Privilégiez Markdown pour :

- Les titres.
- Les paragraphes.
- Les listes.
- Les tableaux simples.
- Les liens.
- Les images.
- Les blocs de code.

Utilisez HTML lorsque vous avez besoin de fonctionnalités non disponibles en Markdown et que la plateforme les autorise.

## 18.5. Attention à la sécurité

Lorsque du HTML provenant d'utilisateurs ou de sources externes est rendu dans une page web :

- Nettoyez le HTML avec un assainisseur adapté.
- Désactivez les scripts non autorisés.
- Contrôlez les attributs HTML.
- Filtrez les URL dangereuses.
- Empêchez l'utilisation de schémas tels que `javascript:`.
- Appliquez une politique de sécurité adaptée à l'application.

Des outils comme DOMPurify peuvent aider à assainir du HTML dans un environnement JavaScript.

**Important :** Markdown ne garantit pas à lui seul la sécurité du HTML produit.

---

# 19. Markdown et MDX

## 19.1. Qu'est-ce que MDX ?

MDX signifie Markdown + JSX.

Il s'agit d'une extension qui permet de mélanger du contenu Markdown avec des composants JavaScript et JSX.

MDX est notamment utilisé dans les applications React et les sites de documentation modernes.

Documentation : [https://mdxjs.com/](https://mdxjs.com/)

## 19.2. Markdown classique

```
# Bienvenue

Voici une documentation classique.

- Première information
- Deuxième information
```

## 19.3. Exemple MDX avec un composant

```
import { Button } from "./components/Button";

# Bienvenue

Voici une page interactive.

<Button>Commencer</Button>
```

Le composant `Button` est importé puis utilisé directement dans le document.

## 19.4. Pourquoi utiliser MDX ?

MDX permet notamment :

- D'intégrer des composants React.
- De créer des interfaces interactives.
- D'ajouter des graphiques.
- De réutiliser des composants.
- De personnaliser les pages documentaires.
- De combiner rédaction et développement frontend.

## 19.5. Markdown contre MDX

| Critère              | Markdown                 | MDX                                       |
| -------------------- | ------------------------ | ----------------------------------------- |
| Simplicité           | Très élevée              | Plus technique                            |
| Composants JSX       | Non                      | Oui                                       |
| Interactivité        | Non, nativement          | Possible                                  |
| Logique JavaScript   | Non                      | Possible dans un environnement compatible |
| Documentation simple | Excellent                | Possible                                  |
| Applications React   | Compatible comme contenu | Particulièrement adapté                   |

**À retenir :** Markdown est destiné à la rédaction structurée. MDX permet d'aller plus loin en intégrant des composants et du code dans le document.

---

# 20. Les diagrammes avec Mermaid

Mermaid permet de générer des diagrammes à partir d'une syntaxe textuelle.

Il ne s'agit pas d'une fonctionnalité native de Markdown, mais d'une extension fréquemment intégrée aux outils de documentation.

Documentation : [https://mermaid.js.org/](https://mermaid.js.org/)

## 20.1. Diagramme de flux

```
flowchart TD
    A[Début] --> B[Lire les données]
    B --> C{Données valides ?}
    C -->|Oui| D[Traitement]
    C -->|Non| E[Afficher une erreur]
    D --> F[Fin]
    E --> F
```

## 20.2. Diagramme horizontal

```
flowchart LR
    A[Utilisateur] --> B[Frontend]
    B --> C[API]
    C --> D[Base de données]
```

## 20.3. Diagramme de séquence

```
sequenceDiagram
    participant U as Utilisateur
    participant F as Frontend
    participant A as API
    participant DB as Base de données

    U->>F: Connexion
    F->>A: Requête HTTP
    A->>DB: Vérification
    DB-->>A: Résultat
    A-->>F: Réponse
    F-->>U: Affichage
```

## 20.4. Diagramme de classes

```
classDiagram
    class Utilisateur {
        +int id
        +string nom
        +string email
        +seConnecter()
    }

    class Administrateur {
        +gererUtilisateurs()
    }

    Utilisateur <|-- Administrateur
```

## 20.5. Diagramme d'état

```
stateDiagram-v2
    [*] --> EnAttente
    EnAttente --> EnCours
    EnCours --> Termine
    EnCours --> Erreur
    Erreur --> EnAttente
    Termine --> [*]
```

## 20.6. Quand utiliser Mermaid ?

Mermaid est particulièrement utile pour :

- Les architectures logicielles.
- Les workflows.
- Les processus métier.
- Les diagrammes UML.
- Les séquences d'interactions.
- Les représentations de systèmes complexes.

---

# 21. Markdown et les mathématiques

Certains moteurs Markdown permettent d'intégrer des expressions mathématiques en utilisant une syntaxe inspirée de LaTeX.

Cette fonctionnalité n'est pas prise en charge par CommonMark seul.

## 21.1. Formule en ligne

Utilisez généralement un seul dollar de chaque côté :

```
L'équation d'Einstein est $E = mc^2$.
```

## 21.2. Formule en bloc

Utilisez généralement deux dollars de chaque côté :

```
$$
E = mc^2
$$
```

## 21.3. Exemples de formules

Addition :

```
$$
a + b = c
$$
```

Fraction :

```
$$
\frac{a}{b}
$$
```

Racine carrée :

```
$$
\sqrt{x}
$$
```

Somme :

```
$$
\sum_{i=1}^{n} x_i
$$
```

Intégrale :

```
$$
\int_a^b f(x)\,dx
$$
```

Équation du second degré :

```
$$
ax^2 + bx + c = 0
$$
```

## 21.4. Utilisation

Les mathématiques intégrées sont particulièrement intéressantes pour :

- Les cours scientifiques.
- Les documents universitaires.
- Les démonstrations.
- Les statistiques.
- Les documents d'ingénierie.
- Les supports de formation.

La syntaxe LaTeX doit être interprétée par un moteur compatible, comme MathJax ou KaTeX.

---

# 22. Markdown pour la documentation technique

Markdown est particulièrement efficace pour produire une documentation informatique claire et maintenable.

## 22.1. Le fichier README.md

Le fichier `README.md` est souvent le premier document consulté dans un dépôt de code.

Il présente généralement :

- Le nom du projet.
- Son objectif.
- Ses fonctionnalités.
- Les prérequis.
- La procédure d'installation.
- La configuration.
- Les instructions d'utilisation.
- Les exemples.
- Les informations de licence.

Exemple de structure :

````
# Nom du projet

## Description

Présentation du projet.

## Fonctionnalités

- Fonctionnalité 1
- Fonctionnalité 2
- Fonctionnalité 3

## Prérequis

- Node.js
- npm

## Installation

```bash
npm install
````

## Utilisation

```
npm start
```

## Licence

MIT

````

## 22.2. Organiser une documentation complète

Pour un projet important, séparez les documents par thématique.

Exemple :

```text
documentation/
│
├── README.md
│
├── introduction/
│   ├── presentation.md
│   └── architecture.md
│
├── installation/
│   ├── prerequis.md
│   └── installation.md
│
├── utilisation/
│   ├── demarrage.md
│   └── configuration.md
│
├── developpement/
│   ├── conventions.md
│   └── contribution.md
│
└── reference/
    ├── api.md
    └── commandes.md
````

## 22.3. Documentation des API

Markdown est adapté à la documentation des interfaces de programmation.

Exemple :

````
# API Utilisateurs

## GET /api/users

Récupère la liste des utilisateurs.

### Réponse

```json
{
  "users": [
    {
      "id": 1,
      "name": "Alice"
    }
  ]
}
````

## POST /api/users

Crée un utilisateur.

### Paramètres

| Champ | Type   | Obligatoire |
| ----- | ------ | ----------- |
| name  | string | Oui         |
| email | string | Oui         |

````

## 22.4. Documenter les procédures

Une procédure doit généralement comporter :

1. Un objectif.
2. Les prérequis.
3. Les étapes.
4. Les commandes nécessaires.
5. Le résultat attendu.
6. Les éventuels problèmes.
7. Une solution de dépannage.

Cette structure facilite la compréhension et la reproduction des opérations.

---

# 23. Markdown et intelligence artificielle

Markdown occupe une place importante dans les usages modernes de l'intelligence artificielle.

Il permet de structurer les informations afin de faciliter leur lecture et leur interprétation.

## 23.1. Structurer un prompt

Un prompt complexe peut être organisé avec des titres.

Exemple :

```markdown
# Rôle

Tu es un expert en développement Python.

# Objectif

Créer une application de gestion de tâches.

# Contraintes

- Utiliser Python.
- Respecter les bonnes pratiques.
- Écrire du code maintenable.

# Résultat attendu

Fournir le code complet et expliquer son fonctionnement.
````

Cette organisation facilite l'identification des différentes instructions.

## 23.2. Séparer les instructions du contexte

```
# Instructions

Analyse les informations fournies.

# Contexte

Le projet concerne une application web.

# Données

- Utilisateurs : 150
- Langage : Python
- Base de données : PostgreSQL

# Tâche

Proposer une architecture adaptée.
```

## 23.3. Structurer une réponse générée par IA

Markdown facilite la production de réponses organisées.

Exemple :

```
# Résultat

## Résumé

Présentation générale.

## Analyse

Explication détaillée.

## Recommandations

1. Première recommandation.
2. Deuxième recommandation.
3. Troisième recommandation.

## Conclusion

Synthèse finale.
```

## 23.4. Pourquoi Markdown est-il utile avec l'IA ?

- Il permet de séparer clairement les différentes sections.
- Il améliore la lisibilité des contenus longs.
- Il facilite l'extraction d'informations.
- Il permet de représenter des structures hiérarchiques.
- Il facilite les échanges entre outils.
- Il convient aux bases documentaires et aux systèmes de recherche augmentée par récupération (RAG).

## 23.5. Markdown ne garantit pas la compréhension d'un modèle

Il est important de préciser que Markdown ne constitue pas un langage de commande universel pour les modèles d'intelligence artificielle.

Un modèle peut interpréter un contenu Markdown, mais la syntaxe ne garantit pas automatiquement :

- L'exécution des instructions.
- La compréhension parfaite du contexte.
- La validation des informations.
- L'application de toutes les contraintes.

La qualité du résultat dépend notamment de la formulation des instructions, du contexte disponible et du modèle utilisé.

---

# 24. Bonnes pratiques et conventions

Un bon document Markdown ne se limite pas à une syntaxe correcte.

Il doit être lisible, cohérent, accessible et facile à maintenir.

## 24.1. Organiser le contenu

Privilégiez une structure hiérarchique claire :

```
# Sujet principal

## Grande partie

### Sous-partie

#### Détail
```

Évitez de passer directement d'un titre H1 à un titre H4 sans raison.

## 24.2. Aérer les documents

Laissez une ligne vide entre les différents blocs.

Exemple recommandé :

```
# Installation

Voici les prérequis.

## Étape 1

Installer le logiciel.

## Étape 2

Configurer le projet.
```

## 24.3. Choisir une syntaxe cohérente

Privilégiez une convention uniforme.

Par exemple :

- `-` pour les listes non ordonnées.
- `1.` pour les listes ordonnées.
- `**texte**` pour les informations importantes.
- `*texte*` pour l'emphase légère.
- Des blocs de code avec un langage précisé.

## 24.4. Éviter les documents trop denses

Un document long doit être découpé en sections logiques.

Utilisez :

- Des titres explicites.
- Des paragraphes courts.
- Des listes.
- Des tableaux lorsque cela apporte de la valeur.
- Des exemples pratiques.
- Des séparateurs pour les grandes parties.

## 24.5. Rédiger des titres pertinents

Un titre doit annoncer clairement le contenu de la section.

À éviter :

```
## Divers
```

À privilégier :

```
## Configuration des paramètres de connexion
```

## 24.6. Optimiser l'accessibilité

- Rédigez des textes alternatifs pertinents pour les images.
- Utilisez des titres hiérarchisés.
- Évitez les liens comme « Cliquez ici » sans contexte.
- Ne transmettez pas une information uniquement par une couleur.
- Utilisez des tableaux simples avec des en-têtes explicites.

## 24.7. Vérifier la compatibilité

Si un document doit être publié sur plusieurs plateformes :

- Privilégiez CommonMark.
- Utilisez GFM uniquement lorsque nécessaire.
- Limitez les extensions propriétaires.
- Vérifiez le rendu final.
- Testez les liens et les images.

## 24.8. Contrôler la qualité du document

Avant publication, vérifiez :

- La cohérence des titres.
- La qualité des exemples.
- La validité des liens.
- La présence des textes alternatifs.
- La bonne fermeture des blocs de code.
- La lisibilité des tableaux.
- La compatibilité avec le moteur cible.
- L'absence de données sensibles.

---

# 25. Erreurs fréquentes et solutions

| Erreur                           | Cause                         | Solution                             |           |
| -------------------------------- | ----------------------------- | ------------------------------------ | --------- |
| Le titre ne s'affiche pas        | Espace manquant après `#`     | Ajouter un espace                    |           |
| Le code est mal interprété       | Bloc mal fermé                | Vérifier les accents graves          |           |
| Le tableau est incorrect         | Séparateurs manquants         | Vérifier les \`                      | `et`---\` |
| Le texte ne passe pas à la ligne | Retour simple non forcé       | Ajouter deux espaces ou `\`          |           |
| L'image ne s'affiche pas         | URL ou chemin incorrect       | Vérifier la source                   |           |
| Le lien ne fonctionne pas        | URL invalide                  | Contrôler l'adresse                  |           |
| La liste est désorganisée        | Mauvaise indentation          | Uniformiser les espaces              |           |
| Le barré ne fonctionne pas       | Extension non prise en charge | Utiliser un moteur compatible GFM    |           |
| Les formules ne s'affichent pas  | Moteur mathématique absent    | Activer MathJax ou KaTeX             |           |
| Mermaid reste du texte           | Extension non prise en charge | Utiliser un environnement compatible |           |

## 25.1. Problème des blocs de code imbriqués

C'est l'une des erreurs les plus fréquentes lorsqu'on documente Markdown lui-même.

Pour afficher un bloc Markdown contenant des accents graves, utilisez une clôture extérieure plus longue.

Exemple :

`````
````markdown
```python
print("Bonjour")
```
````
`````

Cette méthode évite de fermer le bloc extérieur trop tôt.

---

# 26. Compatibilité entre les éditeurs

Tous les éditeurs ne prennent pas en charge les mêmes fonctionnalités.

Voici quelques environnements populaires.

| Outil              | Markdown | Fonctionnalités particulières         |
| ------------------ | -------- | ------------------------------------- |
| GitHub             | Oui      | GFM, tableaux, tâches                 |
| GitLab             | Oui      | Extensions et fonctionnalités propres |
| Visual Studio Code | Oui      | Prévisualisation et extensions        |
| Obsidian           | Oui      | Notes, liens internes, extensions     |
| Joplin             | Oui      | Notes et extensions                   |
| MkDocs             | Oui      | Extensions et documentation web       |
| Docusaurus         | Oui      | Markdown et MDX                       |
| Typora             | Oui      | Édition visuelle                      |
| Pandoc             | Oui      | Conversion documentaire avancée       |

## 26.1. Visual Studio Code

Visual Studio Code permet notamment :

- D'éditer des fichiers `.md`.
- De prévisualiser le rendu.
- De gérer plusieurs fichiers.
- D'utiliser des extensions.
- De naviguer dans les titres.

Raccourci de prévisualisation Markdown :

```
Ctrl + Shift + V
```

Sur macOS :

```
Cmd + Shift + V
```

## 26.2. Obsidian

Obsidian utilise Markdown pour organiser des notes reliées entre elles.

Il propose notamment :

- Des liens internes.
- Des backlinks.
- Des graphes de connaissances.
- Des modèles de notes.
- Des extensions communautaires.

## 26.3. Pandoc

Pandoc est un outil puissant permettant de convertir des documents.

Exemple :

```
pandoc document.md -o document.html
```

Conversion en PDF :

```
pandoc document.md -o document.pdf
```

Conversion en DOCX :

```
pandoc document.md -o document.docx
```

Attention : certaines conversions nécessitent des dépendances supplémentaires, notamment un moteur PDF adapté.

Documentation : [https://pandoc.org/](https://pandoc.org/)

---

# 27. Exemple de document Markdown professionnel

Voici un exemple complet combinant plusieurs fonctionnalités étudiées.

````
---
title: "Guide de démarrage"
description: "Documentation du projet"
author: "Équipe technique"
version: "1.0.0"
---

# Guide de démarrage

> Documentation officielle du projet.

## 1. Présentation

Ce projet permet de gérer des utilisateurs et leurs informations.

### Objectifs

- Simplifier la gestion des utilisateurs.
- Centraliser les informations.
- Automatiser certaines opérations.

## 2. Prérequis

| Logiciel | Version minimale |
|---|---|
| Python | 3.11 |
| PostgreSQL | 15 |
| Git | 2.40 |

## 3. Installation

### Étape 1 : Cloner le projet

```bash
git clone https://github.com/exemple/projet.git
cd projet
```

### Étape 2 : Installer les dépendances

```bash
pip install -r requirements.txt
```

### Étape 3 : Démarrer l'application

```bash
python main.py
```

## 4. Exemple de code

```python
def saluer(nom: str) -> str:
    return f"Bonjour {nom} !"

print(saluer("Alice"))
```

## 5. Architecture

```mermaid
flowchart TD
    A[Utilisateur] --> B[Interface]
    B --> C[API]
    C --> D[Base de données]
```

## 6. Avancement

- [x] Création du projet
- [x] Configuration
- [ ] Développement
- [ ] Tests
- [ ] Déploiement

## 7. Informations importantes

> **Attention**
>
> Ne stockez jamais de mots de passe en clair dans votre application.

## 8. Ressources

- [Documentation Python](https://docs.python.org/3/)
- [Documentation PostgreSQL](https://www.postgresql.org/docs/)
- [Documentation Git](https://git-scm.com/doc)

## 9. Conclusion

Le projet est prêt à être configuré et développé.
````

---

# 28. Fiche récapitulative des syntaxes

Cette section constitue une fiche de référence rapide à conserver.

## 28.1. Titres

| Syntaxe        | Résultat |
| -------------- | -------- |
| `# Titre`      | H1       |
| `## Titre`     | H2       |
| `### Titre`    | H3       |
| `#### Titre`   | H4       |
| `##### Titre`  | H5       |
| `###### Titre` | H6       |

## 28.2. Mise en forme

| Syntaxe        | Fonction        |
| -------------- | --------------- |
| `*texte*`      | Italique        |
| `_texte_`      | Italique        |
| `**texte**`    | Gras            |
| `__texte__`    | Gras            |
| `***texte***`  | Gras + italique |
| `~~texte~~`    | Barré (GFM)     |
| `` `code` ``   | Code en ligne   |
| `<u>texte</u>` | Souligné (HTML) |

## 28.3. Listes

| Syntaxe       | Fonction                 |
| ------------- | ------------------------ |
| `- Élément`   | Liste non ordonnée       |
| `* Élément`   | Liste non ordonnée       |
| `+ Élément`   | Liste non ordonnée       |
| `1. Élément`  | Liste ordonnée           |
| `- [ ] Tâche` | Tâche non terminée (GFM) |
| `- [x] Tâche` | Tâche terminée (GFM)     |

## 28.4. Citations et séparateurs

| Syntaxe       | Fonction              |
| ------------- | --------------------- |
| `> Citation`  | Citation              |
| `>> Citation` | Citation imbriquée    |
| `---`         | Séparateur horizontal |
| `***`         | Séparateur horizontal |
| `___`         | Séparateur horizontal |

## 28.5. Liens et images

| Syntaxe                | Fonction                |
| ---------------------- | ----------------------- |
| `[Texte](URL)`         | Lien                    |
| `[Texte](URL "Titre")` | Lien avec titre         |
| `![ALT](URL)`          | Image                   |
| `[Texte][ref]`         | Lien de référence       |
| `[ref]: URL`           | Définition de référence |

## 28.6. Code

| Syntaxe         | Fonction                       |
| --------------- | ------------------------------ |
| `` `code` ``    | Code en ligne                  |
| ` ``` `         | Début et fin d'un bloc de code |
| ` ```python `   | Bloc avec coloration Python    |
| `~~~javascript` | Bloc avec clôture en tildes    |

## 28.7. Tableaux

```
| Gauche | Centre | Droite |
|:---|:---:|---:|
| A | B | C |
```

## 28.8. Extensions avancées

| Fonctionnalité       | Syntaxe indicative          |
| -------------------- | --------------------------- |
| Notes de bas de page | `[^1]`                      |
| Formule en ligne     | `$E=mc^2$`                  |
| Formule en bloc      | `$$...$$`                   |
| Diagramme            | ` ```mermaid `              |
| Front Matter         | `---` + YAML                |
| Liste de définitions | `Terme` puis `: Définition` |
| Composants React     | MDX                         |

---

# 29. Exercices pratiques

La meilleure façon de maîtriser Markdown est de pratiquer.

Les exercices suivants permettent de vérifier progressivement les connaissances acquises.

## Exercice 1 — Les fondamentaux

Créez un document contenant :

- Un titre H1.
- Deux titres H2.
- Un paragraphe.
- Un texte en gras.
- Un texte en italique.

**Objectif :** maîtriser les éléments fondamentaux de la mise en forme.

## Exercice 2 — Les listes

Créez une liste de courses comprenant :

- Trois éléments principaux.
- Deux sous-éléments pour chaque élément principal.
- Une liste ordonnée de trois étapes.

**Objectif :** maîtriser les listes imbriquées et l'indentation.

## Exercice 3 — Les liens et les images

Créez un document comprenant :

- Un lien vers Google.
- Un lien vers GitHub.
- Une image avec un texte alternatif.
- Un lien vers une section interne.

**Objectif :** maîtriser les références externes et internes.

## Exercice 4 — La documentation technique

Créez une documentation pour une application fictive contenant :

- Une présentation.
- Les prérequis.
- Les étapes d'installation.
- Des commandes terminal.
- Un exemple de code Python.
- Un tableau des fonctionnalités.

**Objectif :** apprendre à documenter un projet.

## Exercice 5 — Les fonctionnalités avancées

Créez un document intégrant :

- Une note de bas de page.
- Une liste de tâches.
- Un diagramme Mermaid.
- Une formule mathématique.
- Des métadonnées YAML.

**Objectif :** comprendre les extensions et les limites de compatibilité.

## Exercice 6 — Projet final

Réalisez une documentation complète pour un projet informatique fictif.

Elle doit comprendre :

1. Une page de présentation.
2. Un sommaire.
3. Une architecture.
4. Une procédure d'installation.
5. Une configuration.
6. Des exemples de code.
7. Une documentation des fonctionnalités.
8. Une liste de tâches.
9. Une section dépannage.
10. Une conclusion.

**Objectif :** être capable de produire une documentation professionnelle et structurée.

---

# 30. Glossaire

| Terme        | Définition                                                        |
| ------------ | ----------------------------------------------------------------- |
| Markdown     | Langage de balisage léger pour structurer du texte                |
| Balisage     | Système permettant de décrire la structure d'un document          |
| HTML         | Langage de balisage utilisé pour structurer les pages web         |
| Parseur      | Programme qui analyse et interprète une syntaxe                   |
| CommonMark   | Spécification formelle de Markdown                                |
| GFM          | GitHub Flavored Markdown                                          |
| MDX          | Format combinant Markdown et JSX                                  |
| JSX          | Extension syntaxique JavaScript utilisée notamment avec React     |
| YAML         | Format de sérialisation de données lisible                        |
| Front Matter | Métadonnées placées au début d'un document                        |
| Mermaid      | Outil de création de diagrammes à partir de texte                 |
| LaTeX        | Système de composition documentaire, notamment scientifique       |
| MathJax      | Moteur de rendu de formules mathématiques                         |
| KaTeX        | Moteur de rendu mathématique                                      |
| Pandoc       | Outil de conversion de documents                                  |
| GFM Table    | Extension permettant de créer des tableaux                        |
| Admonition   | Bloc destiné à présenter une note, un avertissement ou un conseil |
| ALT          | Texte alternatif associé à une image                              |
| XSS          | Vulnérabilité permettant l'injection de scripts dans une page web |
| Sanitisation | Nettoyage d'un contenu afin d'en éliminer les éléments dangereux  |
| RAG          | Génération augmentée par récupération d'informations              |

---

# 🎓 Conclusion générale

Markdown est un outil de rédaction particulièrement efficace pour créer des documents structurés, lisibles et faciles à maintenir.

Sa simplicité apparente cache un écosystème riche qui comprend plusieurs standards, extensions et outils complémentaires.

Pour le maîtriser correctement, il est important de distinguer trois niveaux :

### 1. Les fondamentaux

Maîtriser :

- Les titres.
- Les paragraphes.
- Le gras et l'italique.
- Les listes.
- Les citations.
- Les liens.
- Les images.
- Les blocs de code.

### 2. Les fonctionnalités avancées

Comprendre :

- Les tableaux.
- Les listes de tâches.
- Les références.
- Les notes de bas de page.
- Le Front Matter.
- Les mathématiques.
- Mermaid.
- L'intégration HTML.

### 3. L'écosystème moderne

Savoir utiliser :

- CommonMark pour la portabilité.
- GFM pour les fonctionnalités GitHub.
- MDX pour les composants interactifs.
- Pandoc pour la conversion documentaire.
- Mermaid pour les diagrammes.
- Markdown pour la documentation technique et les échanges avec les systèmes d'intelligence artificielle.

## Les ressources officielles pour approfondir

| Ressource         | Utilité                 | Adresse                                                                                        |
| ----------------- | ----------------------- | ---------------------------------------------------------------------------------------------- |
| Markdown original | Syntaxe historique      | [https://daringfireball.net/projects/markdown/](https://daringfireball.net/projects/markdown/) |
| CommonMark        | Spécification moderne   | [https://commonmark.org/](https://commonmark.org/)                                             |
| GFM               | Extensions GitHub       | [https://github.github.com/gfm/](https://github.github.com/gfm/)                               |
| MDX               | Markdown enrichi        | [https://mdxjs.com/](https://mdxjs.com/)                                                       |
| Mermaid           | Diagrammes              | [https://mermaid.js.org/](https://mermaid.js.org/)                                             |
| Pandoc            | Conversion de documents | [https://pandoc.org/](https://pandoc.org/)                                                     |
| Markdown Guide    | Tutoriels et références | [https://www.markdownguide.org/](https://www.markdownguide.org/)                               |

> **Conseil final :** commencez par maîtriser CommonMark, puis apprenez GFM. Explorez ensuite les extensions en fonction de vos besoins. Cette progression vous permettra de produire des documents Markdown propres, professionnels et compatibles avec un maximum d'environnements.

**Fin de la documentation.**