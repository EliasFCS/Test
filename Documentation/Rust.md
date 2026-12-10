# 🦀 GUIDE COMPLET DE RUST
## Langage, concepts fondamentaux, nouveautés Rust 1.100, bibliothèque standard et écosystème

> **Documentation technique et pédagogique**
>
> Version de référence : Rust 1.100.1  
> Édition recommandée : Rust 2024  
> Date de référence : 10 décembre 2026  
> Niveau : Débutant → Intermédiaire → Avancé → Expert
>
> **Objectif :** comprendre Rust en profondeur, apprendre à écrire du code idiomatique, maîtriser son système de types et de mémoire, exploiter ses fonctionnalités modernes et développer des applications fiables et performantes.

---

# TABLE DES MATIÈRES

1. Introduction à Rust
2. Installation et configuration de l'environnement
3. Comprendre Cargo et l'organisation d'un projet
4. Syntaxe fondamentale
5. Variables, constantes et mutabilité
6. Types de données
7. Fonctions et expressions
8. Structures de contrôle
9. Ownership : le système de propriété
10. Borrowing : références et emprunts
11. Slices et chaînes de caractères
12. Structures et méthodes
13. Énumérations et pattern matching
14. Option et Result : gestion des erreurs
15. Collections de la bibliothèque standard
16. Itérateurs et closures
17. Généricité et traits
18. Durée de vie : Lifetimes
19. Smart pointers et gestion mémoire
20. Modules, visibilité et organisation du code
21. Programmation orientée objet et polymorphisme
22. Programmation fonctionnelle
23. Concurrence et parallélisme
24. Asynchronisme avec async/await
25. Macros
26. Unsafe Rust
27. Tests et qualité du code
28. Performance et optimisation
29. Rust 1.100 : nouveautés majeures
30. Nouvelles API de la bibliothèque standard
31. Cargo 1.100 : sécurité et gestion des dépendances
32. Bonnes pratiques et conventions
33. Erreurs fréquentes et solutions
34. Commandes essentielles
35. Ressources officielles

---

## 1. INTRODUCTION À RUST

### 1.1. Qu'est-ce que Rust ?

Rust est un langage de programmation système, compilé, fortement typé et multiparadigme.

Il a été conçu pour permettre le développement de logiciels :

- Performants.
- Fiables.
- Sécurisés.
- Prévisibles.
- Capables de gérer efficacement la mémoire.
- Adaptés aux applications système et aux infrastructures modernes.

Rust combine les performances des langages comme C et C++ avec un système de sécurité mémoire vérifié principalement à la compilation.

Contrairement à Java, C# ou Go, Rust n'utilise pas de ramasse-miettes (Garbage Collector) pour gérer automatiquement la mémoire.

Il s'appuie sur un mécanisme appelé **Ownership**, associé au Borrow Checker.

### 1.2. Pourquoi utiliser Rust ?

Rust est particulièrement adapté aux domaines suivants :

| Domaine | Utilisation |
|---|---|
| Systèmes | Systèmes d'exploitation, pilotes, composants bas niveau |
| Backend | API, serveurs HTTP, services distribués |
| Réseau | Protocoles, serveurs et clients réseau |
| Cybersécurité | Outils d'analyse, composants sécurisés |
| Embarqué | Microcontrôleurs et systèmes contraints |
| Blockchain | Nœuds, moteurs d'exécution et protocoles |
| Jeux vidéo | Moteurs, simulations et calculs intensifs |
| WebAssembly | Applications exécutées dans les navigateurs |
| CLI | Outils en ligne de commande |
| Infrastructure | Bases de données, proxies et runtimes |

### 1.3. Les trois grands piliers de Rust

#### A. Sécurité mémoire

Rust empêche à la compilation de nombreuses erreurs classiques :

- Utilisation de mémoire après libération.
- Double libération.
- Références pendantes.
- Accès concurrents non synchronisés à une même donnée.
- Certaines formes d'accès invalide à la mémoire.

#### B. Performances

Rust permet de produire du code machine optimisé grâce à :

- L'absence de Garbage Collector obligatoire.
- L'optimisation du compilateur LLVM.
- L'inlining.
- Les abstractions à coût nul.
- Les monomorphisations des fonctions génériques.

#### C. Contrôle

Le développeur contrôle explicitement :

- La propriété des données.
- Les emprunts.
- Les allocations.
- Les transferts de propriété.
- La synchronisation entre threads.
- La gestion des erreurs.

### 1.4. Comment fonctionne la compilation ?

Le compilateur principal est `rustc`.

Le processus général est le suivant :

1. Analyse lexicale et syntaxique.
2. Construction de la représentation intermédiaire.
3. Vérification des types.
4. Vérification des règles d'ownership et de borrowing.
5. Génération et optimisation du code intermédiaire.
6. Génération du code machine.
7. Édition des liens avec les bibliothèques nécessaires.

Le résultat est généralement un exécutable natif.

---

## 2. INSTALLATION ET CONFIGURATION

### 2.1. Installer Rust

La méthode recommandée est d'utiliser `rustup`.

Sous Linux et macOS :

```bash
curl --proto '=https' --tlsv1.2 -sSf https://sh.rustup.rs | sh
```

Sous Windows, utiliser l'installateur officiel disponible sur :

https://www.rust-lang.org/tools/install

### 2.2. Vérifier l'installation

```bash
rustc --version
cargo --version
rustup --version
```

Chaque commande correspond à un composant :

| Outil | Fonction |
|---|---|
| rustc | Compilateur Rust |
| cargo | Gestionnaire de projets et dépendances |
| rustup | Gestionnaire des chaînes d'outils |

### 2.3. Les différents canaux Rust

Rust possède trois principaux canaux de publication.

**Stable**

Version destinée à la majorité des développeurs et aux applications de production.

**Beta**

Version de préparation de la prochaine publication stable.

**Nightly**

Version expérimentale contenant les fonctionnalités en cours de développement.

Exemples :

```bash
rustup update stable
rustup update beta
rustup update nightly
```

Pour sélectionner un canal :

```bash
rustup default stable
```

Pour utiliser Nightly uniquement dans un projet :

```bash
rustup override set nightly
```

Pour revenir à Stable :

```bash
rustup override set stable
```

### 2.4. Installer une cible de compilation

Rust permet de compiler un programme pour différentes architectures.

Exemple :

```bash
rustup target add x86_64-unknown-linux-musl
```

Afficher les cibles installées :

```bash
rustup target list --installed
```

Attention : installer une cible ne suffit pas toujours à permettre la compilation croisée. Un linker et parfois un environnement de compilation adapté sont également nécessaires.

---

## 3. COMPRENDRE CARGO

### 3.1. Qu'est-ce que Cargo ?

Cargo est le gestionnaire de projets officiel de Rust.

Il permet de :

- Créer des projets.
- Compiler le code.
- Gérer les dépendances.
- Exécuter les tests.
- Générer la documentation.
- Lancer les benchmarks disponibles.
- Publier des bibliothèques.
- Gérer les espaces de travail (Workspaces).

### 3.2. Créer un projet

Créer une application :

```bash
cargo new mon_projet
```

Créer une bibliothèque :

```bash
cargo new ma_bibliotheque --lib
```

Structure classique :

```text
mon_projet/
│
├── Cargo.toml
├── Cargo.lock
│
└── src/
    └── main.rs
```

#### Rôle des fichiers

**Cargo.toml**

Décrit le projet, ses dépendances, ses métadonnées et ses paramètres.

**Cargo.lock**

Verrouille les versions exactes des dépendances résolues.

**src/main.rs**

Point d'entrée d'une application exécutable.

**src/lib.rs**

Point d'entrée d'une bibliothèque.

### 3.3. Compiler et exécuter

```bash
cargo check
cargo build
cargo build --release
cargo run
```

Différences :

| Commande | Fonction |
|---|---|
| cargo check | Vérifie le code sans produire l'exécutable final |
| cargo build | Compile en mode développement |
| cargo build --release | Compile avec les optimisations de production |
| cargo run | Compile puis exécute |
| cargo clean | Supprime les artefacts de compilation |

Le mode `release` active des optimisations qui peuvent modifier sensiblement les performances et les temps de compilation.

### 3.4. Ajouter une dépendance

Dans `Cargo.toml` :

```toml
[dependencies]
serde = "1"
tokio = { version = "1", features = ["full"] }
```

Puis :

```bash
cargo build
```

Cargo télécharge et compile automatiquement les dépendances.

### 3.5. Exemple de Cargo.toml complet

```toml
[package]
name = "application"
version = "0.1.0"
edition = "2024"
rust-version = "1.85"

[dependencies]
serde = { version = "1", features = ["derive"] }

[dev-dependencies]
```

`edition` indique l'édition du langage utilisée.

`rust-version` indique la version minimale du compilateur prise en charge par le projet.

---

## 4. SYNTAXE FONDAMENTALE

### 4.1. Premier programme

```rust
fn main() {
    println!("Bonjour, Rust !");
}
```

Explications :

- `fn` déclare une fonction.
- `main` est le point d'entrée de l'application.
- `{}` délimite le corps de la fonction.
- `println!` est une macro d'affichage.
- `;` termine une instruction.

### 4.2. Commentaires

Commentaire sur une ligne :

```rust
// Ceci est un commentaire.
```

Commentaire sur plusieurs lignes :

```rust
/*
    Ceci est un commentaire
    sur plusieurs lignes.
*/
```

Documentation :

```rust
/// Calcule la somme de deux nombres.
///
/// # Arguments
///
/// * `a` - Premier nombre.
/// * `b` - Deuxième nombre.
///
/// # Returns
///
/// La somme des deux nombres.
fn addition(a: i32, b: i32) -> i32 {
    a + b
}
```

