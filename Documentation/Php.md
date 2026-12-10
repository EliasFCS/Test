# PHP 8.6 — Documentation technique complète

> **Guide d'apprentissage et de référence**
>
> Version : PHP 8.6.0  
> Date de publication : 19 novembre 2026  
> Niveau : Débutant → Intermédiaire → Avancé  
> Langage : PHP  
> Documentation : Nouveautés, fonctionnalités, syntaxe, performances et migration.

---

# 📚 SOMMAIRE

1. [Introduction à PHP 8.6](#1--introduction-à-php-86)
2. [Prérequis et environnement](#2--prérequis-et-environnement)
3. [Application partielle de fonction](#3--application-partielle-de-fonction)
4. [La classe Time\Duration](#4--la-classe-timeduration)
5. [L'API Io\Poll](#5--lapi-iopoll)
6. [La fonction clamp()](#6--la-fonction-clamp)
7. [L'énumération SortDirection](#7--lénumération-sortdirection)
8. [Les propriétés readonly avec valeurs par défaut](#8--les-propriétés-readonly-avec-valeurs-par-défaut)
9. [Les améliorations de réflexion](#9--les-améliorations-de-réflexion)
10. [La gestion des archives ZIP en mémoire](#10--la-gestion-des-archives-zip-en-mémoire)
11. [Les améliorations de gestion des flux](#11--les-améliorations-de-gestion-des-flux)
12. [Les améliorations de sécurité](#12--les-améliorations-de-sécurité)
13. [Les dépréciations et changements incompatibles](#13--les-dépréciations-et-changements-incompatibles)
14. [Les optimisations de performances](#14--les-optimisations-de-performances)
15. [Les bonnes pratiques de développement](#15--les-bonnes-pratiques-de-développement)
16. [Migrer un projet vers PHP 8.6](#16--migrer-un-projet-vers-php-86)
17. [Exemple de projet pratique](#17--exemple-de-projet-pratique)
18. [Résumé des nouveautés](#18--résumé-des-nouveautés)
19. [Ressources officielles](#19--ressources-officielles)

---

# 1. Introduction à PHP 8.6

## 1.1. Qu'est-ce que PHP ?

PHP (PHP: Hypertext Preprocessor) est un langage de programmation principalement utilisé pour le développement web côté serveur.

Il permet notamment de :

- Créer des sites web dynamiques.
- Développer des API REST.
- Gérer des bases de données.
- Créer des systèmes d'authentification.
- Construire des applications web.
- Manipuler des fichiers.
- Développer des applications métier.
- Concevoir des systèmes de traitement automatisés.

PHP s'exécute généralement sur un serveur et produit du contenu qui peut être transmis au navigateur.

Exemple :

```php
<?php

$message = "Bienvenue sur mon site !";

echo $message;
```

Résultat :

```text
Bienvenue sur mon site !
```

## 1.2. Qu'est-ce que PHP 8.6 ?

PHP 8.6 est une version majeure du langage publiée le 19 novembre 2026.

Cette version apporte plusieurs évolutions destinées à améliorer :

- La lisibilité du code.
- La réutilisation des fonctions.
- La gestion des durées.
- Les performances des applications.
- Le traitement des entrées/sorties.
- La sécurité.
- La réflexion et l'introspection.
- La robustesse des applications.

Elle introduit notamment de nouvelles fonctionnalités natives qui évitent de devoir réinventer certaines solutions avec du code personnalisé.

## 1.3. Les principales nouveautés

| Fonctionnalité | Utilité |
|---|---|
| Partial Function Application | Préconfigurer des arguments de fonction. |
| Time\Duration | Représenter des durées avec précision. |
| Io\Poll | Surveiller efficacement plusieurs flux. |
| clamp() | Encadrer une valeur dans un intervalle. |
| SortDirection | Standardiser les directions de tri. |
| Readonly defaults | Déclarer des propriétés readonly avec une valeur initiale. |
| ReflectionParameter | Lire les commentaires associés aux paramètres. |
| ReflectionProperty | Vérifier les possibilités de lecture et d'écriture. |
| ZipArchive | Manipuler des archives ZIP en mémoire. |

---

# 2. Prérequis et environnement

Avant d'utiliser les fonctionnalités présentées dans cette documentation, il faut disposer d'un environnement compatible.

## 2.1. Vérifier la version de PHP

Dans un terminal :

```bash
php -v
```

Pour obtenir uniquement la version :

```bash
php -r "echo PHP_VERSION;"
```

Pour vérifier que la version est au minimum PHP 8.6 :

```php
<?php

if (PHP_VERSION_ID < 80600) {
    throw new RuntimeException(
        "PHP 8.6 ou supérieur est nécessaire."
    );
}

echo "Environnement compatible.";
```

`PHP_VERSION_ID` est un entier représentant la version de PHP.

Par exemple :

- PHP 8.5.0 : `80500`
- PHP 8.6.0 : `80600`
- PHP 8.7.0 : `80700`

## 2.2. Vérifier les extensions disponibles

Certaines fonctionnalités dépendent d'extensions PHP.

Pour afficher les extensions installées :

```bash
php -m
```

Pour consulter la configuration :

```bash
php --ini
```

Pour vérifier une extension :

```php
<?php

if (extension_loaded('zip')) {
    echo "Extension ZIP disponible.";
} else {
    echo "Extension ZIP absente.";
}
```

**Important :** toutes les nouveautés de PHP 8.6 ne nécessitent pas une extension supplémentaire. Certaines appartiennent directement au langage ou au moteur PHP.

---

# 3. Application partielle de fonction

## 3.1. Présentation

L'application partielle de fonction (Partial Function Application) est une nouvelle fonctionnalité de PHP 8.6.

Elle permet de préparer une fonction en lui fournissant certains arguments à l'avance, tout en laissant les autres arguments à renseigner ultérieurement.

Le résultat est une `Closure`, c'est-à-dire une fonction anonyme pouvant être exécutée plus tard.

Cette fonctionnalité est particulièrement utile pour :

- Réutiliser des fonctions avec des paramètres prédéfinis.
- Créer des callbacks.
- Simplifier les traitements de tableaux.
- Éviter les fonctions anonymes répétitives.
- Construire des fonctions spécialisées à partir de fonctions génériques.

## 3.2. Comprendre le problème avant PHP 8.6

Imaginons une fonction qui vérifie si une version de PHP est supérieure ou égale à une version donnée.

```php
<?php

function isVersionSupported(
    string $version,
    string $minimum
): bool {
    return version_compare(
        $version,
        $minimum,
        '>='
    );
}

var_dump(isVersionSupported('8.6', '8.5'));
```

Si nous souhaitons utiliser cette fonction dans `array_filter()`, nous devons généralement créer une fonction anonyme :

```php
<?php

$versions = [
    '8.4',
    '8.5',
    '8.6',
    '8.7',
    '9.0'
];

$result = array_filter(
    $versions,
    fn($version) => isVersionSupported(
        $version,
        '8.6'
    )
);

print_r($result);
```

Cette solution fonctionne, mais elle nécessite de répéter l'appel à la fonction dans une closure.

## 3.3. Nouvelle syntaxe avec PHP 8.6

PHP 8.6 permet d'utiliser des marqueurs de remplacement directement dans un appel de fonction.

Les deux principaux marqueurs sont :

| Marqueur | Signification |
|---|---|
| `?` | Représente exactement un argument à fournir ultérieurement. |
| `...` | Représente les arguments restants. |

Exemple :

```php
<?php

$versions = [
    '8.4',
    '8.5',
    '8.6',
    '8.7',
    '9.0'
];

$result = array_filter(
    $versions,
    version_compare(?, '8.6', '>=')
);

print_r($result);
```

Explication :

```php
version_compare(?, '8.6', '>=')
```

PHP comprend que :

- Le premier argument sera fourni ultérieurement.
- Le deuxième argument sera toujours `'8.6'`.
- Le troisième argument sera toujours `'>='`.

Une closure est alors créée automatiquement.

Le code est équivalent à :

```php
<?php

$callback = static fn(string $version): bool =>
    version_compare($version, '8.6', '>=');
```

## 3.4. Utiliser plusieurs marqueurs `?`

Il est possible de laisser plusieurs arguments à renseigner.

```php
<?php

function calculateVolume(
    int $length,
    int $width,
    int $height
): int {
    return $length * $width * $height;
}

$calculate = calculateVolume(?, 3, ?);

echo $calculate(2, 4);

// Résultat : 24
```

Explication :

- La longueur est fournie ultérieurement.
- La largeur est fixée à `3`.
- La hauteur est fournie ultérieurement.

L'appel :

```php
$calculate(2, 4);
```

équivaut à :

```php
calculateVolume(2, 3, 4);
```

## 3.5. Utiliser le marqueur `...`

Le marqueur `...` permet de laisser tous les arguments non précisés à fournir ultérieurement.

```php
<?php

function calculatePrice(
    float $price,
    float $tax,
    float $discount
): float {
    return $price + $tax - $discount;
}

$calculate = calculatePrice(100, ...);

echo $calculate(20, 10);

// Résultat : 110
```

Les arguments fournis ultérieurement correspondent aux paramètres restants dans leur ordre normal.

Le marqueur `...` peut également retarder un appel dont tous les arguments sont déjà renseignés :

```php
<?php

function addition(int $a, int $b): int
{
    return $a + $b;
}

$calculate = addition(10, 20, ...);

echo $calculate();

// Résultat : 30
```

## 3.6. Utiliser des arguments nommés

PHP 8.6 permet également de combiner les arguments nommés avec les marqueurs de remplacement.

```php
<?php

function createUser(
    string $name,
    string $role,
    bool $active
): array {
    return [
        'name' => $name,
        'role' => $role,
        'active' => $active
    ];
}

$createAdmin = createUser(
    role: 'admin',
    name: ?,
    active: true
);

print_r($createAdmin('Thomas'));
```

Résultat :

```php
Array
(
    [name] => Thomas
    [role] => admin
    [active] => 1
)
```

Les paramètres de la closure suivent l'ordre dans lequel les marqueurs ont été écrits.

## 3.7. Règles importantes

1. `?` représente exactement un argument.
2. Chaque argument représenté par `?` devient obligatoire dans la closure.
3. `...` représente les arguments qui n'ont pas été explicitement renseignés.
4. `...` ne peut apparaître qu'une seule fois.
5. `...` doit être le dernier argument.
6. Les types des paramètres sont conservés.
7. Le résultat est une closure et non le résultat immédiat de la fonction.

## 3.8. Quand utiliser cette fonctionnalité ?

Utilise l'application partielle lorsque tu souhaites créer plusieurs variantes d'une même fonction sans répéter sa logique.

Exemple concret :

```php
<?php

function applyDiscount(
    float $price,
    float $discount
): float {
    return $price - ($price * $discount / 100);
}

$discount10 = applyDiscount(?, 10);
$discount20 = applyDiscount(?, 20);
$discount50 = applyDiscount(?, 50);

echo $discount10(100); // 90
echo $discount20(100); // 80
echo $discount50(100); // 50
```

**À retenir :** l'application partielle permet de transformer une fonction générale en plusieurs fonctions spécialisées.

---

# 4. La classe Time\Duration

## 4.1. Présentation

PHP 8.6 introduit la classe native :

```php
\Time\Duration
```

Elle permet de représenter une durée écoulée.

Une durée représente une quantité de temps indépendante :

- D'une date précise.
- D'un fuseau horaire.
- D'un calendrier.
- D'une heure de début.

Elle est particulièrement adaptée aux :

- Délais d'attente.
- Timeouts.
- Chronométrages.
- Mesures de performances.
- Systèmes de retry.
- Opérations asynchrones.

## 4.2. Pourquoi cette classe est-elle utile ?

Avant PHP 8.6, les développeurs utilisaient souvent des entiers pour représenter des durées.

Exemple :

```php
<?php

$timeout = 30_000_000;

usleep($timeout);
```

Le problème est que le nombre ne permet pas de savoir immédiatement quelle unité est utilisée.

S'agit-il de secondes, de millisecondes ou de microsecondes ?

Avec `Time\Duration`, le code devient plus explicite.

```php
<?php

use Time\Duration;

$timeout = Duration::fromSeconds(30);
```

La durée est maintenant clairement exprimée.

## 4.3. Créer une durée

La classe propose plusieurs méthodes de création.

```php
<?php

use Time\Duration;

$oneSecond = Duration::fromSeconds(1);

$milliseconds = Duration::fromMilliseconds(500);

$microseconds = Duration::fromMicroseconds(250);

$minutes = Duration::fromMinutes(5);

$hours = Duration::fromHours(2);
```

Ces méthodes retournent des objets `Duration`.

## 4.4. Comprendre la précision

`Time\Duration` prend en charge une précision à la nanoseconde.

Une seconde correspond à :

```text
1 seconde = 1 000 millisecondes

1 seconde = 1 000 000 microsecondes

1 seconde = 1 000 000 000 nanosecondes
```

Exemple :

```php
<?php

use Time\Duration;

$duration = Duration::fromMilliseconds(1500);

echo $duration->seconds;
echo $duration->nanoseconds;
```

Les propriétés principales sont :

| Propriété | Description |
|---|---|
| `seconds` | Nombre de secondes entières. |
| `nanoseconds` | Fraction de seconde en nanosecondes. |
| `negative` | Indique si la durée est négative. |

Les valeurs `seconds` et `nanoseconds` sont stockées sans le signe.

La propriété `negative` indique le signe de la durée.

## 4.5. Additionner des durées

La méthode `add()` permet d'additionner deux durées.

```php
<?php

use Time\Duration;

$first = Duration::fromSeconds(10);

$second = Duration::fromSeconds(20);

$total = $first->add($second);

echo $total->seconds;

// Résultat : 30
```

## 4.6. Soustraire des durées

La méthode `sub()` permet de soustraire une durée à une autre.

```php
<?php

use Time\Duration;

$first = Duration::fromSeconds(50);

$second = Duration::fromSeconds(20);

$result = $first->sub($second);

echo $result->seconds;

// Résultat : 30
```

Une durée négative peut également être obtenue lorsque le résultat de la soustraction est inférieur à zéro.

## 4.7. Multiplier une durée

La méthode `multiplyBy()` permet de multiplier une durée par un entier.

```php
<?php

use Time\Duration;

$duration = Duration::fromSeconds(5);

$result = $duration->multiplyBy(3);

echo $result->seconds;

// Résultat : 15
```

## 4.8. Inverser le signe

La méthode `negate()` permet d'inverser le signe d'une durée.

```php
<?php

use Time\Duration;

$duration = Duration::fromSeconds(10);

$negative = $duration->negate();

var_dump($negative->negative);

// Résultat : bool(true)
```

## 4.9. Obtenir une durée positive

La méthode `absolute()` retourne la valeur absolue d'une durée.

```php
<?php

use Time\Duration;

$duration = Duration::fromSeconds(10)->negate();

$positive = $duration->absolute();

var_dump($positive->negative);

// Résultat : bool(false)
```

## 4.10. Comparer des durées

Les objets `Duration` peuvent être comparés directement.

```php
<?php

use Time\Duration;

$short = Duration::fromSeconds(10);

$long = Duration::fromSeconds(30);

var_dump($short < $long);

// true

var_dump($short > $long);

// false

var_dump($short == $long);

// false
```

La classe propose également une méthode `compare()`.

## 4.11. Exemple : système de temporisation

```php
<?php

use Time\Duration;

function calculateRetryDelay(
    Duration $baseDelay,
    Duration $step,
    int $attempt
): Duration {

    return $baseDelay->add(
        $step->multiplyBy(2 ** $attempt)
    );
}

$delay = calculateRetryDelay(
    Duration::fromSeconds(1),
    Duration::fromMilliseconds(100),
    3
);

echo $delay->seconds;
echo $delay->nanoseconds;
```

Le principe est celui du backoff exponentiel : le délai augmente progressivement après chaque tentative.

## 4.12. Time\Duration ou DateInterval ?

Ces deux classes ne répondent pas au même besoin.

| Time\Duration | DateInterval |
|---|---|
| Représente un temps écoulé fixe. | Représente un intervalle calendaire. |
| Précision nanoseconde. | Unités calendaires. |
| Adaptée aux timeouts. | Adaptée aux dates. |
| Indépendante des fuseaux horaires. | Utilisée avec les opérations calendaires. |

Exemple :

```php
<?php

use Time\Duration;

$timeout = Duration::fromMinutes(5);
```

Pour manipuler une date :

```php
<?php

$date = new DateTimeImmutable('2026-12-10');

$interval = new DateInterval('P1M');

$newDate = $date->add($interval);

echo $newDate->format('Y-m-d');
```

**À retenir :** utilise `Duration` pour mesurer une quantité de temps fixe et `DateInterval` pour manipuler des intervalles calendaires.

---

# 5. L'API Io\Poll

## 5.1. Présentation

PHP 8.6 introduit une nouvelle API de surveillance des entrées/sorties :

```php
Io\Poll
```

Elle permet de surveiller plusieurs flux simultanément.

Cette fonctionnalité est particulièrement intéressante pour :

- Les serveurs réseau.
- Les applications TCP.
- Les serveurs Web.
- Les systèmes de communication.
- Les applications événementielles.
- Les boucles d'événements.
- Les systèmes gérant de nombreuses connexions simultanées.

## 5.2. Comprendre le problème

Imaginons un serveur qui doit surveiller plusieurs connexions réseau.

Une solution traditionnelle consiste à utiliser :

```php
stream_select()
```

Cette fonction permet de vérifier quels flux sont prêts à être lus ou écrits.

Cependant, elle présente des limites de scalabilité selon les systèmes et les configurations.

PHP 8.6 introduit une API plus moderne qui s'appuie sur les mécanismes natifs du système d'exploitation.

## 5.3. Les mécanismes utilisés

Selon la plateforme, PHP peut utiliser :

| Mécanisme | Plateforme |
|---|---|
| epoll | Linux |
| kqueue | BSD et macOS |
| Event Ports | Solaris et systèmes compatibles |
| WSAPoll | Windows |

Le développeur n'a pas besoin de sélectionner manuellement le mécanisme correspondant à son système.

L'API se charge de choisir l'implémentation appropriée.

## 5.4. Les principales classes

L'API utilise notamment :

```php
Io\Poll\Context
Io\Poll\Event
```

`Context` représente le contexte de surveillance des flux.

`Event` permet de définir les événements que l'application souhaite surveiller.

Exemple de catégories d'événements :

- Lecture disponible.
- Écriture possible.
- Événement lié à un flux.

## 5.5. Exemple de serveur TCP

Voici un exemple simplifié inspiré de l'API officielle.

```php
<?php

use Io\Poll\Context;
use Io\Poll\Event;

// Création du serveur TCP.
$server = stream_socket_server(
    'tcp://0.0.0.0:8080'
);

if ($server === false) {
    throw new RuntimeException(
        'Impossible de créer le serveur.'
    );
}

// Création du contexte de polling.
$poll = new Context();

// Surveillance des événements de lecture.
$poll->add(
    new StreamPollHandle($server),
    [Event::Read]
);

while (true) {

    // Attend les événements disponibles.
    foreach ($poll->wait() as $watcher) {

        $stream = $watcher
            ->getHandle()
            ->getStream();

        // Nouvelle connexion.
        if ($stream === $server) {

            $client = stream_socket_accept($server);

            if ($client === false) {
                continue;
            }

            $poll->add(
                new StreamPollHandle($client),
                [Event::Read]
            );

            continue;
        }

        // Lecture des données.
        $data = fread($stream, 8192);

        // Déconnexion du client.
        if ($data === '' || $data === false) {

            $watcher->remove();

            fclose($stream);

            continue;
        }

        // Réponse au client.
        fwrite($stream, $data);
    }
}
```

Cet exemple illustre le principe de fonctionnement.

`StreamPollHandle` représente le gestionnaire de flux utilisé par l'API.

## 5.6. Comprendre le fonctionnement

Le fonctionnement général est le suivant :

1. Le serveur crée un flux réseau.
2. Le contexte `Context` est initialisé.
3. Le flux est ajouté à la surveillance.
4. PHP attend qu'un événement soit disponible.
5. L'application récupère les événements détectés.
6. Elle traite les flux concernés.
7. Elle continue à surveiller les connexions.

L'intérêt principal est d'éviter de vérifier constamment chaque connexion individuellement.

## 5.7. Io\Poll et les applications asynchrones

Cette API constitue une base intéressante pour les bibliothèques qui gèrent des boucles d'événements.

Par exemple :

- ReactPHP.
- AMPHP.

Elle ne transforme pas automatiquement n'importe quel script PHP en application asynchrone.

Il faut toujours concevoir une architecture adaptée à la gestion des événements, des connexions et des opérations non bloquantes.

**À retenir :** `Io\Poll` est principalement destiné aux développeurs qui construisent des applications réseau ou des systèmes événementiels avancés.

---

# 6. La fonction clamp()

## 6.1. Présentation

PHP 8.6 introduit une nouvelle fonction native :

```php
clamp()
```

Elle permet de limiter une valeur à un intervalle défini.

Sa syntaxe générale :

```php
clamp($value, $min, $max);
```

| Paramètre | Description |
|---|---|
| `$value` | Valeur à contrôler. |
| `$min` | Limite minimale. |
| `$max` | Limite maximale. |

La fonction retourne :

- La borne minimale si la valeur est trop petite.
- La valeur originale si elle est dans l'intervalle.
- La borne maximale si elle est trop grande.

## 6.2. Exemple simple

```php
<?php

var_dump(clamp(-10, 0, 100));

// int(0)

var_dump(clamp(50, 0, 100));

// int(50)

var_dump(clamp(110, 0, 100));

// int(100)
```

## 6.3. Comprendre visuellement

Imaginons un système dans lequel une valeur doit obligatoirement rester entre 0 et 100.

```text
Valeur reçue : -10

Intervalle : 0 à 100

Résultat : 0
```

```text
Valeur reçue : 50

Intervalle : 0 à 100

Résultat : 50
```

```text
Valeur reçue : 150

Intervalle : 0 à 100

Résultat : 100
```

## 6.4. Comparaison avec les anciennes versions

Avant PHP 8.6, il était possible d'obtenir le même résultat avec `min()` et `max()`.

```php
<?php

$value = -10;

$result = max(
    0,
    min($value, 100)
);

echo $result;
```

Avec PHP 8.6 :

```php
<?php

$value = -10;

$result = clamp($value, 0, 100);

echo $result;
```

La deuxième solution est plus facile à comprendre.

## 6.5. Exemple : gérer un niveau de volume

```php
<?php

function setVolume(int $volume): int
{
    return clamp($volume, 0, 100);
}

echo setVolume(-20); // 0

echo setVolume(50); // 50

echo setVolume(150); // 100
```

Cette fonction permet de garantir que le volume reste toujours dans une plage valide.

## 6.6. Exemple : contrôler une pagination

```php
<?php

function getPage(
    int $page,
    int $totalPages
): int {

    return clamp(
        $page,
        1,
        $totalPages
    );
}

echo getPage(-5, 20); // 1

echo getPage(10, 20); // 10

echo getPage(100, 20); // 20
```

Dans une application réelle, il faut également gérer le cas où `$totalPages` vaut zéro.

## 6.7. Utilisation avec Time\Duration

`clamp()` peut également fonctionner avec des objets comparables.

Exemple :

```php
<?php

use Time\Duration;

$delay = Duration::fromSeconds(30);

$minimum = Duration::fromMinutes(1);

$maximum = Duration::fromMinutes(10);

$result = clamp(
    $delay,
    min: $minimum,
    max: $maximum
);

echo $result->seconds;

// Résultat : 60
```

**À retenir :** `clamp()` permet de garantir qu'une valeur respecte un intervalle, sans multiplier les conditions.

---

# 7. L'énumération SortDirection

## 7.1. Présentation

PHP 8.6 introduit une énumération native :

```php
SortDirection
```

Elle permet de représenter deux directions de tri :

```php
SortDirection::Ascending
SortDirection::Descending
```

Une énumération (enum) est un type qui définit un ensemble limité de valeurs autorisées.

## 7.2. Pourquoi cette nouveauté ?

Avant PHP 8.6, les développeurs utilisaient différentes conventions pour représenter une direction de tri.

Par exemple :

```php
SORT_ASC
SORT_DESC
```

Ou encore :

```php
'ASC'
'DESC'
```

Le problème est que ces valeurs ne garantissent pas toujours que le développeur transmette une direction valide.

Avec `SortDirection`, le type est explicite.

## 7.3. Exemple simple

```php
<?php

$direction = SortDirection::Ascending;

var_dump($direction);
```

Pour utiliser le tri descendant :

```php
<?php

$direction = SortDirection::Descending;
```

## 7.4. Exemple avec match

```php
<?php

function getSqlDirection(
    SortDirection $direction
): string {

    return match ($direction) {

        SortDirection::Ascending => 'ASC',

        SortDirection::Descending => 'DESC',

    };
}

echo getSqlDirection(
    SortDirection::Ascending
);

// Résultat : ASC
```

Le type `SortDirection` garantit que la fonction reçoit une direction de tri autorisée.

## 7.5. Exemple dans un Query Builder

```php
<?php

class QueryBuilder
{
    private array $orderBy = [];

    public function orderBy(
        string $column,
        SortDirection $direction = SortDirection::Ascending
    ): static {

        $sqlDirection = match ($direction) {

            SortDirection::Ascending => 'ASC',

            SortDirection::Descending => 'DESC',

        };

        $this->orderBy[] = $column . ' ' . $sqlDirection;

        return $this;
    }

    public function getOrderBy(): array
    {
        return $this->orderBy;
    }
}

$query = new QueryBuilder();

$query->orderBy(
    'name',
    SortDirection::Ascending
);

$query->orderBy(
    'created_at',
    SortDirection::Descending
);

print_r($query->getOrderBy());
```

Résultat conceptuel :

```php
[
    'name ASC',
    'created_at DESC'
]
```

Attention : cet exemple construit uniquement des expressions de tri. Dans un véritable Query Builder, les noms de colonnes doivent être validés à partir d'une liste autorisée. Les paramètres SQL classiques ne permettent pas de protéger directement les identifiants de colonnes.

## 7.6. Avantages

- Typage plus strict.
- Meilleure lisibilité.
- Moins d'erreurs de programmation.
- API plus cohérentes.
- Meilleure compatibilité entre bibliothèques.

**À retenir :** utilise `SortDirection` dans les signatures de fonctions et de méthodes qui attendent une direction de tri.

---

# 8. Les propriétés readonly avec valeurs par défaut

## 8.1. Présentation

PHP possède déjà le mot-clé :

```php
readonly
```

Il permet de déclarer une propriété qui ne peut plus être modifiée après son initialisation.

PHP 8.6 apporte une amélioration importante : les propriétés d'instance `readonly` peuvent maintenant déclarer directement une valeur par défaut.

## 8.2. Comprendre readonly

Exemple :

```php
<?php

class User
{
    public readonly string $name;

    public function __construct(string $name)
    {
        $this->name = $name;
    }
}

$user = new User('Thomas');

echo $user->name;
```

Une fois initialisée, la propriété ne peut plus être réaffectée.

```php
<?php

$user->name = 'Lucas';

// Erreur : modification interdite.
```

## 8.3. Avant PHP 8.6

Lorsqu'une classe devait fournir une propriété readonly avec une valeur fixe, il fallait généralement l'initialiser dans le constructeur.

```php
<?php

interface Rule
{
    public string $parser { get; }
}

final readonly class SlugRule implements Rule
{
    public string $parser;

    public function __construct()
    {
        $this->parser = SlugParser::class;
    }
}
```

## 8.4. Avec PHP 8.6

Il est désormais possible de déclarer directement la valeur par défaut.

```php
<?php

interface Rule
{
    public string $parser { get; }
}

final readonly class SlugRule implements Rule
{
    public string $parser = SlugParser::class;
}
```

Le constructeur n'est plus nécessaire.

## 8.5. Pourquoi est-ce intéressant ?

Cette évolution permet :

- De réduire le code répétitif.
- De simplifier les classes immuables.
- De faciliter l'implémentation d'interfaces.
- De mieux exprimer les propriétés constantes d'un objet.

## 8.6. Une règle importante

La valeur par défaut initialise déjà la propriété.

Il n'est donc pas possible de la remplacer ensuite, même dans le constructeur.

Exemple :

```php
<?php

final readonly class Configuration
{
    public string $environment = 'production';

    public function __construct()
    {
        // Réaffectation interdite.
        // $this->environment = 'development';
    }
}
```

**À retenir :** les valeurs par défaut readonly sont particulièrement utiles pour les classes de configuration, les objets immuables et les implémentations d'interfaces.

---

# 9. Les améliorations de réflexion

## 9.1. Présentation

La réflexion (Reflection) est un mécanisme qui permet d'inspecter un programme pendant son exécution.

Elle permet notamment de récupérer des informations sur :

- Les classes.
- Les méthodes.
- Les propriétés.
- Les fonctions.
- Les paramètres.
- Les types.
- Les attributs.

PHP 8.6 enrichit plusieurs outils de réflexion.

## 9.2. ReflectionParameter::getDocComment()

PHP 8.6 ajoute :

```php
ReflectionParameter::getDocComment()
```

Cette méthode permet de récupérer le commentaire documentaire associé à un paramètre.

Avant cette évolution, il était nécessaire de parser le commentaire général de la méthode pour retrouver les informations concernant chaque paramètre.

### Exemple

```php
<?php

class Database
{
    public function search(
        /** Termes à rechercher */
        string $query,

        /** Nombre maximal de résultats */
        int $limit = 10
    ): array {

        return [];
    }
}

$reflection = new ReflectionParameter(
    [Database::class, 'search'],
    'query'
);

var_dump($reflection->getDocComment());
```

Résultat :

```text
/** Termes à rechercher */
```

### Utilité

Cette fonctionnalité est intéressante pour :

- Les générateurs automatiques de documentation.
- Les outils de développement.
- Les frameworks.
- Les analyseurs de code.
- Les systèmes de validation.
- Les outils d'injection de dépendances.

## 9.3. ReflectionProperty::isReadable()

Cette méthode permet de déterminer si une propriété peut être lue depuis un contexte donné.

```php
<?php

$reflection = new ReflectionProperty(
    User::class,
    'name'
);

var_dump($reflection->isReadable());
```

## 9.4. ReflectionProperty::isWritable()

Cette méthode permet de vérifier si une propriété peut être modifiée depuis un contexte donné.

```php
<?php

$reflection = new ReflectionProperty(
    User::class,
    'name'
);

var_dump($reflection->isWritable());
```

Ces méthodes tiennent compte de différents éléments :

- La visibilité.
- L'état d'initialisation.
- Les property hooks.
- Les propriétés readonly.
- Les méthodes magiques.
- Le contexte d'accès.

Il est également possible de fournir un objet pour effectuer une vérification tenant compte de son état.

### Exemple

```php
<?php

class Article
{
    public string $title = 'PHP 8.6';

    public private(set) string $slug = 'php-86';
}

$article = new Article();

foreach (['title', 'slug'] as $name) {

    $property = new ReflectionProperty(
        Article::class,
        $name
    );

    echo $name . PHP_EOL;

    echo 'Lecture : ' .
        ($property->isReadable(null, $article) ? 'Oui' : 'Non')
        . PHP_EOL;

    echo 'Écriture : ' .
        ($property->isWritable(null, $article) ? 'Oui' : 'Non')
        . PHP_EOL;
}
```

Résultat attendu :

```text
title
Lecture : Oui
Écriture : Oui

slug
Lecture : Oui
Écriture : Non
```

**À retenir :** la réflexion PHP 8.6 permet d'inspecter plus précisément les capacités réelles des propriétés.

---

# 10. La gestion des archives ZIP en mémoire

## 10.1. Présentation

PHP 8.6 introduit deux nouvelles méthodes dans `ZipArchive` :

```php
ZipArchive::openString()
ZipArchive::closeString()
```

Elles permettent de manipuler des archives ZIP directement en mémoire.

Cela évite, dans les cas adaptés, de devoir créer un fichier temporaire sur le disque.

## 10.2. Pourquoi est-ce utile ?

Traditionnellement, la manipulation d'une archive ZIP pouvait nécessiter :

1. La création d'un fichier temporaire.
2. L'écriture des données.
3. L'ouverture de l'archive.
4. La modification du contenu.
5. La fermeture du fichier.
6. La suppression du fichier temporaire.

La manipulation en mémoire simplifie certains traitements.

## 10.3. Cas d'utilisation

Cette fonctionnalité est particulièrement utile pour :

- Générer des archives à télécharger.
- Traiter des fichiers reçus par une API.
- Construire des archives dynamiques.
- Éviter certains accès disque.
- Manipuler des archives dans des traitements temporaires.

## 10.4. Exemple conceptuel

```php
<?php

// Les méthodes openString() et closeString()
// permettent de travailler avec les données
// d'une archive ZIP en mémoire.
//
// Consulter la documentation de ZipArchive
// pour les signatures exactes et les options
// de la version PHP installée.
```

**Important :** l'utilisation de cette API nécessite une extension ZIP compatible avec PHP 8.6.

Pour les archives volumineuses, il faut également tenir compte de la consommation mémoire.

---

# 11. Les améliorations de gestion des flux

## 11.1. Présentation

PHP 8.6 améliore la gestion des erreurs associées aux flux (Streams).

Les flux permettent de manipuler différentes sources de données :

- Fichiers locaux.
- Connexions réseau.
- Données en mémoire.
- Ressources distantes.
- Flux personnalisés.

## 11.2. Gestion structurée des erreurs

PHP 8.6 introduit notamment :

- `StreamErrorMode`
- `StreamException`
- `StreamError`
- `StreamErrorCode`

Ces outils permettent de gérer les erreurs de flux de manière plus structurée.

## 11.3. Exemple avec une exception

```php
<?php

$context = stream_context_create([
    'stream' => [
        'error_mode' => StreamErrorMode::Exception
    ]
]);

try {

    $config = file_get_contents(
        '/etc/app/config.json',
        context: $context
    );

} catch (StreamException $exception) {

    foreach ($exception->getErrors() as $error) {

        echo $error->code->name . PHP_EOL;

        echo $error->message . PHP_EOL;

        echo $error->wrapperName . PHP_EOL;
    }
}
```

L'intérêt est de récupérer des informations structurées au lieu de dépendre uniquement d'un message d'erreur.

## 11.4. Amélioration du comportement des fonctions de fichiers

PHP 8.6 modifie également le comportement de certaines fonctions.

Notamment :

```php
fclose()
file_put_contents()
copy()
```

Elles renvoient désormais `false` lorsque certaines opérations de vidage ou de fermeture du flux échouent, au lieu de masquer ces échecs.

### Exemple

```php
<?php

$result = file_put_contents(
    'example.txt',
    'Contenu du fichier'
);

if ($result === false) {

    echo "Échec de l'écriture.";

} else {

    echo "Écriture réussie.";
}
```

Il est important de vérifier les retours des fonctions de fichiers lorsque les données sont importantes.

---

# 12. Les améliorations de sécurité

## 12.1. Présentation

PHP 8.6 renforce plusieurs comportements par défaut.

L'objectif est de réduire les risques liés à certaines configurations insuffisamment sécurisées.

## 12.2. Sécurisation des sessions

Plusieurs directives de session évoluent.

| Directive | Comportement par défaut |
|---|---|
| session.use_strict_mode | Activé |
| session.cookie_httponly | Activé |
| session.cookie_samesite | Lax |

### session.use_strict_mode

Cette directive permet de refuser certains identifiants de session non valides ou non reconnus.

Elle contribue à limiter les risques liés à la fixation de session.

### session.cookie_httponly

Cette directive empêche normalement JavaScript d'accéder au cookie de session via les API classiques du navigateur.

Elle contribue à limiter le vol de cookies dans certains scénarios de XSS.

### session.cookie_samesite

La valeur `Lax` limite l'envoi du cookie dans certains contextes de navigation intersites.

Elle contribue à réduire certains risques de CSRF.

## 12.3. Vérifier la configuration

```php
<?php

session_start();

var_dump(
    ini_get('session.use_strict_mode')
);

var_dump(
    ini_get('session.cookie_httponly')
);

var_dump(
    ini_get('session.cookie_samesite')
);
```

## 12.4. Bonnes pratiques supplémentaires

Même avec des valeurs par défaut plus sécurisées, il reste important de :

- Régénérer l'identifiant de session après authentification.
- Utiliser HTTPS.
- Protéger les formulaires contre les attaques CSRF.
- Valider les données reçues.
- Échapper les données affichées.
- Ne jamais stocker de mots de passe en clair.
- Utiliser `password_hash()` pour créer les empreintes des mots de passe.
- Utiliser `password_verify()` pour vérifier les mots de passe.

Exemple :

```php
<?php

$password = 'mot-de-passe-exemple';

$hash = password_hash(
    $password,
    PASSWORD_DEFAULT
);

if (password_verify($password, $hash)) {

    echo 'Mot de passe valide.';

}
```

---

# 13. Les dépréciations et changements incompatibles

## 13.1. Comprendre une dépréciation

Une fonctionnalité dépréciée est une fonctionnalité qui reste utilisable dans la version actuelle, mais dont l'utilisation est déconseillée.

Elle peut être supprimée ou devenir incompatible dans une future version.

Une dépréciation doit donc être prise au sérieux.

## 13.2. Principales dépréciations

| Élément | Changement |
|---|---|
| return dans finally | Utilisation dépréciée. |
| Retour de valeur dans __construct() | Déprécié. |
| Retour de valeur dans __destruct() | Déprécié. |
| Générateurs dans certains constructeurs/destructeurs | Dépréciés. |
| Certains noms réservés | Dépréciés comme noms de classes, fonctions ou constantes. |
| Plus de 16 filtres dans php://filter | Déprécié sans option de contexte appropriée. |
| Gestionnaires de session personnalisés incomplets | Dépréciés. |
| metaphone() | Déprécié. |
| mysqli_get_charset() | Déprécié. |
| mysqli::get_charset() | Déprécié. |
| mysqli_stmt_init() | Déprécié. |

D'autres changements concernent également certaines méthodes de `SplFileObject` et `ArrayIterator`.

Il faut consulter le guide officiel de migration pour obtenir la liste exhaustive.

## 13.3. Dépréciation de return dans finally

Exemple problématique :

```php
<?php

function example(): int
{
    try {

        return 10;

    } finally {

        return 20;
    }
}
```

Un `return` dans `finally` peut écraser la valeur retournée par `try` ou `catch`, voire masquer une exception.

Il est préférable de réserver `finally` aux opérations de nettoyage.

Exemple recommandé :

```php
<?php

function example(): int
{
    try {

        return 10;

    } finally {

        // Nettoyage des ressources.
        // Pas de return ici.
    }
}
```

## 13.4. Gestionnaires de session personnalisés

Certains gestionnaires de session personnalisés doivent désormais implémenter correctement :

```php
create_sid()
validateId()
```

Cela permet d'assurer une meilleure gestion de la création et de la validation des identifiants de session.

## 13.5. Erreurs de valeur

PHP 8.6 renforce également la validation de certains paramètres.

Davantage de fonctions peuvent désormais déclencher une :

```php
ValueError
```

Notamment lorsqu'une valeur fournie est hors limites, qu'un drapeau est invalide ou qu'une chaîne contient un octet NUL dans un contexte où il n'est pas autorisé.

Exemple général :

```php
<?php

try {

    // Une opération qui peut recevoir
    // un paramètre invalide.

} catch (ValueError $exception) {

    echo $exception->getMessage();

}
```

**À retenir :** il faut vérifier les fonctions dépréciées et les nouveaux comportements avant de migrer un projet.

---

# 14. Les optimisations de performances

## 14.1. Présentation

PHP 8.6 apporte plusieurs optimisations internes.

Elles visent à améliorer l'exécution de certaines opérations sans obliger les développeurs à modifier leur code.

## 14.2. Optimisation de array_map()

PHP améliore le traitement de `array_map()` lorsqu'il utilise :

- Un callable de première classe.
- Une application partielle de fonction.

Le moteur peut compiler certains de ces traitements sous forme de boucles plus efficaces.

## 14.3. Optimisation de printf()

Les appels à `printf()` bénéficient également d'améliorations internes.

Cette optimisation concerne les opérations de formatage de chaînes.

## 14.4. Mise en cache des closures sans état

PHP 8.6 améliore la mise en cache de certaines closures sans état.

Cela peut éviter des créations répétées d'objets de fonction inutiles.

## 14.5. Optimisation du JSON

L'encodage JSON bénéficie également d'améliorations de performances.

Exemple :

```php
<?php

$data = [
    'name' => 'Thomas',
    'language' => 'PHP',
    'version' => '8.6',
    'active' => true
];

$json = json_encode(
    $data,
    JSON_PRETTY_PRINT
);

echo $json;
```

## 14.6. Faut-il modifier son code ?

Non, pas nécessairement.

Ces optimisations sont principalement internes au moteur.

La meilleure approche consiste à :

1. Écrire un code propre.
2. Éviter les optimisations prématurées.
3. Mesurer les performances.
4. Identifier les véritables points de ralentissement.
5. Profiter des améliorations natives de PHP.

---

# 15. Les bonnes pratiques de développement

Adopter PHP 8.6 ne consiste pas simplement à utiliser les nouvelles fonctions.

Il est important de conserver une architecture propre, maintenable et sécurisée.

## 15.1. Utiliser le typage strict

Exemple :

```php
<?php

declare(strict_types=1);

function calculateTotal(
    float $price,
    int $quantity
): float {

    return $price * $quantity;
}

echo calculateTotal(19.99, 3);
```

Le typage strict permet de limiter certaines conversions implicites.

## 15.2. Utiliser les types de retour

Déclare toujours les types de retour lorsque cela est pertinent.

```php
<?php

function getUsername(): string
{
    return 'Thomas';
}
```

## 15.3. Préférer les objets immuables lorsque nécessaire

Les propriétés readonly permettent de limiter les modifications accidentelles.

```php
<?php

final readonly class Product
{
    public function __construct(
        public string $name,
        public float $price
    ) {}
}
```

## 15.4. Utiliser les exceptions correctement

```php
<?php

function divide(
    float $a,
    float $b
): float {

    if ($b === 0.0) {

        throw new InvalidArgumentException(
            'Division par zéro impossible.'
        );
    }

    return $a / $b;
}
```

## 15.5. Valider les données

Ne fais jamais confiance aux données provenant :

- Des formulaires.
- Des URL.
- Des cookies.
- Des fichiers.
- Des API externes.
- Des bases de données non maîtrisées.

Exemple :

```php
<?php

$email = filter_input(
    INPUT_POST,
    'email',
    FILTER_VALIDATE_EMAIL
);

if ($email === false || $email === null) {

    throw new InvalidArgumentException(
        'Adresse email invalide.'
    );
}
```

## 15.6. Utiliser Composer

Composer est le gestionnaire de dépendances de référence dans l'écosystème PHP.

Il permet de :

- Installer des bibliothèques.
- Gérer les versions.
- Charger automatiquement les classes.
- Déclarer les dépendances.
- Faciliter la maintenance.

Exemple de fichier composer.json :

```json
{
    "require": {
        "php": "^8.6"
    }
}
```

Cette contrainte indique que le projet nécessite PHP 8.6 ou une version compatible ultérieure dans la branche 8.x autorisée par cette contrainte.

---

# 16. Migrer un projet vers PHP 8.6

## 16.1. Pourquoi préparer la migration ?

Une mise à jour majeure peut modifier le comportement de certaines fonctions.

Un projet compatible avec PHP 8.5 n'est pas automatiquement garanti compatible avec PHP 8.6.

Avant une migration, il faut donc vérifier :

- Le code source.
- Les dépendances.
- Les extensions.
- Les configurations.
- Les tests.
- Les dépréciations.

## 16.2. Étape 1 : vérifier la compatibilité des dépendances

Avec Composer :

```bash
composer check-platform-reqs
```

Cette commande permet de vérifier les exigences de plateforme des dépendances installées.

Il est également conseillé de consulter les versions compatibles des bibliothèques utilisées.

## 16.3. Étape 2 : rechercher les dépréciations

Activer temporairement un rapport d'erreurs adapté à l'environnement de développement.

```php
<?php

error_reporting(E_ALL);

ini_set('display_errors', '1');
```

Attention : `display_errors` doit être désactivé en production.

## 16.4. Étape 3 : exécuter les tests

Exemple avec PHPUnit :

```bash
vendor/bin/phpunit
```

Les tests permettent de détecter les régressions.

## 16.5. Étape 4 : analyser le code

Il est conseillé d'utiliser des outils comme :

- PHPStan.
- Psalm.
- PHP_CodeSniffer.
- Rector.
- PHPUnit.

Ces outils facilitent l'identification des problèmes de compatibilité et de qualité.

## 16.6. Étape 5 : adopter les nouveautés progressivement

Il n'est pas nécessaire de réécrire toute une application pour exploiter PHP 8.6.

Commence par les zones qui bénéficient réellement des nouvelles fonctionnalités.

Par exemple :

| Situation | Fonctionnalité |
|---|---|
| Valeurs limitées à un intervalle | clamp() |
| Callbacks répétitifs | Application partielle |
| Mesure de temps | Time\Duration |
| Tri d'une API | SortDirection |
| Propriétés immuables fixes | Readonly defaults |
| Serveur événementiel | Io\Poll |

## 16.7. Étape 6 : tester en staging

Avant le déploiement :

1. Installer PHP 8.6 sur un environnement de test.
2. Installer les dépendances.
3. Exécuter les tests automatisés.
4. Tester les fonctionnalités critiques.
5. Contrôler les logs.
6. Vérifier les performances.
7. Tester les interactions avec les services externes.
8. Préparer un plan de retour arrière.

## 16.8. Étape 7 : déployer en production

Une fois les vérifications terminées :

- Déployer progressivement.
- Surveiller les erreurs.
- Contrôler les performances.
- Vérifier les sessions.
- Vérifier les opérations de fichiers.
- Surveiller les journaux applicatifs.

---

# 17. Exemple de projet pratique

## Création d'un petit système de gestion de produits

Cet exemple permet de combiner plusieurs nouveautés de PHP 8.6.

Objectifs :

- Créer des produits.
- Encadrer leurs prix.
- Trier les produits.
- Utiliser des propriétés readonly.
- Utiliser une direction de tri native.

```php
<?php

declare(strict_types=1);

enum ProductCategory: string
{
    case ELECTRONICS = 'electronics';
    case CLOTHING = 'clothing';
    case FOOD = 'food';
}

final readonly class Product
{
    public function __construct(
        public string $name,
        public float $price,
        public ProductCategory $category
    ) {}
}

final class ProductManager
{
    private array $products = [];

    public function add(Product $product): void
    {
        $this->products[] = $product;
    }

    public function getProducts(): array
    {
        return $this->products;
    }

    public function sortByPrice(
        SortDirection $direction
    ): array {

        $products = $this->products;

        usort(
            $products,
            static fn(
                Product $a,
                Product $b
            ): int => match ($direction) {

                SortDirection::Ascending =>
                    $a->price <=> $b->price,

                SortDirection::Descending =>
                    $b->price <=> $a->price,

            }
        );

        return $products;
    }
}

// Création du gestionnaire.
$manager = new ProductManager();

// Création des produits.
$manager->add(
    new Product(
        'Ordinateur',
        clamp(1500, 100, 5000),
        ProductCategory::ELECTRONICS
    )
);

$manager->add(
    new Product(
        'T-shirt',
        clamp(25, 1, 5000),
        ProductCategory::CLOTHING
    )
);

$manager->add(
    new Product(
        'Casque audio',
        clamp(150, 1, 5000),
        ProductCategory::ELECTRONICS
    )
);

// Tri croissant.
$products = $manager->sortByPrice(
    SortDirection::Ascending
);

// Affichage.
foreach ($products as $product) {

    echo $product->name;

    echo ' : ';

    echo $product->price . ' €';

    echo PHP_EOL;
}
```

### Ce que cet exemple permet d'apprendre

| Élément | Fonctionnalité |
|---|---|
| ProductCategory | Enum PHP |
| Product | Classe readonly |
| ProductManager | Gestion d'une collection |
| clamp() | Contrôle des prix |
| SortDirection | Direction de tri native |
| usort() | Tri personnalisé |
| match | Expression conditionnelle |

**Remarque :** cet exemple est pédagogique. Dans une application commerciale, les prix doivent également être validés selon les règles métier et, idéalement, représentés en unités monétaires entières pour éviter les imprécisions des nombres flottants.

---

# 18. Résumé des nouveautés

## 18.1. Tableau récapitulatif

| Nouveauté | Description | Intérêt |
|---|---|---|
| Partial Function Application | Préconfiguration des arguments | Réutilisation du code |
| Time\Duration | Représentation précise des durées | Timeouts et chronométrage |
| Io\Poll | Surveillance des flux | Applications réseau |
| clamp() | Limitation d'une valeur | Validation |
| SortDirection | Enumération de tri | Typage |
| Readonly defaults | Valeurs initiales readonly | Immutabilité |
| ReflectionParameter | Documentation des paramètres | Introspection |
| ReflectionProperty | Vérification lecture/écriture | Métaprogrammation |
| ZipArchive | Archives en mémoire | Manipulation de fichiers |
| StreamException | Gestion structurée des erreurs | Robustesse |
| Optimisations moteur | Améliorations internes | Performances |

## 18.2. Que faut-il apprendre en priorité ?

Pour un développeur PHP qui souhaite progresser, voici un ordre d'apprentissage recommandé :

### Niveau 1 — Fondamentaux

- Comprendre `clamp()`.
- Comprendre `SortDirection`.
- Comprendre les propriétés readonly.
- Savoir vérifier la version PHP.

### Niveau 2 — Développement intermédiaire

- Maîtriser l'application partielle.
- Comprendre `Time\Duration`.
- Utiliser correctement les exceptions.
- Comprendre les améliorations de réflexion.

### Niveau 3 — Développement avancé

- Maîtriser `Io\Poll`.
- Comprendre la programmation événementielle.
- Manipuler les flux.
- Exploiter les API de réflexion.
- Optimiser les traitements.
- Maîtriser les changements de compatibilité.

---

# 19. Ressources officielles

Pour approfondir les fonctionnalités et consulter les signatures exactes des API, privilégie toujours la documentation officielle.

### Documentation PHP

https://www.php.net/manual/fr/

### Annonce officielle de PHP 8.6

https://www.php.net/releases/8.6/fr.php

### Notes de migration PHP 8.6

https://www.php.net/manual/en/migration86.php

### Application partielle de fonction

https://www.php.net/manual/en/functions.partial-application.php

### Classe Time\Duration

https://www.php.net/manual/en/class.time-duration.php

### Classe ZipArchive

https://www.php.net/manual/en/class.ziparchive.php

### ReflectionParameter

https://www.php.net/manual/en/class.reflectionparameter.php

### ReflectionProperty

https://www.php.net/manual/en/class.reflectionproperty.php

### Gestion des sessions

https://www.php.net/manual/fr/book.session.php

### Composer

https://getcomposer.org/doc/

---

# CONCLUSION

PHP 8.6 constitue une évolution importante du langage.

Ses nouveautés ne se limitent pas à l'ajout de quelques fonctions : elles améliorent également la manière de concevoir les applications, de structurer les traitements et de gérer les ressources.

Les évolutions les plus intéressantes sont :

1. **L'application partielle de fonction**, qui simplifie la création de callbacks réutilisables.
2. **Time\Duration**, qui apporte une représentation précise et explicite des durées.
3. **Io\Poll**, qui facilite la création d'applications réseau évolutives.
4. **clamp()**, qui simplifie la limitation des valeurs.
5. **SortDirection**, qui améliore le typage des opérations de tri.
6. **Les propriétés readonly avec valeurs par défaut**, qui simplifient la création d'objets immuables.
7. **Les améliorations de réflexion**, qui renforcent les possibilités d'introspection.

Pour exploiter correctement PHP 8.6, il faut surtout comprendre les problèmes que ces nouveautés cherchent à résoudre.

L'objectif n'est pas d'utiliser systématiquement toutes les nouvelles fonctionnalités, mais de choisir celles qui rendent le code plus clair, plus sûr, plus performant et plus facile à maintenir.

**Un bon développeur PHP ne connaît pas seulement la syntaxe : il comprend pourquoi, quand et comment utiliser chaque fonctionnalité.**


*Fin de la documentation PHP 8.6 — Édition pédagogique.*

**Note technique \:** j'ai volontairement évité d'inventer une signature complète pour les nouvelles méthodes ZIP et de présenter des exemples réseau comme du code prêt à déployer sans adaptation. Les API spécialisées doivent toujours être vérifiées dans le manuel correspondant à la version installée.