Les commentaires `///` sont utilisés pour générer la documentation publique.

### 4.3. Affichage et formatage

```rust
fn main() {
    let nom = "Alice";
    let age = 25;

    println!("Nom : {}", nom);
    println!("Âge : {}", age);

    println!("{nom} a {age} ans.");

    println!("Debug : {:?}", (nom, age));
    println!("Debug détaillé : {:#?}", (nom, age));
}
```

Macros principales :

| Macro | Utilisation |
|---|---|
| print! | Affichage sans retour à la ligne |
| println! | Affichage avec retour à la ligne |
| eprint! | Écriture sur stderr |
| eprintln! | Écriture sur stderr avec retour à la ligne |
| format! | Création d'une String formatée |
| dbg! | Inspection rapide d'une expression |

Exemple :

```rust
fn main() {
    let resultat = 10 * 5;

    dbg!(resultat);
}
```

---

## 5. VARIABLES, CONSTANTES ET MUTABILITÉ

### 5.1. Déclarer une variable

En Rust, les variables sont immuables par défaut.

```rust
fn main() {
    let age = 25;

    println!("{age}");
}
```

Cette déclaration interdit de modifier `age` après son initialisation.

### 5.2. Utiliser mut

Pour rendre une variable modifiable :

```rust
fn main() {
    let mut age = 25;

    age = 26;

    println!("{age}");
}
```

`mut` signifie mutable.

C'est une caractéristique importante de Rust : la modification d'une donnée doit être explicitement autorisée.

### 5.3. Shadowing

Le shadowing permet de redéclarer une variable avec le même nom.

```rust
fn main() {
    let valeur = "42";

    let valeur: i32 = valeur.parse().unwrap();

    println!("{valeur}");
}
```

Contrairement à `mut`, le shadowing peut également changer le type de la variable.

### 5.4. Constantes

Les constantes utilisent `const`.

```rust
const MAX_CONNECTIONS: u32 = 100;
const PI: f64 = 3.1415926535;
```

Différences entre `let` et `const` :

| let | const |
|---|---|
| Variable locale | Constante |
| Peut être mutable avec mut | Toujours immuable |
| Peut être initialisée à l'exécution | Doit être évaluée à la compilation |
| Peut être inférée | Type explicitement indiqué |

---

## 6. TYPES DE DONNÉES

Rust est statiquement et fortement typé.

Le type d'une valeur est déterminé à la compilation.

### 6.1. Types entiers

| Type | Taille | Signé |
|---|---:|---|
| i8 | 8 bits | Oui |
| i16 | 16 bits | Oui |
| i32 | 32 bits | Oui |
| i64 | 64 bits | Oui |
| i128 | 128 bits | Oui |
| isize | Taille du pointeur | Oui |
| u8 | 8 bits | Non |
| u16 | 16 bits | Non |
| u32 | 32 bits | Non |
| u64 | 64 bits | Non |
| u128 | 128 bits | Non |
| usize | Taille du pointeur | Non |

Exemple :

```rust
fn main() {
    let age: u8 = 25;
    let population: u64 = 8_000_000_000;
    let distance: isize = -100;

    println!("{age}");
    println!("{population}");
    println!("{distance}");
}
```

`usize` est particulièrement utilisé pour les index, les tailles et les capacités des collections.

### 6.2. Types flottants

Rust propose deux types principaux :

- `f32` : précision simple.
- `f64` : précision double.

```rust
fn main() {
    let prix: f64 = 19.99;
    let temperature: f32 = 21.5;

    println!("{prix}");
    println!("{temperature}");
}
```

En pratique, `f64` est généralement privilégié pour les calculs flottants classiques.

Attention : les nombres flottants ne représentent pas exactement toutes les valeurs décimales.

Pour les montants financiers, privilégier une représentation entière en unités minimales ou un type décimal approprié.

### 6.3. Booléens

Le type `bool` possède deux valeurs :

```rust
let actif: bool = true;
let connecte: bool = false;
```

### 6.4. Caractères

Le type `char` représente une valeur Unicode scalaire.

```rust
let lettre: char = 'A';
let symbole: char = '€';
let emoji: char = '🦀';
```

Un `char` occupe 4 octets.

### 6.5. Tuples

Un tuple regroupe plusieurs valeurs de types différents.

```rust
fn main() {
    let utilisateur: (&str, u32, bool) = ("Alice", 25, true);

    println!("{}", utilisateur.0);
    println!("{}", utilisateur.1);
    println!("{}", utilisateur.2);
}
```

Déstructuration :

```rust
let (nom, age, actif) = utilisateur;
```

### 6.6. Tableaux

Un tableau possède une taille fixe.

```rust
fn main() {
    let nombres: [i32; 4] = [10, 20, 30, 40];

    println!("{}", nombres[0]);
    println!("Taille : {}", nombres.len());
}
```

Initialiser un tableau avec une même valeur :

```rust
let valeurs = [0; 10];
```

Cela crée un tableau de dix éléments initialisés à zéro.

---

## 7. FONCTIONS ET EXPRESSIONS

### 7.1. Déclarer une fonction

```rust
fn addition(a: i32, b: i32) -> i32 {
    a + b
}

fn main() {
    let resultat = addition(10, 20);

    println!("{resultat}");
}
```

La dernière expression du bloc est retournée automatiquement lorsqu'elle ne se termine pas par un point-virgule.

### 7.2. Différence entre instruction et expression

Une instruction effectue une action.

Une expression produit une valeur.

```rust
fn main() {
    let x = 10;

    let resultat = {
        let y = 20;
        x + y
    };

    println!("{resultat}");
}
```

Le bloc retourne `30`.

### 7.3. Retour explicite

```rust
fn carre(nombre: i32) -> i32 {
    return nombre * nombre;
}
```

Le mot-clé `return` est facultatif pour la dernière expression.

### 7.4. Fonction sans valeur de retour

```rust
fn afficher_message() {
    println!("Bienvenue !");
}
```

Une fonction sans valeur de retour retourne implicitement `()`.

---

## 8. STRUCTURES DE CONTRÔLE

### 8.1. if / else

```rust
fn main() {
    let age = 20;

    if age >= 18 {
        println!("Majeur");
    } else {
        println!("Mineur");
    }
}
```

En Rust, la condition ne nécessite pas de parenthèses et doit être un booléen.

### 8.2. if comme expression

```rust
fn main() {
    let age = 20;

    let statut = if age >= 18 {
        "Majeur"
    } else {
        "Mineur"
    };

    println!("{statut}");
}
```

Les deux branches doivent produire des valeurs compatibles.

### 8.3. Boucle loop

```rust
fn main() {
    let mut compteur = 0;

    loop {
        compteur += 1;

        if compteur == 5 {
            break;
        }
    }

    println!("{compteur}");
}
```

Une boucle `loop` s'exécute indéfiniment jusqu'à sa sortie.

Elle peut également retourner une valeur :

```rust
let resultat = loop {
    break 42;
};

println!("{resultat}");
```

### 8.4. while

```rust
fn main() {
    let mut compteur = 0;

    while compteur < 5 {
        println!("{compteur}");
        compteur += 1;
    }
}
```

### 8.5. for

```rust
fn main() {
    for nombre in 0..5 {
        println!("{nombre}");
    }
}
```

`0..5` produit les nombres de 0 à 4.

Pour inclure la borne finale :

```rust
for nombre in 0..=5 {
    println!("{nombre}");
}
```

### 8.6. Contrôle des boucles

`break` arrête une boucle.

`continue` passe à l'itération suivante.

```rust
for nombre in 0..10 {
    if nombre == 3 {
        continue;
    }

    if nombre == 7 {
        break;
    }

    println!("{nombre}");
}
```

### 8.7. Boucles imbriquées et labels

```rust
'principal: for x in 0..5 {
    for y in 0..5 {
        if x == 2 && y == 3 {
            break 'principal;
        }
    }
}
```

Les labels permettent de contrôler une boucle extérieure.

---

## 9. OWNERSHIP : LE SYSTÈME DE PROPRIÉTÉ

### 9.1. Le concept fondamental

L'Ownership est l'un des concepts les plus importants de Rust.

Chaque valeur possède un propriétaire.

Une valeur possède trois règles fondamentales :

1. Chaque valeur possède un propriétaire unique à un instant donné.
2. Il ne peut y avoir qu'un seul propriétaire responsable de la valeur.
3. Lorsque le propriétaire sort de sa portée, la valeur est généralement détruite.

Ce mécanisme permet à Rust de gérer la mémoire sans Garbage Collector.

### 9.2. Exemple simple

```rust
fn main() {
    let nom = String::from("Alice");

    println!("{nom}");
}
```

La variable `nom` possède la chaîne de caractères.

Lorsque `nom` sort de sa portée, la mémoire associée à la chaîne est libérée.

### 9.3. Move : transfert de propriété

```rust
fn main() {
    let texte1 = String::from("Bonjour");

    let texte2 = texte1;

    println!("{texte2}");

    // println!("{texte1}"); // Erreur : propriété transférée.
}
```

Pour les types comme `String`, l'affectation transfère la propriété au lieu de copier automatiquement les données.

Ce transfert est appelé `move`.

### 9.4. Clone : duplication explicite

Pour obtenir une copie indépendante :

```rust
fn main() {
    let texte1 = String::from("Bonjour");

    let texte2 = texte1.clone();

    println!("{texte1}");
    println!("{texte2}");
}
```

`clone()` peut entraîner une allocation et une copie des données.

Il faut donc l'utiliser lorsqu'une véritable duplication est nécessaire.

### 9.5. Copy : copie implicite

Certains types implémentent le trait `Copy`.

Exemples :

- i32
- u32
- f64
- bool
- char
- Les tuples composés exclusivement de types Copy.

```rust
fn main() {
    let a = 10;
    let b = a;

    println!("{a}");
    println!("{b}");
}
```

Ici, `a` reste utilisable après l'affectation.

### 9.6. Passage de propriété à une fonction

```rust
fn afficher(texte: String) {
    println!("{texte}");
}

fn main() {
    let message = String::from("Bonjour");

    afficher(message);

    // message n'est plus accessible ici.
}
```

La fonction reçoit la propriété de la chaîne.

### 9.7. Retourner la propriété

```rust
fn creer_message() -> String {
    String::from("Bonjour")
}

fn main() {
    let message = creer_message();

    println!("{message}");
}
```

Rust permet de transférer explicitement la propriété entre fonctions.

---

## 10. BORROWING : RÉFÉRENCES ET EMPRUNTS

Le borrowing permet d'utiliser une valeur sans en devenir propriétaire.

Il repose sur les références.

### 10.1. Référence immuable

Une référence immuable est déclarée avec `&`.

```rust
fn afficher(texte: &String) {
    println!("{texte}");
}

fn main() {
    let message = String::from("Bonjour");

    afficher(&message);

    println!("{message}");
}
```

La fonction emprunte la chaîne sans en prendre la propriété.

### 10.2. Référence mutable

Une référence mutable utilise `&mut`.

```rust
fn modifier(texte: &mut String) {
    texte.push_str(" Rust");
}

fn main() {
    let mut message = String::from("Bonjour");

    modifier(&mut message);

    println!("{message}");
}
```

La valeur doit être mutable pour autoriser un emprunt mutable.

### 10.3. Règle fondamentale du Borrow Checker

À un instant donné, Rust autorise :

- Plusieurs références immuables.
- Ou une seule référence mutable.

Il interdit la coexistence d'une référence mutable avec d'autres références actives incompatibles.

Exemple valide :

```rust
let texte = String::from("Rust");

let a = &texte;
let b = &texte;

println!("{a} {b}");
```

Exemple valide :

```rust
let mut texte = String::from("Rust");

let a = &mut texte;

a.push_str(" !");
```

Exemple invalide :

```rust
let mut texte = String::from("Rust");

let a = &texte;
let b = &mut texte;

// println!("{a}");
// L'emprunt mutable et l'emprunt immuable
// ne peuvent pas être utilisés simultanément.
```

Le compilateur détermine les durées de vie effectives des emprunts.

Cette vérification est essentielle pour éviter les data races et les modifications concurrentes non sécurisées.

---

## 11. SLICES ET CHAÎNES DE CARACTÈRES

### 11.1. Qu'est-ce qu'une slice ?

Une slice représente une vue sur une portion de données.

Elle n'en possède pas la mémoire.

Une slice est généralement représentée par un pointeur et une longueur.

### 11.2. Slice de tableau

```rust
fn main() {
    let nombres = [10, 20, 30, 40, 50];

    let partie = &nombres[1..4];

    println!("{partie:?}");
}
```

Résultat :

```text
[20, 30, 40]
```

### 11.3. String et str

Deux types importants :

- `String` : chaîne de caractères possédée et modifiable.
- `str` : type chaîne de caractères de taille dynamique, généralement utilisé à travers une référence `&str`.

Exemple :

```rust
let texte: String = String::from("Bonjour");

let vue: &str = &texte;
```

Autre exemple :

```rust
fn afficher(texte: &str) {
    println!("{texte}");
}
```

Cette fonction accepte aussi bien une référence vers une `String` qu'une chaîne littérale.

### 11.4. Manipuler les chaînes

```rust
fn main() {
    let mut texte = String::from("Bonjour");

    texte.push(' ');
    texte.push_str("Rust");

    println!("{texte}");

    println!("Longueur en octets : {}", texte.len());
}
```

Attention : `String::len()` retourne le nombre d'octets, pas le nombre de caractères Unicode.

Les chaînes Rust sont encodées en UTF-8.

Pour parcourir les caractères :

```rust
for caractere in texte.chars() {
    println!("{caractere}");
}
```

Pour parcourir les octets :

```rust
for octet in texte.bytes() {
    println!("{octet}");
}
```

Ne jamais supposer qu'un index arbitraire correspond à une frontière de caractère UTF-8.

---

## 12. STRUCTURES ET MÉTHODES

### 12.1. Déclarer une structure

Une structure regroupe plusieurs champs.

```rust
struct Utilisateur {
    nom: String,
    age: u32,
    actif: bool,
}
```

Création :

```rust
fn main() {
    let utilisateur = Utilisateur {
        nom: String::from("Alice"),
        age: 25,
        actif: true,
    };

    println!("{}", utilisateur.nom);
}
```

### 12.2. Structures mutables

```rust
let mut utilisateur = Utilisateur {
    nom: String::from("Alice"),
    age: 25,
    actif: true,
};

utilisateur.age = 26;
```

### 12.3. Implémenter des méthodes

Le bloc `impl` permet d'associer des méthodes à une structure.

```rust
struct Rectangle {
    largeur: u32,
    hauteur: u32,
}

impl Rectangle {
    fn aire(&self) -> u32 {
        self.largeur * self.hauteur
    }

    fn est_carre(&self) -> bool {
        self.largeur == self.hauteur
    }
}

fn main() {
    let rectangle = Rectangle {
        largeur: 10,
        hauteur: 20,
    };

    println!("Aire : {}", rectangle.aire());
    println!("Carré : {}", rectangle.est_carre());
}
```

`&self` signifie que la méthode emprunte l'instance de manière immuable.

Autres formes :

- `&self` : emprunt immuable.
- `&mut self` : emprunt mutable.
- `self` : transfert de propriété de l'instance.

### 12.4. Fonctions associées

Une fonction associée ne reçoit pas automatiquement `self`.

```rust
impl Rectangle {
    fn nouveau(largeur: u32, hauteur: u32) -> Self {
        Self {
            largeur,
            hauteur,
        }
    }
}
```

Utilisation :

```rust
let rectangle = Rectangle::nouveau(10, 20);
```

---

## 13. ÉNUMÉRATIONS ET PATTERN MATCHING

### 13.1. Déclarer une enum

Une énumération représente une valeur pouvant prendre plusieurs variantes.

```rust
enum Direction {
    Nord,
    Sud,
    Est,
    Ouest,
}
```

Utilisation :

```rust
let direction = Direction::Nord;
```

### 13.2. Enum avec données

```rust
enum Message {
    Texte(String),
    Nombre(i32),
    Quitter,
}
```

Chaque variante peut contenir ses propres données.

### 13.3. Utiliser match

```rust
fn traiter(message: Message) {
    match message {
        Message::Texte(texte) => {
            println!("{texte}");
        }

        Message::Nombre(nombre) => {
            println!("{nombre}");
        }

        Message::Quitter => {
            println!("Fermeture");
        }
    }
}
```

`match` vérifie que tous les cas possibles sont traités.

### 13.4. Motif générique

```rust
match nombre {
    0 => println!("Zéro"),
    1 => println!("Un"),
    2..=10 => println!("Entre 2 et 10"),
    _ => println!("Autre valeur"),
}
```

`_` représente les cas restants.

### 13.5. if let

Lorsque seule une variante nous intéresse :

```rust
if let Some(valeur) = option {
    println!("{valeur}");
}
```

### 13.6. let else

Pour sortir rapidement lorsqu'un motif ne correspond pas :

```rust
fn afficher_nom(option: Option<String>) {
    let Some(nom) = option else {
        println!("Aucun nom");
        return;
    };

    println!("{nom}");
}
```

Cette construction permet d'éviter certains niveaux d'imbrication.

---

## 14. OPTION ET RESULT : GESTION DES ERREURS

Rust ne repose pas sur les exceptions classiques pour gérer les erreurs ordinaires.

Il utilise principalement deux énumérations.

### 14.1. Option<T>

`Option<T>` représente une valeur qui peut être présente ou absente.

Définition conceptuelle :

```rust
enum Option<T> {
    Some(T),
    None,
}
```

Exemple :

```rust
fn rechercher_age() -> Option<u32> {
    Some(25)
}
```

Utilisation :

```rust
fn main() {
    let age = rechercher_age();

    match age {
        Some(valeur) => println!("Âge : {valeur}"),
        None => println!("Âge inconnu"),
    }
}
```

### 14.2. Méthodes importantes de Option

```rust
let valeur = Some(10);

valeur.is_some();
valeur.is_none();

valeur.unwrap_or(0);
valeur.map(|x| x * 2);
valeur.and_then(|x| Some(x + 1));
valeur.filter(|x| *x > 5);
```

Quelques distinctions :

| Méthode | Fonction |
|---|---|
| unwrap | Extrait la valeur, panic si None |
| expect | Comme unwrap, avec un message |
| unwrap_or | Fournit une valeur par défaut |
| unwrap_or_else | Calcule une valeur par défaut |
| map | Transforme la valeur présente |
| and_then | Enchaîne une opération retournant Option |
| filter | Conserve la valeur si le prédicat est vrai |

### 14.3. Result<T, E>

`Result<T, E>` représente une opération susceptible d'échouer.

Définition conceptuelle :

```rust
enum Result<T, E> {
    Ok(T),
    Err(E),
}
```

Exemple :

```rust
fn division(a: f64, b: f64) -> Result<f64, String> {
    if b == 0.0 {
        return Err(String::from("Division par zéro"));
    }

    Ok(a / b)
}
```

Utilisation :

```rust
fn main() {
    match division(10.0, 2.0) {
        Ok(resultat) => println!("{resultat}"),
        Err(erreur) => println!("Erreur : {erreur}"),
    }
}
```

### 14.4. L'opérateur ?

L'opérateur `?` simplifie la propagation des erreurs.

```rust
use std::fs;

fn lire_fichier() -> Result<String, std::io::Error> {
    let contenu = fs::read_to_string("config.txt")?;

    Ok(contenu)
}
```

Si la lecture échoue, l'erreur est immédiatement propagée au code appelant.

L'opérateur `?` fonctionne notamment avec les types qui implémentent les conversions d'erreurs appropriées via `From`.

### 14.5. Convertir les erreurs

```rust
use std::fs;
use std::io;

fn lire_configuration() -> Result<String, io::Error> {
    fs::read_to_string("config.txt")
}
```

Pour une application plus complexe, on peut utiliser un type d'erreur personnalisé.

```rust
#[derive(Debug)]
enum ErreurApplication {
    Fichier(io::Error),
    ConfigurationInvalide,
}
```

### 14.6. panic!

`panic!` déclenche une interruption anormale de l'exécution.

```rust
fn main() {
    panic!("Erreur critique");
}
```

À réserver principalement aux situations où le programme ne peut pas continuer correctement ou à des invariants internes violés.

Pour les erreurs attendues, préférer `Result`.

---

## 15. COLLECTIONS DE LA BIBLIOTHÈQUE STANDARD

Rust propose plusieurs collections dynamiques.

### 15.1. Vec<T>

`Vec<T>` représente un tableau dynamique alloué sur le tas.

```rust
fn main() {
    let mut nombres = Vec::new();

    nombres.push(10);
    nombres.push(20);
    nombres.push(30);

    println!("{nombres:?}");
}
```

Autre syntaxe :

```rust
let nombres = vec![10, 20, 30];
```

Accéder à un élément :

```rust
let premier = nombres.get(0);
```

Contrairement à `nombres[0]`, `get()` retourne un `Option` et permet d'éviter un panic lorsque l'index n'existe pas.

### 15.2. HashMap<K, V>

Une table de hachage associe des clés à des valeurs.

```rust
use std::collections::HashMap;

fn main() {
    let mut utilisateurs = HashMap::new();

    utilisateurs.insert("Alice", 25);
    utilisateurs.insert("Bob", 30);

    if let Some(age) = utilisateurs.get("Alice") {
        println!("{age}");
    }
}
```

Parcourir une HashMap :

```rust
for (nom, age) in &utilisateurs {
    println!("{nom} : {age}");
}
```

### 15.3. HashSet<T>

Une collection qui conserve des éléments uniques.

```rust
use std::collections::HashSet;

fn main() {
    let mut valeurs = HashSet::new();

    valeurs.insert(10);
    valeurs.insert(20);
    valeurs.insert(10);

    println!("{valeurs:?}");
}
```

### 15.4. VecDeque<T>

Une file à double extrémité.

```rust
use std::collections::VecDeque;

fn main() {
    let mut file = VecDeque::new();

    file.push_back(10);
    file.push_front(5);

    println!("{file:?}");
}
```

### 15.5. BTreeMap et BTreeSet

Ces collections utilisent une structure d'arbre ordonné.

Elles sont utiles lorsqu'on souhaite parcourir les éléments selon leur ordre.

```rust
use std::collections::BTreeMap;

fn main() {
    let mut notes = BTreeMap::new();

    notes.insert("Alice", 18);
    notes.insert("Bob", 15);

    for (nom, note) in notes {
        println!("{nom} : {note}");
    }
}
```

---

## 16. ITÉRATEURS ET CLOSURES

### 16.1. Qu'est-ce qu'un itérateur ?

Un itérateur permet de parcourir une séquence de valeurs.

```rust
let nombres = vec![1, 2, 3, 4, 5];

for nombre in nombres.iter() {
    println!("{nombre}");
}
```

Les itérateurs sont généralement évalués de manière paresseuse : les transformations ne sont exécutées que lorsque l'itérateur est consommé.

### 16.2. map

Transforme chaque élément.

```rust
let nombres = vec![1, 2, 3];

let doubles: Vec<i32> = nombres
    .iter()
    .map(|x| x * 2)
    .collect();
```

Résultat :

```text
[2, 4, 6]
```

### 16.3. filter

Filtre les éléments.

```rust
let nombres = vec![1, 2, 3, 4, 5, 6];

let pairs: Vec<i32> = nombres
    .into_iter()
    .filter(|x| x % 2 == 0)
    .collect();
```

### 16.4. fold

Accumule une valeur.

```rust
let nombres = vec![1, 2, 3, 4];

let somme = nombres
    .iter()
    .fold(0, |acc, x| acc + x);
```

### 16.5. Chaîner les opérations

```rust
let resultat: Vec<i32> = (1..=10)
    .filter(|x| x % 2 == 0)
    .map(|x| x * x)
    .collect();
```

Ce code :

1. Produit les nombres de 1 à 10.
2. Conserve les nombres pairs.
3. Calcule leur carré.
4. Collecte le résultat dans un vecteur.

### 16.6. Closures

Une closure est une fonction anonyme.

```rust
let addition = |a: i32, b: i32| a + b;

println!("{}", addition(10, 20));
```

Les closures peuvent capturer leur environnement.

```rust
let multiplicateur = 3;

let calculer = |nombre| nombre * multiplicateur;

println!("{}", calculer(10));
```

### 16.7. Les traits Fn, FnMut et FnOnce

Les closures implémentent différents traits selon leur comportement de capture.

| Trait | Comportement |
|---|---|
| Fn | Peut être appelée plusieurs fois sans mutation de l'environnement capturé |
| FnMut | Peut modifier l'environnement capturé |
| FnOnce | Peut consommer les valeurs capturées |

Exemple :

```rust
let mut compteur = 0;

let mut incrementer = || {
    compteur += 1;
};

incrementer();
incrementer();

println!("{compteur}");
```

---

## 17. GÉNÉRICITÉ ET TRAITS

### 17.1. Généricité

La généricité permet d'écrire du code réutilisable avec plusieurs types.

```rust
fn afficher<T: std::fmt::Display>(valeur: T) {
    println!("{valeur}");
}
```

Utilisation :

```rust
afficher(42);
afficher("Rust");
afficher(3.14);
```

Le compilateur génère généralement des versions spécialisées du code pour les types utilisés. Ce mécanisme est appelé monomorphisation.

### 17.2. Déclarer un trait

Un trait définit un ensemble de comportements.

```rust
trait Animal {
    fn parler(&self);
}
```

Implémentation :

```rust
struct Chien;

impl Animal for Chien {
    fn parler(&self) {
        println!("Wouf !");
    }
}
```

### 17.3. Contraintes de traits

```rust
fn afficher<T: std::fmt::Display>(valeur: T) {
    println!("{valeur}");
}
```

Plusieurs contraintes :

```rust
fn traiter<T: Clone + std::fmt::Debug>(valeur: T) {
    println!("{valeur:?}");
}
```

Syntaxe `where` :

```rust
fn traiter<T>(valeur: T)
where
    T: Clone + std::fmt::Debug,
{
    println!("{valeur:?}");
}
```

### 17.4. Implémentation par défaut

```rust
trait Vehicule {
    fn demarrer(&self) {
        println!("Le véhicule démarre.");
    }
}
```

Une structure peut utiliser cette implémentation ou la remplacer.

### 17.5. Trait objects

Les traits peuvent également être utilisés sous forme d'objets dynamiques.

```rust
trait Animal {
    fn parler(&self);
}

struct Chien;

impl Animal for Chien {
    fn parler(&self) {
        println!("Wouf");
    }
}

fn faire_parler(animal: &dyn Animal) {
    animal.parler();
}
```

`dyn Animal` permet le dispatch dynamique.

Cela implique généralement une indirection et une table de méthodes virtuelles (vtable).

---

## 18. LIFETIMES : DURÉES DE VIE

### 18.1. Pourquoi les lifetimes existent-ils ?

Les lifetimes permettent au compilateur de vérifier que les références ne survivent pas aux données auxquelles elles font référence.

Ils ne prolongent pas la durée de vie d'une donnée.

Ils décrivent les relations entre les durées de vie des références.

### 18.2. Exemple simple

```rust
fn plus_longue<'a>(
    a: &'a str,
    b: &'a str,
) -> &'a str {
    if a.len() > b.len() {
        a
    } else {
        b
    }
}
```

`'a` représente une durée de vie générique.

Le résultat ne peut pas être utilisé au-delà de la durée de vie commune garantie par les références d'entrée.

### 18.3. Lifetime dans une structure

```rust
struct Extrait<'a> {
    texte: &'a str,
}
```

Utilisation :

```rust
fn main() {
    let phrase = String::from("Apprendre Rust");

    let extrait = Extrait {
        texte: &phrase,
    };

    println!("{}", extrait.texte);
}
```

La structure ne peut pas survivre à la chaîne référencée.

### 18.4. Lifetime statique

`'static` désigne une référence valable pendant toute la durée du programme.

```rust
let message: &'static str = "Bonjour Rust";
```

Attention : `'static` ne signifie pas automatiquement qu'une donnée doit être stockée dans une variable globale.

---

## 19. SMART POINTERS ET GESTION MÉMOIRE

### 19.1. Box<T>

`Box<T>` permet de placer une valeur sur le tas.

```rust
fn main() {
    let valeur = Box::new(42);

    println!("{}", *valeur);
}
```

Utilisations :

- Données de grande taille.
- Structures récursives.
- Propriété unique d'une allocation.
- Certaines formes de polymorphisme dynamique.

### 19.2. Rc<T>

`Rc<T>` permet le partage de propriété entre plusieurs propriétaires dans un même thread.

```rust
use std::rc::Rc;

fn main() {
    let valeur = Rc::new(42);

    let a = Rc::clone(&valeur);
    let b = Rc::clone(&valeur);

    println!("{a}");
    println!("{b}");
}
```

`Rc` n'est pas conçu pour être partagé directement entre threads.

### 19.3. Arc<T>

`Arc<T>` est la version atomique de `Rc`.

Il permet de partager la propriété entre plusieurs threads.

```rust
use std::sync::Arc;
use std::thread;

fn main() {
    let valeur = Arc::new(42);

    let copie = Arc::clone(&valeur);

    let handle = thread::spawn(move || {
        println!("{copie}");
    });

    handle.join().unwrap();
}
```

### 19.4. Cell<T>

`Cell<T>` permet la mutabilité intérieure sans emprunt mutable classique.

Il convient notamment aux types Copy.

```rust
use std::cell::Cell;

fn main() {
    let valeur = Cell::new(10);

    valeur.set(20);

    println!("{}", valeur.get());
}
```

### 19.5. RefCell<T>

`RefCell<T>` vérifie les règles d'emprunt à l'exécution plutôt qu'à la compilation.

```rust
use std::cell::RefCell;

fn main() {
    let valeur = RefCell::new(10);

    *valeur.borrow_mut() = 20;

    println!("{}", valeur.borrow());
}
```

Un emprunt incompatible déclenche un panic.

### 19.6. Mutex<T>

`Mutex<T>` protège une donnée partagée entre threads.

```rust
use std::sync::{Arc, Mutex};
use std::thread;

fn main() {
    let compteur = Arc::new(Mutex::new(0));

    let mut threads = Vec::new();

    for _ in 0..5 {
        let compteur = Arc::clone(&compteur);

        let handle = thread::spawn(move || {
            let mut valeur = compteur.lock().unwrap();
            *valeur += 1;
        });

        threads.push(handle);
    }

    for handle in threads {
        handle.join().unwrap();
    }

    println!("{}", *compteur.lock().unwrap());
}
```

### 19.7. Récapitulatif

| Type | Utilisation |
|---|---|
| Box<T> | Propriété unique sur le tas |
| Rc<T> | Propriété partagée dans un thread |
| Arc<T> | Propriété partagée entre threads |
| Cell<T> | Mutabilité intérieure |
| RefCell<T> | Vérification dynamique des emprunts |
| Mutex<T> | Accès mutable synchronisé |
| RwLock<T> | Plusieurs lecteurs ou un écrivain |

---

## 20. MODULES ET ORGANISATION DU CODE

### 20.1. Déclarer un module

```rust
mod utilisateurs {
    pub fn afficher() {
        println!("Utilisateur");
    }
}

fn main() {
    utilisateurs::afficher();
}
```

### 20.2. Visibilité

Par défaut, les éléments d'un module sont privés.

Le mot-clé `pub` permet de rendre un élément accessible depuis l'extérieur de son module.

```rust
mod calcul {
    pub fn addition(a: i32, b: i32) -> i32 {
        a + b
    }

    fn interne() {
        println!("Fonction privée");
    }
}
```

### 20.3. Importer des éléments

```rust
use std::collections::HashMap;
use std::fs;

fn main() {
    let mut valeurs = HashMap::new();

    valeurs.insert("nom", "Alice");

    let contenu = fs::read_to_string("config.txt");
}
```

### 20.4. Organisation en fichiers

```text
src/
│
├── main.rs
├── utilisateurs.rs
├── configuration.rs
│
└── services/
    ├── mod.rs
    └── authentification.rs
```

Dans `main.rs` :

```rust
mod utilisateurs;
mod configuration;
mod services;
```

Dans les projets modernes, un module peut également être déclaré avec un fichier `services.rs` et un sous-répertoire `services/`.

### 20.5. Créer un espace de travail

Un Workspace regroupe plusieurs packages Cargo.

Exemple :

```text
workspace/
│
├── Cargo.toml
│
├── application/
│   ├── Cargo.toml
│   └── src/main.rs
│
└── bibliotheque/
    ├── Cargo.toml
    └── src/lib.rs
```

Cargo.toml à la racine :

```toml
[workspace]
members = [
    "application",
    "bibliotheque",
]

resolver = "3"
```

Les workspaces facilitent la maintenance de projets composés de plusieurs packages.

---

## 21. PROGRAMMATION ORIENTÉE OBJET ET POLYMORPHISME

Rust n'utilise pas exactement le modèle de classes traditionnel de Java ou C++.

Il propose néanmoins plusieurs mécanismes permettant de structurer des systèmes orientés objet.

### 21.1. Encapsulation

L'encapsulation repose sur les modules, la visibilité et les méthodes.

```rust
pub struct Compte {
    solde: f64,
}

impl Compte {
    pub fn nouveau() -> Self {
        Self {
            solde: 0.0,
        }
    }

    pub fn deposer(&mut self, montant: f64) {
        if montant > 0.0 {
            self.solde += montant;
        }
    }

    pub fn solde(&self) -> f64 {
        self.solde
    }
}
```

Le champ `solde` est privé.

Les modifications passent par les méthodes publiques.

### 21.2. Polymorphisme statique

Il est obtenu principalement avec les génériques et les traits.

```rust
trait Forme {
    fn aire(&self) -> f64;
}

fn afficher_aire<T: Forme>(forme: &T) {
    println!("{}", forme.aire());
}
```

### 21.3. Polymorphisme dynamique

```rust
fn afficher_aires(formes: &[Box<dyn Forme>]) {
    for forme in formes {
        println!("{}", forme.aire());
    }
}
```

Cette approche permet de manipuler plusieurs types concrets à travers une interface commune.

---

## 22. PROGRAMMATION FONCTIONNELLE

Rust possède de nombreuses fonctionnalités issues de la programmation fonctionnelle.

Principales notions :

- Fonctions de première classe.
- Closures.
- Fonctions génériques.
- Immutabilité par défaut.
- Itérateurs.
- Composition de fonctions.
- Pattern matching.
- Gestion explicite des effets et des erreurs.

Exemple :

```rust
fn main() {
    let resultat: i32 = (1..=100)
        .filter(|n| n % 2 == 0)
        .map(|n| n * n)
        .sum();

    println!("{resultat}");
}
```

Cette approche exprime directement la transformation des données sans nécessiter de variable intermédiaire mutable.

---

## 23. CONCURRENCE ET PARALLÉLISME

### 23.1. Différence entre concurrence et parallélisme

**Concurrence :** plusieurs tâches progressent de manière coordonnée.

**Parallélisme :** plusieurs tâches sont exécutées simultanément sur plusieurs unités de calcul.

Rust fournit des garanties importantes pour écrire du code concurrent sûr.

### 23.2. Créer un thread

```rust
use std::thread;

fn main() {
    let handle = thread::spawn(|| {
        println!("Exécution dans un thread");
    });

    handle.join().unwrap();
}
```

### 23.3. Envoyer des données à un thread

```rust
use std::thread;

fn main() {
    let message = String::from("Bonjour");

    let handle = thread::spawn(move || {
        println!("{message}");
    });

    handle.join().unwrap();
}
```

`move` transfère les captures nécessaires à la closure.

### 23.4. Canaux de communication

```rust
use std::sync::mpsc;
use std::thread;

fn main() {
    let (emetteur, recepteur) = mpsc::channel();

    thread::spawn(move || {
        emetteur.send(42).unwrap();
    });

    let resultat = recepteur.recv().unwrap();

    println!("{resultat}");
}
```

Les canaux permettent de communiquer entre threads sans partager directement une donnée mutable.

### 23.5. Send et Sync

Deux traits fondamentaux :

**Send**

Indique qu'une valeur peut être transférée entre threads.

**Sync**

Indique qu'une référence partagée vers une valeur peut être utilisée de manière sûre entre threads.

Ces traits jouent un rôle central dans la sécurité de la concurrence.

---

## 24. ASYNCHRONISME AVEC ASYNC/AWAIT

### 24.1. Qu'est-ce que l'asynchronisme ?

L'asynchronisme permet d'écrire du code qui peut suspendre une opération en attente d'un événement sans bloquer nécessairement le thread exécutant.

Il est particulièrement utile pour :

- Les serveurs HTTP.
- Les connexions réseau.
- Les bases de données.
- Les systèmes de messagerie.
- Les applications avec de nombreuses entrées/sorties.

### 24.2. Déclarer une fonction async

```rust
async fn obtenir_valeur() -> i32 {
    42
}
```

Une fonction `async` retourne un Future.

Elle ne s'exécute pas simplement parce qu'elle est appelée : son Future doit être exécuté par un runtime ou un mécanisme d'exécution adapté.

### 24.3. Utiliser await

Exemple avec Tokio :

```toml
[dependencies]
tokio = { version = "1", features = ["full"] }
```

Code :

```rust
#[tokio::main]
async fn main() {
    let resultat = obtenir_valeur().await;

    println!("{resultat}");
}

async fn obtenir_valeur() -> i32 {
    42
}
```

### 24.4. Runtime asynchrone

Rust ne fournit pas un runtime asynchrone universel intégré au langage.

Des bibliothèques comme :

- Tokio.
- async-std.
- smol.

fournissent des mécanismes d'exécution des futures.

### 24.5. Paralléliser des tâches asynchrones

Avec Tokio :

```rust
#[tokio::main]
async fn main() {
    let a = tokio::spawn(async {
        10
    });

    let b = tokio::spawn(async {
        20
    });

    let (a, b) = tokio::join!(a, b);

    println!("{}", a.unwrap() + b.unwrap());
}
```

`tokio::join!` attend les deux opérations dans la même tâche.

`tokio::spawn` crée des tâches gérées par le runtime.

Attention : asynchronisme et parallélisme ne sont pas synonymes.

---

## 25. MACROS

### 25.1. Pourquoi utiliser des macros ?

Les macros permettent de générer ou de transformer du code.

Elles sont utiles pour :

- Réduire la répétition.
- Créer des syntaxes spécialisées.
- Générer des implémentations.
- Construire des DSL.
- Automatiser certaines tâches.

### 25.2. Macro déclarative

```rust
macro_rules! dire_bonjour {
    ($nom:expr) => {
        println!("Bonjour, {} !", $nom);
    };
}

fn main() {
    dire_bonjour!("Alice");
}
```

### 25.3. Macro avec plusieurs motifs

```rust
macro_rules! calculer {
    ($a:expr, $b:expr) => {
        $a + $b
    };

    ($a:expr) => {
        $a * $a
    };
}
```

### 25.4. Macros procédurales

Les macros procédurales manipulent des structures syntaxiques Rust.

Trois grandes catégories :

- Function-like macros.
- Derive macros.
- Attribute macros.

Exemples :

```rust
#[derive(Debug, Clone, PartialEq)]
struct Utilisateur {
    nom: String,
}
```

`derive` génère automatiquement certaines implémentations.

---

## 26. UNSAFE RUST

### 26.1. Pourquoi unsafe existe-t-il ?

Rust garantit la sécurité mémoire du code sûr sous réserve de respecter ses invariants.

Certaines opérations de bas niveau nécessitent toutefois des garanties supplémentaires que le compilateur ne peut pas vérifier.

Le mot-clé `unsafe` autorise certaines opérations spécifiques.

Il ne désactive pas toutes les protections de Rust.

### 26.2. Opérations autorisées dans unsafe

Un bloc unsafe permet notamment :

- De déréférencer des pointeurs bruts.
- D'appeler des fonctions unsafe.
- D'accéder ou modifier certaines variables statiques mutables.
- D'implémenter des traits unsafe.
- D'accéder à certains champs d'union.

### 26.3. Exemple avec un pointeur brut

```rust
fn main() {
    let valeur = 42;

    let pointeur = &valeur as *const i32;

    unsafe {
        println!("{}", *pointeur);
    }
}
```

Le déréférencement du pointeur nécessite `unsafe`.

Le développeur doit garantir que le pointeur est valide et correctement aligné.

### 26.4. Bonnes pratiques

- Réduire au minimum les blocs unsafe.
- Documenter les invariants de sécurité.
- Vérifier les pointeurs.
- Vérifier les durées de vie.
- Éviter les hypothèses implicites sur la représentation mémoire.
- Utiliser des abstractions sûres autour du code unsafe.
- Tester les invariants avec des outils adaptés, notamment Miri lorsque cela est pertinent.

---

## 27. TESTS ET QUALITÉ DU CODE

### 27.1. Écrire un test unitaire

```rust
fn addition(a: i32, b: i32) -> i32 {
    a + b
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_addition() {
        assert_eq!(addition(2, 3), 5);
    }
}
```

### 27.2. Macros de test

| Macro | Fonction |
|---|---|
| assert! | Vérifie une condition |
| assert_eq! | Vérifie l'égalité |
| assert_ne! | Vérifie la différence |
| debug_assert! | Vérification activée dans les configurations de débogage |

### 27.3. Exécuter les tests

```bash
cargo test
```

Tests avec affichage des sorties :

```bash
cargo test -- --show-output
```

Exécuter un test particulier :

```bash
cargo test test_addition
```

### 27.4. Documentation de tests

Les exemples de documentation peuvent également être exécutés comme tests.

```rust
/// Additionne deux nombres.
///
/// ```
/// let resultat = mon_projet::addition(2, 3);
/// assert_eq!(resultat, 5);
/// ```
pub fn addition(a: i32, b: i32) -> i32 {
    a + b
}
```

### 27.5. Clippy

Clippy est l'analyseur statique officiel des pratiques Rust.

```bash
cargo clippy
```

Il signale notamment :

- Des constructions inefficaces.
- Des erreurs potentielles.
- Des simplifications possibles.
- Des pratiques non idiomatiques.
- Des problèmes de qualité du code.

### 27.6. Rustfmt

Formater automatiquement le code :

```bash
cargo fmt
```

Vérifier le formatage :

```bash
cargo fmt -- --check
```

---

## 28. PERFORMANCE ET OPTIMISATION

### 28.1. Zero-cost abstractions

Rust repose sur le principe des abstractions à coût nul.

Une abstraction bien conçue ne doit pas nécessairement entraîner un coût d'exécution supplémentaire par rapport à une implémentation manuelle équivalente.

Exemples :

- Itérateurs.
- Fonctions génériques.
- Traits statiquement résolus.
- Closures.
- Pattern matching.

Cela ne signifie pas que toutes les abstractions sont gratuites dans tous les cas.

Le dispatch dynamique, les allocations et certaines conversions peuvent entraîner des coûts.

### 28.2. Optimisation release

```bash
cargo build --release
```

Exemple de configuration :

```toml
[profile.release]
opt-level = 3
lto = true
codegen-units = 1
strip = true
```

Explications :

- `opt-level` : niveau d'optimisation.
- `lto` : Link Time Optimization.
- `codegen-units` : contrôle le découpage de la génération du code.
- `strip` : retire certaines informations de débogage.

Ces paramètres peuvent augmenter les temps de compilation.

### 28.3. Éviter les allocations inutiles

Moins performant :

```rust
fn traiter(texte: String) {
    println!("{texte}");
}
```

Lorsque la fonction n'a pas besoin de posséder la chaîne, préférer :

```rust
fn traiter(texte: &str) {
    println!("{texte}");
}
```

Cela évite de transférer inutilement la propriété.

### 28.4. Réserver la capacité des collections

```rust
let mut valeurs = Vec::with_capacity(1000);
```

Cette méthode permet de réserver une capacité initiale et de réduire potentiellement le nombre de réallocations.

### 28.5. Mesurer avant d'optimiser

Les outils et approches utiles :

- Criterion pour les benchmarks.
- cargo bench pour exécuter les benchmarks compatibles.
- flamegraph pour visualiser les profils d'exécution.
- perf sous Linux.
- Instruments sous macOS.

Ne pas optimiser uniquement sur la base d'une intuition.

---

## 29. RUST 1.100 : NOUVEAUTÉS MAJEURES

### 29.1. État des versions

Au 10 décembre 2026 :

| Canal | Version | Statut |
|---|---|---|
| Stable | 1.100.1 | Publiée le 27 novembre 2026 |
| Beta | 1.101.0 | Canal de préparation |
| Nightly | 1.102.0 | Canal expérimental |
| Édition | Rust 2024 | Stable depuis Rust 1.85 |

Les versions Beta et Nightly évoluent continuellement. Les numéros indiqués correspondent à la trajectoire de publication annoncée, et non à des versions stables.

Pour actualiser son installation :

```bash
rustup update stable
```

### 29.2. Rust 1.100.0

Publication : 12 novembre 2026.

Principales nouveautés :

1. Stabilisation du type Never `!`.
2. Stabilisation des fondations de l'API Allocator.
3. Introduction de `DropGuard`.
4. Introduction de `std::mem::conjure_zst`.
5. Détection des dépendances Cargo inutilisées.
6. Prise en charge du délai minimal de publication des dépendances.

### 29.3. Rust 1.100.1

Publication : 27 novembre 2026.

Cette version corrective résout une régression d'inférence de types concernant certaines implémentations valides du trait `Iterator`.

Le problème provenait d'une modification liée à la version `const` expérimentale de `Iterator` introduite dans Rust 1.100.0.

Cette modification a été annulée afin de rétablir le comportement attendu du compilateur pour le code stable.

Commande de mise à jour :

```bash
rustup update stable
```

---

## 30. NOUVELLES API DE LA BIBLIOTHÈQUE STANDARD

### 30.1. Stabilisation du Never Type (!)

Le type Never `!` représente un type qui ne possède aucune valeur possible.

On parle également de type inhabité.

Il est particulièrement utile pour représenter des opérations qui ne peuvent pas retourner normalement.

Exemple :

```rust
fn terminer() -> ! {
    panic!("Arrêt définitif");
}
```

La fonction ne retourne jamais à son appelant.

Autres exemples :

```rust
fn boucle_infinie() -> ! {
    loop {}
}
```

### 30.2. Utilisation dans les types génériques

Le type Never peut être utilisé dans les types génériques.

Exemple :

```rust
fn convertir<T>(resultat: Result<T, !>) -> T {
    match resultat {
        Ok(valeur) => valeur,
    }
}
```

Pourquoi cette fonction fonctionne-t-elle ?

Parce que `!` ne peut pas être instancié.

Il n'existe donc aucune valeur possible correspondant à la variante `Err`.

Cela rend cette branche impossible.

### 30.3. Relation avec Infallible

`std::convert::Infallible` représente également un type d'erreur impossible à produire.

La stabilisation de `!` permet de faire évoluer cette représentation vers le type Never.

L'intérêt est de disposer d'une représentation unifiée pour les opérations qui ne peuvent pas échouer.

### 30.4. Modification du fallback d'inférence

Rust 1.100 modifie le comportement du fallback d'inférence du type Never.

Pour les éditions antérieures à 2024, le fallback passe désormais de `()` à `!`.

Cette modification peut affecter certains programmes génériques qui dépendaient implicitement de l'ancien comportement.

Les projets utilisant des dépendances anciennes doivent vérifier leurs avertissements de compilation.

### 30.5. Suppression des box patterns instables

La syntaxe expérimentale des motifs `box` est retirée de l'analyseur syntaxique.

Il est recommandé d'utiliser les mécanismes standards de déréférencement.

Exemple :

```rust
let valeur = Box::new(42);

let resultat = *valeur;

println!("{resultat}");
```

Il faut distinguer le déréférencement standard de l'ancienne syntaxe expérimentale des motifs `box`.

---

## 31. ALLOCATOR API : ALLOCATEURS PERSONNALISÉS

### 31.1. Présentation

Rust 1.100 stabilise les fondations de l'API Allocator.

Cette évolution permet d'utiliser certains allocateurs personnalisés avec des structures de la bibliothèque standard.

Les principaux éléments concernés sont :

- `Allocator`
- `Global`
- `AllocError`
- `Box`
- `Vec`

L'objectif est de donner davantage de contrôle sur la stratégie d'allocation mémoire.

### 31.2. Qu'est-ce qu'un allocateur ?

Un allocateur est un composant chargé de fournir et de libérer des blocs de mémoire.

L'allocateur global est utilisé par défaut dans de nombreuses opérations d'allocation.

Un allocateur personnalisé peut répondre à des besoins spécifiques :

- Arènes mémoire.
- Pools d'objets.
- Allocation spécialisée.
- Gestion de la mémoire dans un moteur de jeu.
- Réduction de la fragmentation.
- Allocation adaptée à une architecture particulière.

### 31.3. Le trait Allocator

L'interface repose principalement sur deux opérations :

- `allocate` : obtenir un bloc de mémoire.
- `deallocate` : libérer un bloc précédemment obtenu.

Exemple conceptuel :

```rust
use std::alloc::{
    Allocator,
    Global,
    Layout,
    AllocError,
};

use std::ptr::NonNull;

struct MonAllocateur;

unsafe impl Allocator for MonAllocateur {
    fn allocate(
        &self,
        layout: Layout,
    ) -> Result<NonNull<[u8]>, AllocError> {
        Global.allocate(layout)
    }

    unsafe fn deallocate(
        &self,
        ptr: NonNull<u8>,
        layout: Layout,
    ) {
        unsafe {
            Global.deallocate(ptr, layout);
        }
    }
}
```

Cet exemple délègue volontairement les allocations à `Global`.

Il illustre l'implémentation du trait, mais ne constitue pas un véritable allocateur spécialisé.

### 31.4. Utiliser un allocateur avec Vec

```rust
use std::alloc::Global;

fn main() {
    let mut valeurs = Vec::new_in(Global);

    valeurs.push(10);
    valeurs.push(20);
    valeurs.push(30);

    println!("{valeurs:?}");
}
```

Réserver une capacité :

```rust
use std::alloc::Global;

fn main() {
    let mut valeurs = Vec::with_capacity_in(100, Global);

    valeurs.push(42);

    println!("{valeurs:?}");
}
```

### 31.5. Utiliser un allocateur avec Box

```rust
use std::alloc::Global;

fn main() {
    let valeur = Box::new_in(42, Global);

    println!("{}", *valeur);
}
```

### 31.6. Limites de stabilisation

La stabilisation de Rust 1.100 ne signifie pas que toutes les structures de la bibliothèque standard prennent en charge les allocateurs personnalisés.

La stabilisation concerne les fondations de l'API et son intégration aux types concernés.

Certaines extensions restent liées aux évolutions futures de l'écosystème.

---

## 32. DROPGUARD : NETTOYAGE AUTOMATIQUE ET ROLLBACK

### 32.1. Présentation

Rust 1.100 introduit `std::mem::DropGuard`.

Cette abstraction permet d'exécuter une closure lorsqu'une valeur protégée sort de sa portée.

Elle s'appuie sur le mécanisme RAII de Rust.

RAII signifie :

**Resource Acquisition Is Initialization.**

Le principe consiste à associer la gestion d'une ressource à la durée de vie d'un objet.

### 32.2. Fonctionnement

`DropGuard` reçoit :

1. Une valeur.
2. Une closure de nettoyage.

Lorsque le guard est détruit, la closure est exécutée.

Cela fonctionne notamment lorsqu'une fonction retourne avec `return`, propage une erreur avec `?` ou déclenche un panic en mode `unwind`.

`DropGuard` implémente également `Deref` et `DerefMut`.

Il est donc possible de manipuler la valeur protégée de manière relativement transparente.

### 32.3. Exemple : rollback d'un Vec

```rust
use std::mem::DropGuard;
use std::num::ParseIntError;

fn parser(
    nombres: &mut Vec<i32>,
    entrees: &[&str],
) -> Result<(), ParseIntError> {

    let taille_initiale = nombres.len();

    let mut guard = DropGuard::new(
        nombres,
        move |vec| {
            vec.truncate(taille_initiale);
        },
    );

    for entree in entrees {
        guard.push(entree.parse()?);
    }

    DropGuard::dismiss(guard);

    Ok(())
}
```

### 32.4. Comprendre l'exemple

Supposons que le vecteur contienne initialement :

```text
[10, 20]
```

On souhaite ajouter :

```text
["30", "40", "erreur", "50"]
```

Déroulement :

1. Le vecteur contient `[10, 20]`.
2. `30` est correctement converti.
3. `40` est correctement converti.
4. La conversion de `"erreur"` échoue.
5. L'opérateur `?` retourne immédiatement l'erreur.
6. Le guard est détruit.
7. La closure tronque le vecteur à sa taille initiale.

Résultat :

```text
[10, 20]
```

Les modifications partielles ont été annulées.

Si toutes les conversions réussissent, `DropGuard::dismiss` désactive le nettoyage et récupère la valeur protégée.

### 32.5. Cas d'utilisation

- Transactions mémoire.
- Restauration d'un état.
- Nettoyage temporaire.
- Annulation d'une modification partielle.
- Gestion de ressources.
- Protection d'une opération susceptible d'échouer.

Attention : un nettoyage déclenché par Drop doit être conçu avec soin. Il ne faut pas y placer une opération susceptible de provoquer un double panic.

---

## 33. CONJURE_ZST : CRÉATION DE TYPES DE TAILLE NULLE

### 33.1. Qu'est-ce qu'un ZST ?

ZST signifie Zero-Sized Type.

Il s'agit d'un type dont la taille mémoire est nulle.

Exemple :

```rust
struct Marqueur;
```

On peut vérifier sa taille :

```rust
println!("{}", std::mem::size_of::<Marqueur>());
```

Résultat :

```text
0
```

D'autres exemples :

- `()`
- Certaines structures sans champs.
- Certains types marqueurs génériques.

### 33.2. Pourquoi les ZST sont-ils utiles ?

Les ZST permettent de représenter des informations de typage sans ajouter de coût de stockage.

Ils sont notamment utilisés pour :

- Les marqueurs de typage.
- Les tokens d'accès.
- Les abstractions génériques.
- Les itérateurs.
- Les garanties statiques.
- Les systèmes de permissions exprimés par les types.

### 33.3. std::mem::conjure_zst

Rust 1.100 introduit une fonction unsafe dédiée à la création de valeurs de types de taille nulle habités.

Exemple conceptuel :

```rust
use std::mem;

struct Marqueur;

fn main() {
    let valeur = unsafe {
        mem::conjure_zst::<Marqueur>()
    };

    let _ = valeur;
}
```

Cette fonction est unsafe parce que le fait qu'un type soit de taille nulle ne signifie pas automatiquement que toutes les valeurs de ce type peuvent être créées sans respecter des invariants supplémentaires.

Par exemple, certains types marqueurs représentent une permission ou un état de sécurité.

Créer artificiellement une telle valeur peut violer les garanties d'une bibliothèque.

**Règle essentielle :** ne jamais utiliser cette fonction simplement parce que `size_of::<T>() == 0`. Il faut également garantir que la création de la valeur respecte les invariants du type.

---

## 34. CARGO 1.100 : SÉCURITÉ ET CHAÎNE LOGISTIQUE

### 34.1. Sécurité de la chaîne d'approvisionnement

Une application Rust peut dépendre de dizaines ou de centaines de crates.

Chaque dépendance constitue une partie de la chaîne d'approvisionnement logicielle.

Une dépendance compromise ou malveillante peut introduire des risques importants.

Rust 1.100 apporte plusieurs améliorations à Cargo dans ce domaine.

### 34.2. Minimum de maturité des dépendances

Cargo introduit une configuration permettant d'imposer un délai minimal entre la publication d'une version et son utilisation lors de la résolution des dépendances.

Cette fonctionnalité est appelée :

`min-publish-age`

Son objectif est de limiter l'exposition aux versions malveillantes publiées très récemment.

Exemple :

```toml
[registry]
global-min-publish-age = "3 days"
```

Avec cette configuration, Cargo évite de sélectionner les versions trop récentes lorsqu'il résout les dépendances.

### 34.3. Pourquoi cette protection est-elle intéressante ?

Imaginons qu'une dépendance publie une nouvelle version compromise.

Sans délai de maturité :

- La version peut être sélectionnée immédiatement.
- Une mise à jour automatique peut l'intégrer.
- Le code compromis peut être téléchargé et compilé.

Avec un délai de trois jours :

- La nouvelle version est temporairement écartée.
- Les responsables du projet disposent de davantage de temps pour détecter une anomalie.
- Les versions antérieures peuvent continuer à être utilisées.

Cette protection n'est pas absolue.

Elle ne remplace ni l'audit des dépendances, ni la surveillance de sécurité, ni les mises à jour correctives urgentes.

### 34.4. Dépendances inutilisées

Cargo 1.100 améliore la détection des dépendances déclarées mais non utilisées.

Cette fonctionnalité est contrôlée par la table `[lints.cargo]`.

Exemple :

```toml
[lints.cargo]
unused_dependencies = "warn"
```

Cargo peut alors signaler une dépendance inutile.

Exemple de message :

```text
warning: unused dependency `tracing-subscriber`
```

Pourquoi supprimer les dépendances inutilisées ?

- Réduire les temps de compilation.
- Réduire la taille de l'arbre de dépendances.
- Limiter la surface d'attaque.
- Simplifier la maintenance.
- Éviter les dépendances superflues.

Attention : la détection dépend des cibles compilées.

Une dépendance utilisée uniquement par un autre binaire ou une cible spécifique peut ne pas être détectée comme utilisée lors d'une compilation partielle.

Les dépendances de développement ont également des limitations spécifiques.

### 34.5. Cargo.lock et reproductibilité

`Cargo.lock` conserve les versions exactes des dépendances sélectionnées.

Exemple :

```toml
[dependencies]
serde = "1"
```

La contrainte autorise différentes versions compatibles.

Mais le fichier `Cargo.lock` enregistre la version effectivement sélectionnée.

Cela permet de reproduire plus fidèlement les environnements de compilation.

Pour les applications, il est généralement recommandé de versionner `Cargo.lock`.

Pour les bibliothèques publiées, sa gestion est différente : les consommateurs résolvent leurs propres dépendances, et le fichier de verrouillage du package n'impose pas leurs versions.

### 34.6. cargo install et Cargo.lock

Il faut distinguer deux comportements :

- Lorsqu'un Cargo.lock est fourni dans le package installé, Cargo l'utilise par défaut dans le comportement documenté de la version 1.100.
- L'option `--locked` impose de ne pas modifier la résolution verrouillée et échoue si les conditions ne sont pas satisfaites.

Exemple :

```bash
cargo install mon-outil --locked
```

Cette commande est utile lorsque la reproductibilité est importante.

---

## 35. BONNES PRATIQUES EN RUST

### 35.1. Privilégier l'immuabilité

Préférer :

```rust
let valeur = 42;
```

À :

```rust
let mut valeur = 42;
```

lorsqu'aucune modification n'est nécessaire.

### 35.2. Préférer les emprunts aux clones inutiles

Éviter de dupliquer des données volumineuses sans nécessité.

```rust
fn afficher(nom: &str) {
    println!("{nom}");
}
```

### 35.3. Utiliser Result pour les erreurs attendues

Préférer :

```rust
fn lire() -> Result<String, std::io::Error> {
    std::fs::read_to_string("config.txt")
}
```

Plutôt que de provoquer systématiquement des panics avec `unwrap()`.

### 35.4. Préférer les API sûres

Privilégier les abstractions sûres de la bibliothèque standard avant de recourir à `unsafe`.

### 35.5. Documenter les API publiques

Utiliser :

- `///` pour les éléments publics.
- `//!` pour la documentation d'un module ou d'un crate.

### 35.6. Garder les fonctions simples

Une fonction devrait idéalement avoir une responsabilité clairement définie.

### 35.7. Utiliser les outils officiels

```bash
cargo fmt
cargo clippy
cargo test
cargo check
```

### 35.8. Auditer les dépendances

Outils intéressants :

```bash
cargo tree
cargo audit
cargo deny
```

`cargo audit` et `cargo deny` sont des outils externes à installer.

Ils peuvent contribuer à détecter des vulnérabilités, des licences problématiques et des dépendances indésirables.

---

## 36. ERREURS FRÉQUENTES ET SOLUTIONS

| Erreur | Cause | Solution |
|---|---|---|
| Use of moved value | Propriété transférée | Emprunter ou cloner |
| Cannot borrow as mutable | Variable ou emprunt non mutable | Vérifier `mut` et les emprunts |
| Borrow checker error | Emprunts incompatibles | Réduire leur portée |
| Lifetime may not live long enough | Référence trop courte | Corriger les relations de durée de vie |
| Mismatched types | Types incompatibles | Corriger ou convertir les types |
| Trait bound not satisfied | Trait requis absent | Implémenter le trait ou ajouter une contrainte |
| Cannot find function | Élément non importé ou inaccessible | Vérifier `use`, `mod` et `pub` |
| Index out of bounds | Index invalide | Utiliser `get()` |
| unwrap on None | Valeur absente | Traiter le cas `None` |
| unwrap on Err | Opération échouée | Propager ou traiter l'erreur |

### 36.1. Comprendre les messages du compilateur

Rust fournit généralement :

- Une description de l'erreur.
- Le fichier et la ligne concernés.
- Une indication de l'origine du problème.
- Une explication.
- Parfois une suggestion de correction.

Il est recommandé de lire les messages complets plutôt que de se limiter à la première ligne.

---

## 37. COMMANDES ESSENTIELLES

### Rustup

```bash
rustup update
rustup update stable
rustup show
rustup toolchain list
rustup target list
rustup target add <target>
```

### Rustc

```bash
rustc main.rs
rustc --version
rustc --explain E0382
```

`rustc --explain` permet d'obtenir une explication détaillée d'un code d'erreur.

### Cargo

```bash
cargo new projet
cargo new projet --lib

cargo check
cargo build
cargo build --release

cargo run
cargo test

cargo fmt
cargo clippy

cargo doc
cargo doc --open

cargo clean
cargo update
cargo tree
cargo audit
```

### Dépendances

```bash
cargo add serde
cargo add tokio --features full
cargo remove serde
cargo tree
```

Certaines commandes, comme `cargo add`, sont intégrées à Cargo moderne.

Les outils externes, comme `cargo audit`, nécessitent une installation distincte.

---

## 38. RESSOURCES OFFICIELLES ET POUR APPROFONDIR

### Documentation officielle

- Site officiel : https://www.rust-lang.org/
- The Rust Programming Language : https://doc.rust-lang.org/book/
- Rust Reference : https://doc.rust-lang.org/reference/
- Standard Library : https://doc.rust-lang.org/std/
- Cargo Book : https://doc.rust-lang.org/cargo/
- Rust by Example : https://doc.rust-lang.org/rust-by-example/
- Rustdoc : https://doc.rust-lang.org/rustdoc/
- Rustonomicon : https://doc.rust-lang.org/nomicon/
- Rust API Guidelines : https://rust-lang.github.io/api-guidelines/

### Suivre les évolutions du langage

- Blog officiel : https://blog.rust-lang.org/
- Annonces de publication : https://blog.rust-lang.org/releases/
- Rust GitHub : https://github.com/rust-lang/rust
- Rust RFC : https://github.com/rust-lang/rfcs
- Rust Internals : https://internals.rust-lang.org/

### Outils complémentaires

- Crates.io : https://crates.io/
- Docs.rs : https://docs.rs/
- Rust Playground : https://play.rust-lang.org/
- Rust Analyzer : https://rust-analyzer.github.io/
- Clippy : https://doc.rust-lang.org/clippy/
- Miri : https://github.com/rust-lang/miri

---

## 39. PARCOURS D'APPRENTISSAGE RECOMMANDÉ

Pour maîtriser Rust, il est préférable de progresser par étapes.

| Niveau | Concepts à maîtriser |
|---|---|
| Débutant | Syntaxe, variables, types, fonctions, conditions, boucles |
| Débutant avancé | Ownership, borrowing, String, slices |
| Intermédiaire | Structures, enums, Option, Result, collections |
| Intermédiaire avancé | Traits, génériques, lifetimes, itérateurs |
| Avancé | Smart pointers, modules, macros, tests |
| Avancé supérieur | Threads, Send, Sync, Mutex, Arc |
| Expert | Async, unsafe, allocateurs, optimisation, internals |

### Projets pratiques pour progresser

#### Niveau 1 : Fondamentaux

- Calculatrice en ligne de commande.
- Convertisseur d'unités.
- Jeu de devinettes.
- Gestionnaire de notes.

#### Niveau 2 : Intermédiaire

- Gestionnaire de fichiers.
- Parseur de configuration.
- Gestionnaire de tâches.
- Système de stockage JSON.

#### Niveau 3 : Avancé

- Serveur HTTP.
- Client TCP.
- API REST.
- Gestionnaire de connexions.
- Application asynchrone avec Tokio.

#### Niveau 4 : Expert

- Allocateur personnalisé.
- Structure de données générique.
- Moteur de traitement parallèle.
- Parseur bas niveau.
- Composant système utilisant du code unsafe.

---

## CONCLUSION

Rust est un langage qui repose sur une philosophie particulière : rendre les erreurs difficiles à produire, sans sacrifier les performances ni le contrôle du système.

Son modèle de propriété, son système de types, ses traits et son compilateur permettent de construire des logiciels robustes et efficaces.

Les éléments à retenir absolument sont :

1. **Ownership** : chaque valeur possède un propriétaire.
2. **Borrowing** : les références permettent d'utiliser une valeur sans en prendre la propriété.
3. **Lifetimes** : le compilateur vérifie la validité des références.
4. **Traits** : ils définissent les comportements communs.
5. **Result et Option** : ils rendent les situations d'erreur et d'absence explicites.
6. **Cargo** : il centralise les outils de développement.
7. **Send et Sync** : ils contribuent à la sécurité de la concurrence.
8. **Unsafe** : il permet certaines opérations bas niveau sous la responsabilité du développeur.
9. **Zero-cost abstractions** : Rust permet de construire des abstractions performantes.
10. **Rust 1.100** : renforce le système de types, les allocations personnalisées, la gestion des ressources et la sécurité de la chaîne d'approvisionnement.

**La meilleure manière d'apprendre Rust reste de pratiquer : lire les messages du compilateur, comprendre les erreurs d'ownership et construire progressivement des projets réels.**

---

*Fin de la documentation.*
*Référence technique : Rust 1.100.1 — Édition Rust 2024.*
