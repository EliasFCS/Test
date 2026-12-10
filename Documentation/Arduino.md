# 📘 GUIDE COMPLET ARDUINO

## Apprendre, comprendre et maîtriser la programmation Arduino

> **De débutant à avancé — C++, électronique, programmation embarquée et projets pratiques.**

---

# 📑 SOMMAIRE

1. Introduction à Arduino
2. Comprendre le fonctionnement d'une carte Arduino
3. Environnement de développement
4. Structure d'un programme Arduino
5. Les bases du langage C++
6. Les variables et les types de données
7. Les opérateurs
8. Les conditions
9. Les boucles
10. Les fonctions
11. Les tableaux et les chaînes de caractères
12. Les entrées et sorties numériques
13. Les entrées et sorties analogiques
14. Le PWM et la variation de puissance
15. La gestion du temps
16. Les interruptions matérielles
17. La communication série
18. Les protocoles I2C, SPI et CAN
19. Les bibliothèques Arduino
20. La programmation orientée objet
21. La gestion de la mémoire
22. Les capteurs et les actionneurs
23. Les bonnes pratiques de programmation
24. Débogage et résolution des erreurs
25. Architecture avancée et RTOS
26. Arduino Cloud et connectivité
27. Exemples complets de projets
28. Exercices pratiques
29. Glossaire Arduino
30. Ressources officielles

---

## 1. INTRODUCTION À ARDUINO

### 1.1. Qu'est-ce qu'Arduino ?

Arduino est un écosystème de développement électronique open source permettant de concevoir des systèmes électroniques programmables.

Il associe trois éléments principaux :

- **Le matériel :** cartes électroniques contenant un microcontrôleur ou un microprocesseur.
- **Le logiciel :** environnement permettant d'écrire, compiler et téléverser des programmes.
- **Les bibliothèques :** ensembles de fonctions facilitant le contrôle des composants électroniques.

Arduino permet notamment de :

- Commander des LED et des moteurs.
- Lire des capteurs de température, de distance ou de luminosité.
- Contrôler des écrans.
- Communiquer avec d'autres appareils.
- Créer des robots.
- Automatiser des installations.
- Concevoir des objets connectés.
- Développer des systèmes embarqués.

### 1.2. Qu'est-ce qu'un microcontrôleur ?

Un microcontrôleur est un circuit électronique programmable qui intègre généralement :

| Composant                   | Fonction                                              |
| --------------------------- | ----------------------------------------------------- |
| CPU                         | Exécute les instructions du programme.                |
| RAM                         | Stocke temporairement les variables et données.       |
| Flash                       | Conserve le programme même après extinction.          |
| GPIO                        | Permet de communiquer avec les composants externes.   |
| ADC                         | Convertit une tension analogique en valeur numérique. |
| Timers                      | Gèrent les intervalles de temps et certains signaux.  |
| Interfaces de communication | Permettent les échanges UART, I2C, SPI, etc.          |

Un microcontrôleur peut être considéré comme un petit ordinateur spécialisé dans le contrôle de systèmes électroniques.

### 1.3. Les principales familles de cartes

| Carte                 | Microcontrôleur / processeur      | Particularités                         |
| --------------------- | --------------------------------- | -------------------------------------- |
| Arduino UNO R3        | ATmega328P                        | Idéale pour débuter.                   |
| Arduino UNO R4        | Renesas RA4M1                     | Architecture 32 bits.                  |
| Arduino Mega 2560     | ATmega2560                        | Nombreuses entrées/sorties.            |
| Arduino Nano          | ATmega328P ou autre selon version | Format compact.                        |
| Arduino Nano ESP32    | ESP32-S3                          | Wi-Fi et Bluetooth.                    |
| Arduino MKR WiFi 1010 | SAMD21 + module radio             | Connectivité sans fil.                 |
| Arduino GIGA R1 WiFi  | STM32H747XI                       | Double cœur et performances élevées.   |
| Arduino UNO Q         | MPU Qualcomm + MCU STM32          | Architecture Linux et microcontrôleur. |

**Attention :** les caractéristiques électriques, les broches disponibles, les résolutions ADC et les fonctions avancées dépendent du modèle exact.

---

## 2. COMPRENDRE LE FONCTIONNEMENT D'UNE CARTE ARDUINO

### 2.1. Les broches GPIO

GPIO signifie « General Purpose Input/Output ».

Une broche GPIO peut généralement être configurée comme :

- Entrée numérique.
- Sortie numérique.
- Entrée avec résistance de rappel interne.
- Fonction alternative, selon le matériel.

Exemple :

```cpp
pinMode(13, OUTPUT);
```

La broche 13 devient une sortie.

### 2.2. Les tensions électriques

Les cartes Arduino ne fonctionnent pas toutes avec les mêmes niveaux électriques.

| Famille            | Tension logique courante |
| ------------------ | ------------------------ |
| Arduino UNO R3     | 5 V                      |
| Arduino UNO R4     | 5 V                      |
| Arduino Nano ESP32 | 3,3 V                    |
| Arduino MKR        | 3,3 V                    |
| Arduino GIGA       | 3,3 V                    |

Une entrée conçue pour fonctionner en 3,3 V peut être endommagée par un signal de 5 V si elle n'est pas tolérante à cette tension.

**Règle essentielle :** toujours vérifier la tension maximale admissible sur les broches avant de connecter un composant.

### 2.3. La masse commune (GND)

Pour que plusieurs composants électroniques communiquent correctement, ils doivent généralement partager une référence électrique commune.

Cette référence est appelée GND (Ground).

Exemple :

```text
Arduino GND ───── Capteur GND
Arduino 5V  ───── Capteur VCC
Arduino A0  ───── Capteur OUT
```

---

## 3. ENVIRONNEMENT DE DÉVELOPPEMENT

### 3.1. Arduino IDE

L'Arduino IDE est l'environnement de développement officiel permettant de programmer les cartes Arduino.

Il permet de :

1. Écrire du code.
2. Vérifier la syntaxe.
3. Compiler le programme.
4. Téléverser le programme sur la carte.
5. Afficher les informations de communication série.

### 3.2. Les principales opérations

| Opération                     | Rôle                                             |
| ----------------------------- | ------------------------------------------------ |
| Vérifier                      | Compile le programme sans le téléverser.         |
| Téléverser                    | Compile puis envoie le programme sur la carte.   |
| Moniteur série                | Affiche les messages envoyés par la carte.       |
| Traceur série                 | Représente graphiquement les valeurs transmises. |
| Gestionnaire de cartes        | Installe les architectures de cartes.            |
| Gestionnaire de bibliothèques | Installe les bibliothèques.                      |

### 3.3. Organisation d'un projet

Un projet Arduino classique est appelé Sketch.

Exemple :

```text
MonProjet/
│
├── MonProjet.ino
├── Capteur.cpp
├── Capteur.h
│
└── data/
```

Les fichiers `.ino`, `.cpp` et `.h` peuvent être utilisés pour organiser un projet.

- `.ino` : programme principal.
- `.cpp` : implémentation des fonctions et classes.
- `.h` : déclaration des fonctions, classes et constantes.

---

## 4. STRUCTURE D'UN PROGRAMME ARDUINO

### 4.1. Les deux fonctions fondamentales

Un programme Arduino classique repose sur deux fonctions :

```cpp
void setup() {
    // Initialisation.
}

void loop() {
    // Programme principal.
}
```

#### setup()

Cette fonction est exécutée une seule fois après le démarrage ou une réinitialisation.

Elle sert notamment à :

- Configurer les broches.
- Initialiser les communications.
- Démarrer les capteurs.
- Initialiser les écrans.
- Préparer les variables.

#### loop()

Cette fonction est exécutée continuellement après `setup()`.

Elle contient la logique principale du programme.

Exemple :

```cpp
void setup() {
    pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
    digitalWrite(LED_BUILTIN, HIGH);
    delay(1000);

    digitalWrite(LED_BUILTIN, LOW);
    delay(1000);
}
```

Résultat : la LED intégrée clignote toutes les secondes.

### 4.2. Les commentaires

Les commentaires permettent d'expliquer le fonctionnement du code.

Commentaire sur une ligne :

```cpp
// Ceci est un commentaire.
```

Commentaire sur plusieurs lignes :

```cpp
/*
    Ceci est un commentaire
    sur plusieurs lignes.
*/
```

Les commentaires ne sont pas exécutés par le microcontrôleur.

---

## 5. LES BASES DU LANGAGE C++

Le langage Arduino est principalement fondé sur le C++.

Un programme Arduino utilise donc les éléments fondamentaux du C++ :

- Variables.
- Types.
- Opérateurs.
- Conditions.
- Boucles.
- Fonctions.
- Tableaux.
- Structures.
- Classes.
- Objets.

Le standard C++ réellement disponible dépend du compilateur et du cœur de carte utilisé. Il ne faut donc pas supposer que toutes les fonctionnalités des versions récentes du C++ sont disponibles sur chaque carte.

### 5.1. Syntaxe générale

Une instruction se termine généralement par un point-virgule `;`.

```cpp
int temperature = 25;
```

Un bloc d'instructions est délimité par des accolades :

```cpp
{
    int valeur = 10;
    valeur++;
}
```

### 5.2. Déclaration d'une variable

```cpp
int age = 20;
```

Décomposition :

- `int` : type de données.
- `age` : nom de la variable.
- `20` : valeur initiale.
- `=` : opérateur d'affectation.
- `;` : fin de l'instruction.

### 5.3. Constantes

Une constante est une valeur qui ne doit pas être modifiée après son initialisation.

```cpp
const int PIN_LED = 13;
```

Pour les valeurs connues à la compilation, on peut également utiliser `constexpr` :

```cpp
constexpr uint8_t PIN_LED = 13;
constexpr unsigned long INTERVALLE = 1000;
```

`constexpr` indique qu'une expression peut être évaluée à la compilation lorsque ses conditions sont réunies.

---

## 6. LES VARIABLES ET LES TYPES DE DONNÉES

### 6.1. Les principaux types

| Type     | Taille habituelle       | Description                                              |
| -------- | ----------------------- | -------------------------------------------------------- |
| bool     | 1 octet                 | Vrai ou faux.                                            |
| char     | 1 octet                 | Caractère.                                               |
| byte     | 1 octet                 | Entier non signé de 0 à 255.                             |
| uint8_t  | 1 octet                 | Entier non signé de 0 à 255.                             |
| int8_t   | 1 octet                 | Entier signé de -128 à 127.                              |
| int16_t  | 2 octets                | Entier signé de -32768 à 32767.                          |
| uint16_t | 2 octets                | Entier non signé de 0 à 65535.                           |
| int32_t  | 4 octets                | Entier signé sur 32 bits.                                |
| uint32_t | 4 octets                | Entier non signé sur 32 bits.                            |
| int64_t  | 8 octets                | Entier signé sur 64 bits.                                |
| uint64_t | 8 octets                | Entier non signé sur 64 bits.                            |
| float    | 4 octets généralement   | Nombre décimal.                                          |
| double   | Dépend de la plateforme | Nombre décimal de précision supérieure ou égale à float. |

**Important :** `int` et `double` ne possèdent pas nécessairement la même taille sur toutes les architectures.

Par exemple :

- AVR classique : `int` généralement sur 16 bits.
- ARM et ESP32 : `int` généralement sur 32 bits.
- AVR classique : `double` généralement sur 32 bits.
- Nombreuses architectures 32 bits : `double` sur 64 bits.

### 6.2. Exemples de déclaration

```cpp
bool moteurActif = true;

int temperature = 25;

float tension = 3.3;

char lettre = 'A';

uint8_t luminosite = 128;

uint32_t compteur = 100000;
```

### 6.3. Les nombres décimaux

```cpp
float temperature = 23.5;
float tension = 3.30;
float vitesse = 12.75;
```

Attention : les nombres à virgule flottante sont approximatifs.

Pour une valeur financière ou une mesure nécessitant une précision décimale stricte, il est parfois préférable d'utiliser des entiers représentant une unité plus petite.

Exemple :

```cpp
int32_t prixCentimes = 1250; // 12,50 euros
```

### 6.4. Les qualificateurs

#### const

Empêche la modification d'une variable après initialisation.

```cpp
const int PIN_LED = 13;
```

#### constexpr

Permet de définir une constante calculable à la compilation.

```cpp
constexpr int MAX_TEMPERATURE = 80;
```

#### static

Conserve la valeur d'une variable locale entre plusieurs appels d'une fonction.

```cpp
void compteur() {
    static int valeur = 0;

    valeur++;

    Serial.println(valeur);
}
```

Chaque appel augmente la même variable.

#### volatile

Indique au compilateur qu'une variable peut être modifiée de manière imprévisible, par exemple par une interruption.

```cpp
volatile bool interruptionDetectee = false;
```

`volatile` ne garantit pas à lui seul un accès atomique ni une synchronisation correcte entre plusieurs contextes d'exécution.

---

## 7. LES OPÉRATEURS

Les opérateurs permettent d'effectuer des calculs et des comparaisons.

### 7.1. Opérateurs arithmétiques

| Opérateur | Fonction       | Exemple |
| --------- | -------------- | ------- |
| +         | Addition       | `a + b` |
| -         | Soustraction   | `a - b` |
| \*        | Multiplication | `a * b` |
| /         | Division       | `a / b` |
| %         | Modulo         | `a % b` |
| ++        | Incrémentation | `a++`   |
| --        | Décrémentation | `a--`   |

Exemple :

```cpp
int a = 10;
int b = 3;

int addition = a + b;
int soustraction = a - b;
int multiplication = a * b;
int division = a / b;
int reste = a % b;
```

Attention : une division entre deux entiers produit un résultat entier.

```cpp
int resultat = 5 / 2; // Résultat : 2
float resultat2 = 5.0f / 2.0f; // Résultat : 2.5
```

### 7.2. Opérateurs de comparaison

| Opérateur | Signification     |
| --------- | ----------------- |
| ==        | Égal à            |
| !=        | Différent de      |
| >         | Supérieur à       |
| <         | Inférieur à       |
| >=        | Supérieur ou égal |
| <=        | Inférieur ou égal |

Exemple :

```cpp
int temperature = 30;

bool tropChaud = temperature > 25;
```

### 7.3. Opérateurs logiques

| Opérateur | Signification |
| --------- | ------------- |
| &&        | ET logique    |
| \|\|      | OU logique    |
| !         | NON logique   |

Exemple :

```cpp
int temperature = 30;
bool moteurActif = true;

if (temperature > 25 && moteurActif) {
    Serial.println("Temperature elevee et moteur actif.");
}
```

### 7.4. Opérateurs d'affectation

```cpp
int valeur = 10;

valeur += 5;  // valeur = valeur + 5
valeur -= 2;  // valeur = valeur - 2
valeur *= 3;  // valeur = valeur * 3
valeur /= 2;  // valeur = valeur / 2
```

---

## 8. LES CONDITIONS

Les conditions permettent d'exécuter des instructions uniquement lorsque certaines situations sont réunies.

### 8.1. if

```cpp
int temperature = 30;

if (temperature > 25) {
    Serial.println("Temperature elevee.");
}
```

### 8.2. if / else

```cpp
int temperature = 20;

if (temperature > 25) {
    Serial.println("Il fait chaud.");
} else {
    Serial.println("Temperature normale.");
}
```

### 8.3. if / else if / else

```cpp
int temperature = 35;

if (temperature < 10) {
    Serial.println("Froid.");
}
else if (temperature < 25) {
    Serial.println("Temperature agreable.");
}
else {
    Serial.println("Chaud.");
}
```

### 8.4. switch / case

Permet de sélectionner un comportement selon la valeur d'une variable entière ou d'un type compatible.

```cpp
int mode = 2;

switch (mode) {

    case 1:
        Serial.println("Mode automatique");
        break;

    case 2:
        Serial.println("Mode manuel");
        break;

    case 3:
        Serial.println("Mode maintenance");
        break;

    default:
        Serial.println("Mode inconnu");
        break;
}
```

`break` évite de continuer dans les autres cas.

### 8.5. Opérateur ternaire

Permet d'écrire une condition simple sur une seule ligne.

```cpp
int temperature = 30;

String message = (temperature > 25)
    ? "Chaud"
    : "Normal";
```

Il est préférable de réserver cet opérateur aux expressions simples.

---

## 9. LES BOUCLES

Les boucles permettent de répéter plusieurs fois des instructions.

### 9.1. while

Répète les instructions tant que la condition est vraie.

```cpp
int compteur = 0;

while (compteur < 5) {

    Serial.println(compteur);

    compteur++;
}
```

### 9.2. do / while

Exécute le bloc au moins une fois avant de vérifier la condition.

```cpp
int compteur = 0;

do {

    Serial.println(compteur);

    compteur++;

} while (compteur < 5);
```

### 9.3. for

Très utile pour parcourir un nombre connu d'éléments.

```cpp
for (int i = 0; i < 10; i++) {

    Serial.println(i);

}
```

Décomposition :

```cpp
for (initialisation; condition; modification)
```

### 9.4. break

Interrompt immédiatement une boucle.

```cpp
for (int i = 0; i < 10; i++) {

    if (i == 5) {
        break;
    }

    Serial.println(i);
}
```

### 9.5. continue

Passe directement à l'itération suivante.

```cpp
for (int i = 0; i < 10; i++) {

    if (i == 5) {
        continue;
    }

    Serial.println(i);
}
```

---

## 10. LES FONCTIONS

Une fonction permet de regrouper des instructions dans un bloc réutilisable.

### 10.1. Créer une fonction

```cpp
void afficherMessage() {

    Serial.println("Bonjour Arduino !");

}
```

Pour l'utiliser :

```cpp
void setup() {

    Serial.begin(9600);

    afficherMessage();
}

void loop() {

}
```

### 10.2. Fonction avec paramètres

```cpp
void afficherTemperature(float temperature) {

    Serial.print("Temperature : ");

    Serial.println(temperature);

}
```

Utilisation :

```cpp
afficherTemperature(23.5);
```

### 10.3. Fonction avec valeur de retour

```cpp
int additionner(int a, int b) {

    return a + b;

}
```

Utilisation :

```cpp
int resultat = additionner(10, 20);
```

### 10.4. Pourquoi utiliser des fonctions ?

Elles permettent de :

- Réutiliser le code.
- Réduire les répétitions.
- Simplifier la lecture.
- Séparer les responsabilités.
- Faciliter les tests et la maintenance.

### 10.5. Exemple de programme organisé

```cpp
constexpr uint8_t PIN_LED = LED_BUILTIN;

void initialiserLED() {
    pinMode(PIN_LED, OUTPUT);
}

void allumerLED() {
    digitalWrite(PIN_LED, HIGH);
}

void eteindreLED() {
    digitalWrite(PIN_LED, LOW);
}

void setup() {
    initialiserLED();
}

void loop() {
    allumerLED();
    delay(1000);

    eteindreLED();
    delay(1000);
}
```

---

## 11. LES TABLEAUX ET LES CHAÎNES DE CARACTÈRES

### 11.1. Les tableaux

Un tableau contient plusieurs valeurs de même type.

```cpp
int temperatures[5] = {
    20, 22, 24, 23, 21
};
```

Accéder à une valeur :

```cpp
int premiereTemperature = temperatures[0];
```

**Important :** les indices commencent à zéro.

Pour un tableau de cinq éléments :

```text
Indice :  0   1   2   3   4
Valeur : 20  22  24  23  21
```

### 11.2. Parcourir un tableau

```cpp
int valeurs[] = {10, 20, 30, 40, 50};

constexpr size_t NOMBRE = sizeof(valeurs) / sizeof(valeurs[0]);

void setup() {

    Serial.begin(9600);

    for (size_t i = 0; i < NOMBRE; i++) {

        Serial.println(valeurs[i]);

    }
}

void loop() {

}
```

### 11.3. Les chaînes de caractères C

Une chaîne C est un tableau de caractères terminé par le caractère nul `'\0'`.

```cpp
char message[] = "Bonjour";
```

Exemple :

```cpp
char prenom[20] = "Arduino";

Serial.println(prenom);
```

La taille du tableau doit être suffisante pour contenir le texte et son caractère de terminaison.

### 11.4. La classe String

Arduino propose également la classe `String`.

```cpp
String message = "Bonjour";

message += " Arduino";

Serial.println(message);
```

Méthodes utiles :

| Méthode         | Fonction                                                  |
| --------------- | --------------------------------------------------------- |
| `length()`      | Renvoie la longueur.                                      |
| `charAt(i)`     | Accède à un caractère.                                    |
| `substring()`   | Extrait une partie du texte.                              |
| `indexOf()`     | Recherche un élément.                                     |
| `replace()`     | Remplace du texte.                                        |
| `toInt()`       | Convertit en entier.                                      |
| `toFloat()`     | Convertit en nombre décimal.                              |
| `toUpperCase()` | Convertit en majuscules.                                  |
| `toLowerCase()` | Convertit en minuscules.                                  |
| `trim()`        | Supprime les espaces en début et fin.                     |
| `isEmpty()`     | Vérifie si la chaîne est vide, selon la version de l'API. |

Exemple :

```cpp
String temperature = "25";

int valeur = temperature.toInt();

Serial.println(valeur);
```

**Attention :** les allocations dynamiques répétées de `String` peuvent fragmenter la mémoire sur les microcontrôleurs disposant de peu de RAM. Pour les applications exigeantes, préférer des tableaux de caractères de taille maîtrisée.

---

## 12. LES ENTRÉES ET SORTIES NUMÉRIQUES

Les entrées/sorties numériques permettent de lire ou de commander un état logique.

Deux niveaux logiques principaux existent :

- HIGH : niveau logique haut.
- LOW : niveau logique bas.

Leur tension électrique exacte dépend de la carte.

### 12.1. pinMode()

Configure une broche.

```cpp
pinMode(13, OUTPUT);
```

Modes courants :

| Mode             | Fonction                                                      |
| ---------------- | ------------------------------------------------------------- |
| INPUT            | Entrée numérique.                                             |
| OUTPUT           | Sortie numérique.                                             |
| INPUT_PULLUP     | Entrée avec résistance de rappel interne.                     |
| INPUT_PULLDOWN   | Entrée avec résistance de rappel vers la masse, si supportée. |
| OUTPUT_OPENDRAIN | Sortie à drain ouvert, si supportée.                          |

### 12.2. digitalWrite()

Permet d'écrire un niveau logique.

```cpp
digitalWrite(13, HIGH);
```

Éteindre :

```cpp
digitalWrite(13, LOW);
```

### 12.3. digitalRead()

Lit l'état logique d'une broche.

```cpp
int etat = digitalRead(2);
```

Résultat :

- `HIGH`
- `LOW`

### 12.4. Exemple : bouton et LED

Montage :

- Bouton entre la broche 2 et GND.
- LED sur la broche 13 si la carte possède une LED intégrée adaptée.

Code :

```cpp
constexpr uint8_t PIN_BOUTON = 2;
constexpr uint8_t PIN_LED = LED_BUILTIN;

void setup() {

    pinMode(PIN_BOUTON, INPUT_PULLUP);

    pinMode(PIN_LED, OUTPUT);

}

void loop() {

    int etatBouton = digitalRead(PIN_BOUTON);

    if (etatBouton == LOW) {

        digitalWrite(PIN_LED, HIGH);

    } else {

        digitalWrite(PIN_LED, LOW);

    }
}
```

Pourquoi LOW signifie-t-il que le bouton est appuyé ?

Parce que `INPUT_PULLUP` active une résistance interne qui maintient l'entrée à HIGH lorsque le bouton est ouvert.

Quand le bouton relie la broche à GND, l'entrée passe à LOW.

---

## 13. LES ENTRÉES ET SORTIES ANALOGIQUES

### 13.1. Comprendre le signal analogique

Un signal analogique peut prendre une multitude de valeurs dans une plage de tension.

Exemples :

- Température.
- Luminosité.
- Position d'un potentiomètre.
- Pression.
- Tension d'une batterie.

### 13.2. analogRead()

Permet de lire un signal analogique.

```cpp
int valeur = analogRead(A0);
```

La valeur renvoyée dépend de la résolution du convertisseur ADC.

Exemple avec un convertisseur de 10 bits :

```text
0 V     → 0
2,5 V   → environ 512
5 V     → 1023
```

Cet exemple suppose une référence ADC de 5 V et une entrée correctement adaptée.

### 13.3. analogReadResolution()

Permet de définir la résolution de lecture lorsque la carte prend en charge cette fonction.

```cpp
analogReadResolution(12);
```

Avec 12 bits, la plage numérique théorique est :

```text
0 à 4095
```

Attention : une résolution logicielle supérieure ne garantit pas une précision physique supérieure.

### 13.4. Convertir une mesure en tension

Formule :

[\
V = \frac{N}{2^n-1}\times V\_{ref}\
]

Avec :

- (V) : tension mesurée.
- (N) : valeur numérique.
- (n) : résolution en bits.
- (V\_{ref}) : tension de référence ADC.

Exemple :

```cpp
constexpr float VREF = 5.0f;
constexpr float MAX_ADC = 1023.0f;

void setup() {

    Serial.begin(9600);

}

void loop() {

    int mesure = analogRead(A0);

    float tension = mesure * VREF / MAX_ADC;

    Serial.print("Valeur ADC : ");
    Serial.println(mesure);

    Serial.print("Tension : ");
    Serial.println(tension);

    delay(500);
}
```

La tension de référence doit être adaptée à la carte et à sa configuration réelle.

### 13.5. map()

Convertit une valeur d'une plage vers une autre.

```cpp
int luminosite = analogRead(A0);

int pwm = map(luminosite, 0, 1023, 0, 255);
```

Attention : `map()` effectue un calcul entier et ne limite pas automatiquement le résultat aux bornes de destination.

---

## 14. LE PWM ET LA VARIATION DE PUISSANCE

### 14.1. Qu'est-ce que le PWM ?

PWM signifie « Pulse Width Modulation ».

Il s'agit d'une technique consistant à produire un signal numérique qui alterne rapidement entre HIGH et LOW.

On peut faire varier le rapport cyclique du signal pour contrôler la puissance moyenne fournie à une charge adaptée.

### 14.2. Rapport cyclique

Le rapport cyclique représente la proportion du temps pendant laquelle le signal reste à HIGH.

[\
D = \frac{T\_{ON}}{T}\times100\
]

Exemples :

| Rapport cyclique | Comportement                        |
| ---------------- | ----------------------------------- |
| 0 %              | Toujours LOW.                       |
| 25 %             | HIGH pendant un quart du cycle.     |
| 50 %             | HIGH pendant la moitié du cycle.    |
| 75 %             | HIGH pendant trois quarts du cycle. |
| 100 %            | Toujours HIGH.                      |

### 14.3. analogWrite()

Sur de nombreuses cartes, `analogWrite()` commande un signal PWM.

```cpp
analogWrite(9, 128);
```

Sur une API classique à 8 bits :

- 0 : rapport cyclique nul.
- 128 : environ 50 %.
- 255 : rapport cyclique maximal.

La plage, la fréquence et les broches compatibles dépendent de la carte.

Certaines cartes disposent également d'un véritable DAC.

### 14.4. Exemple : variation de luminosité

```cpp
constexpr uint8_t PIN_LED = 9;

void setup() {

    pinMode(PIN_LED, OUTPUT);

}

void loop() {

    for (int valeur = 0; valeur <= 255; valeur++) {

        analogWrite(PIN_LED, valeur);

        delay(10);

    }

    for (int valeur = 255; valeur >= 0; valeur--) {

        analogWrite(PIN_LED, valeur);

        delay(10);

    }
}
```

Utiliser une résistance adaptée en série avec une LED.

---

## 15. LA GESTION DU TEMPS

La gestion du temps est essentielle dans les programmes embarqués.

### 15.1. delay()

Suspend l'exécution du programme pendant une durée exprimée en millisecondes.

```cpp
delay(1000);
```

Cela correspond à une seconde.

Avantage : simple à comprendre.

Inconvénient : bloque l'exécution du code courant pendant la temporisation.

### 15.2. delayMicroseconds()

Permet une temporisation en microsecondes.

```cpp
delayMicroseconds(100);
```

Son comportement et sa précision dépendent de la plateforme.

### 15.3. millis()

Renvoie le nombre de millisecondes écoulées depuis le démarrage.

```cpp
unsigned long temps = millis();
```

Cette valeur déborde après environ 49,7 jours sur les plateformes utilisant un compteur de 32 bits.

### 15.4. micros()

Renvoie le nombre de microsecondes écoulées depuis le démarrage.

```cpp
unsigned long temps = micros();
```

Sur les plateformes disposant d'un compteur 32 bits, le débordement intervient après environ 71,6 minutes.

### 15.5. Pourquoi préférer millis() ?

Une temporisation non bloquante permet de continuer à exécuter d'autres tâches pendant qu'un intervalle s'écoule.

Exemple :

```cpp
constexpr unsigned long INTERVALLE = 1000;

unsigned long dernierTemps = 0;

void setup() {

    Serial.begin(9600);

}

void loop() {

    unsigned long maintenant = millis();

    if (maintenant - dernierTemps >= INTERVALLE) {

        dernierTemps = maintenant;

        Serial.println("Une seconde ecoulee.");

    }

    // Autres tâches exécutées librement.
}
```

Cette méthode reste correcte lors du débordement de `millis()`, à condition de respecter les limites de comparaison des intervalles.

### 15.6. Plusieurs tâches non bloquantes

```cpp
constexpr uint8_t PIN_LED = LED_BUILTIN;

unsigned long dernierClignotement = 0;
unsigned long derniereMesure = 0;

bool etatLED = false;

void setup() {

    Serial.begin(9600);

    pinMode(PIN_LED, OUTPUT);

}

void loop() {

    unsigned long maintenant = millis();

    // Tâche 1 : LED toutes les 500 ms.
    if (maintenant - dernierClignotement >= 500) {

        dernierClignotement = maintenant;

        etatLED = !etatLED;

        digitalWrite(PIN_LED, etatLED);

    }

    // Tâche 2 : mesure toutes les secondes.
    if (maintenant - derniereMesure >= 1000) {

        derniereMesure = maintenant;

        int mesure = analogRead(A0);

        Serial.print("Mesure : ");
        Serial.println(mesure);

    }

}
```

Cette organisation constitue une première approche de la programmation multitâche coopérative.

---

## 16. LES INTERRUPTIONS MATÉRIELLES

### 16.1. Définition

Une interruption est un événement qui interrompt temporairement le déroulement normal du programme afin d'exécuter une fonction spécifique.

Cette fonction est appelée ISR (Interrupt Service Routine).

Exemples d'utilisation :

- Détection d'un front électrique.
- Comptage d'impulsions.
- Mesure de certains événements rapides.
- Réaction à un signal matériel.

### 16.2. attachInterrupt()

Syntaxe :

```cpp
attachInterrupt(
    digitalPinToInterrupt(pin),
    fonctionInterruption,
    mode
);
```

Modes possibles selon la plateforme :

| Mode    | Signification      |
| ------- | ------------------ |
| LOW     | Niveau bas.        |
| CHANGE  | Changement d'état. |
| RISING  | Front montant.     |
| FALLING | Front descendant.  |

### 16.3. Exemple : compter des impulsions

```cpp
constexpr uint8_t PIN_CAPTEUR = 2;

volatile uint32_t compteur = 0;

void interruption() {

    compteur++;

}

void setup() {

    Serial.begin(9600);

    pinMode(PIN_CAPTEUR, INPUT_PULLUP);

    attachInterrupt(
        digitalPinToInterrupt(PIN_CAPTEUR),
        interruption,
        FALLING
    );

}

void loop() {

    static uint32_t dernierAffichage = 0;

    if (millis() - dernierAffichage >= 1000) {

        dernierAffichage = millis();

        noInterrupts();

        uint32_t copie = compteur;

        interrupts();

        Serial.print("Impulsions : ");
        Serial.println(copie);

    }

}
```

### 16.4. Règles essentielles des interruptions

Une ISR doit rester courte.

Éviter notamment :

- `delay()`.
- Les opérations longues.
- Les appels à `Serial.print()`.
- Les allocations dynamiques.
- Les traitements complexes.
- Les fonctions non prévues pour les interruptions.

Les variables partagées doivent être traitées avec précaution.

`volatile` empêche certaines optimisations du compilateur, mais ne rend pas les accès atomiques.

Sur les architectures où une lecture de 32 bits n'est pas atomique, il faut protéger la lecture d'une variable modifiée par interruption.

**Attention :** les fonctions `noInterrupts()` et `interrupts()` sont courantes dans l'environnement Arduino classique, mais leur comportement précis dépend de la plateforme et du contexte d'exécution.

---

## 17. LA COMMUNICATION SÉRIE

### 17.1. Définition

La communication série permet d'échanger des données entre une carte Arduino et un autre appareil.

Elle peut servir à :

- Afficher des mesures.
- Envoyer des commandes.
- Déboguer un programme.
- Communiquer avec un ordinateur.
- Échanger des données avec un autre microcontrôleur.

### 17.2. Initialisation

```cpp
Serial.begin(115200);
```

Le nombre indique le débit en bauds.

Valeurs courantes :

- \


  9600. \

- 19200. \

- 38400. \

- 57600. \

- 115200. \

Les deux appareils doivent utiliser des paramètres compatibles.

### 17.3. Envoyer des données

```cpp
Serial.print("Temperature : ");
Serial.print(25);

Serial.println(" degres");
```

Différence :

- `print()` : n'ajoute pas automatiquement de retour à la ligne.
- `println()` : ajoute un retour à la ligne.

### 17.4. Recevoir des données

```cpp
void setup() {

    Serial.begin(9600);

}

void loop() {

    if (Serial.available() > 0) {

        char caractere = Serial.read();

        Serial.print("Recu : ");
        Serial.println(caractere);

    }

}
```

### 17.5. Lire une commande complète

```cpp
char commande[32];
size_t position = 0;

void setup() {

    Serial.begin(9600);

    Serial.println("Envoyez une commande.");

}

void loop() {

    while (Serial.available() > 0) {

        char caractere = Serial.read();

        if (caractere == '\n') {

            commande[position] = '\0';

            Serial.print("Commande : ");
            Serial.println(commande);

            position = 0;

        }

        else if (position < sizeof(commande) - 1) {

            commande[position++] = caractere;

        }

        else {

            // Réinitialisation en cas de dépassement.
            position = 0;

        }

    }

}
```

Cet exemple illustre une réception simple terminée par un saut de ligne. Pour un protocole robuste, il faut également prévoir la gestion des caractères CR/LF, des erreurs et des commandes invalides.

### 17.6. Les ports série supplémentaires

Selon la carte :

```cpp
Serial
Serial1
Serial2
Serial3
```

Ils ne sont pas tous disponibles sur chaque modèle.

---

## 18. LES PROTOCOLES I2C, SPI ET CAN

Les protocoles de communication permettent à plusieurs composants électroniques d'échanger des informations.

### 18.1. I2C

I2C signifie Inter-Integrated Circuit.

Il utilise principalement deux lignes :

| Ligne | Fonction                  |
| ----- | ------------------------- |
| SDA   | Transmission des données. |
| SCL   | Horloge.                  |

Plusieurs périphériques peuvent partager le même bus et posséder des adresses différentes.

Bibliothèque :

```cpp
#include <Wire.h>
```

#### Exemple : initialisation I2C

```cpp
#include <Wire.h>

void setup() {

    Serial.begin(9600);

    Wire.begin();

    Serial.println("Bus I2C initialise.");

}

void loop() {

}
```

#### Envoyer des données

```cpp
#include <Wire.h>

constexpr uint8_t ADRESSE = 0x48;

void setup() {

    Wire.begin();

    Wire.beginTransmission(ADRESSE);

    Wire.write(0x01);

    uint8_t erreur = Wire.endTransmission();

    if (erreur == 0) {

        Serial.println("Transmission reussie.");

    }

}

void loop() {

}
```

#### Recevoir des données

```cpp
#include <Wire.h>

constexpr uint8_t ADRESSE = 0x48;

void setup() {

    Serial.begin(9600);

    Wire.begin();

}

void loop() {

    Wire.requestFrom(ADRESSE, (uint8_t)2);

    while (Wire.available()) {

        uint8_t valeur = Wire.read();

        Serial.println(valeur);

    }

    delay(500);

}
```

Les registres et les formats de données dépendent du composant I2C utilisé.

### 18.2. SPI

SPI signifie Serial Peripheral Interface.

Il utilise généralement quatre signaux :

| Signal  | Fonction                                    |
| ------- | ------------------------------------------- |
| MOSI    | Données du contrôleur vers le périphérique. |
| MISO    | Données du périphérique vers le contrôleur. |
| SCK     | Horloge.                                    |
| CS / SS | Sélection du périphérique.                  |

Bibliothèque :

```cpp
#include <SPI.h>
```

#### Exemple : initialisation SPI

```cpp
#include <SPI.h>

constexpr uint8_t PIN_CS = 10;

void setup() {

    pinMode(PIN_CS, OUTPUT);

    digitalWrite(PIN_CS, HIGH);

    SPI.begin();

}

void loop() {

    SPI.beginTransaction(
        SPISettings(1000000, MSBFIRST, SPI_MODE0)
    );

    digitalWrite(PIN_CS, LOW);

    uint8_t reponse = SPI.transfer(0x55);

    digitalWrite(PIN_CS, HIGH);

    SPI.endTransaction();

    delay(1000);

}
```

Cet exemple montre une transaction SPI générique. Le périphérique doit évidemment être compatible avec les paramètres et la commande envoyée.

### 18.3. CAN

CAN signifie Controller Area Network.

Il est notamment utilisé dans :

- L'automobile.
- Les systèmes industriels.
- La robotique.
- Les équipements distribués.

Le bus utilise généralement deux lignes différentielles :

- CAN_H.
- CAN_L.

Les identifiants de messages peuvent être :

- Standards : 11 bits.
- Étendus : 29 bits.

L'API disponible dépend du cœur de carte et du contrôleur CAN utilisé.

---

## 19. LES BIBLIOTHÈQUES ARDUINO

### 19.1. Définition

Une bibliothèque est un ensemble de fonctions et de classes permettant d'utiliser facilement un composant ou une fonctionnalité.

Elle évite de réécrire entièrement les opérations nécessaires.

### 19.2. Inclure une bibliothèque

```cpp
#include <Wire.h>
```

Autres exemples :

```cpp
#include <SPI.h>
#include <Servo.h>
#include <EEPROM.h>
```

La disponibilité de ces bibliothèques dépend de l'architecture.

### 19.3. Quelques bibliothèques courantes

| Bibliothèque    | Utilisation                                                  |
| --------------- | ------------------------------------------------------------ |
| Wire            | Communication I2C.                                           |
| SPI             | Communication SPI.                                           |
| Servo           | Commande de servomoteurs compatibles.                        |
| EEPROM          | Accès à une mémoire EEPROM lorsqu'elle existe ou est émulée. |
| WiFi            | Connectivité Wi-Fi sur certaines plateformes.                |
| Ethernet        | Communication Ethernet sur les plateformes compatibles.      |
| ArduinoJson     | Lecture et génération de JSON.                               |
| ArduinoIoTCloud | Connexion à Arduino Cloud.                                   |

### 19.4. Créer sa propre bibliothèque

Organisation :

```text
MaBibliotheque/
│
├── MaBibliotheque.h
└── MaBibliotheque.cpp
```

Fichier `MaBibliotheque.h` :

```cpp
#ifndef MA_BIBLIOTHEQUE_H
#define MA_BIBLIOTHEQUE_H

class Compteur {

public:

    Compteur();

    void incrementer();

    int obtenirValeur() const;

private:

    int valeur;

};

#endif
```

Fichier `MaBibliotheque.cpp` :

```cpp
#include "MaBibliotheque.h"

Compteur::Compteur() {

    valeur = 0;

}

void Compteur::incrementer() {

    valeur++;

}

int Compteur::obtenirValeur() const {

    return valeur;

}
```

Utilisation :

```cpp
#include "MaBibliotheque.h"

Compteur compteur;

void setup() {

    Serial.begin(9600);

    compteur.incrementer();

    Serial.println(compteur.obtenirValeur());

}

void loop() {

}
```

---

## 20. LA PROGRAMMATION ORIENTÉE OBJET

Le C++ permet de créer des classes et des objets.

### 20.1. Qu'est-ce qu'une classe ?

Une classe est un modèle décrivant des données et des fonctions associées.

Un objet est une instance de cette classe.

### 20.2. Exemple simple

```cpp
class LED {

private:

    uint8_t broche;

public:

    LED(uint8_t pin) {

        broche = pin;

        pinMode(broche, OUTPUT);

    }

    void allumer() {

        digitalWrite(broche, HIGH);

    }

    void eteindre() {

        digitalWrite(broche, LOW);

    }

};
```

Utilisation :

```cpp
LED led(LED_BUILTIN);

void setup() {

}

void loop() {

    led.allumer();

    delay(1000);

    led.eteindre();

    delay(1000);

}
```

### 20.3. Les notions importantes

| Notion        | Signification                                               |
| ------------- | ----------------------------------------------------------- |
| Classe        | Modèle d'objet.                                             |
| Objet         | Instance d'une classe.                                      |
| Attribut      | Donnée appartenant à un objet.                              |
| Méthode       | Fonction appartenant à une classe.                          |
| Constructeur  | Fonction exécutée à la création d'un objet.                 |
| private       | Membres accessibles depuis la classe.                       |
| public        | Membres accessibles depuis l'extérieur.                     |
| protected     | Membres accessibles dans la classe et ses classes dérivées. |
| Héritage      | Création d'une classe à partir d'une autre.                 |
| Encapsulation | Protection et organisation des données.                     |

### 20.4. Pourquoi utiliser la programmation orientée objet ?

Elle est particulièrement utile pour les projets comportant plusieurs composants.

Par exemple :

```text
Projet domotique
│
├── Classe Temperature
├── Classe Humidite
├── Classe Eclairage
├── Classe Ventilation
└── Classe Systeme
```

Chaque classe possède ses propres responsabilités.

---

## 21. LA GESTION DE LA MÉMOIRE

La mémoire est une ressource particulièrement importante en programmation embarquée.

### 21.1. Les principales zones mémoire

| Mémoire    | Fonction                                            |
| ---------- | --------------------------------------------------- |
| Flash      | Programme et données constantes.                    |
| SRAM / RAM | Variables modifiables et pile d'exécution.          |
| EEPROM     | Données conservées après extinction, si disponible. |

### 21.2. Mémoire Flash

Elle conserve le programme même lorsque la carte est éteinte.

### 21.3. Mémoire RAM

Elle stocke notamment :

- Les variables.
- Les tableaux modifiables.
- Les objets.
- Les données temporaires.
- La pile d'exécution.

La RAM est souvent limitée sur les petits microcontrôleurs.

### 21.4. PROGMEM

Sur les architectures AVR classiques, `PROGMEM` permet de placer certaines données constantes en mémoire Flash plutôt qu'en SRAM.

Exemple :

```cpp
#include <avr/pgmspace.h>

const char message[] PROGMEM = "Bonjour Arduino";
```

Les fonctions de lecture adaptées doivent être utilisées pour accéder aux données stockées de cette manière.

**Important :** `PROGMEM` et ses règles d'utilisation ne sont pas universels. Sur d'autres architectures, le comportement de la mémoire Flash est différent.

### 21.5. EEPROM

Certaines cartes possèdent une véritable EEPROM. D'autres utilisent une émulation ou ne proposent pas cette fonctionnalité.

Exemple sur une plateforme compatible :

```cpp
#include <EEPROM.h>

void setup() {

    EEPROM.write(0, 42);

    int valeur = EEPROM.read(0);

}

void loop() {

}
```

Éviter les écritures trop fréquentes : la mémoire non volatile possède une endurance limitée.

---

## 22. LES CAPTEURS ET LES ACTIONNEURS

### 22.1. Les capteurs

Un capteur transforme une grandeur physique en signal exploitable.

Exemples :

| Capteur        | Mesure                                         |
| -------------- | ---------------------------------------------- |
| DHT22          | Température et humidité.                       |
| DS18B20        | Température.                                   |
| HC-SR04        | Distance ultrasonique.                         |
| LDR            | Luminosité.                                    |
| MPU6050        | Accélération et vitesse angulaire.             |
| BMP280         | Pression et température.                       |
| PIR            | Détection de mouvement.                        |
| Capteur de gaz | Concentration de certains gaz selon le modèle. |

### 22.2. Les actionneurs

Un actionneur transforme une commande électrique en action physique.

Exemples :

- LED.
- Moteur à courant continu.
- Servomoteur.
- Relais.
- Buzzer.
- Électrovanne.
- Pompe.

### 22.3. Exemple : servomoteur

```cpp
#include <Servo.h>

Servo moteur;

void setup() {

    moteur.attach(9);

}

void loop() {

    moteur.write(0);

    delay(1000);

    moteur.write(90);

    delay(1000);

    moteur.write(180);

    delay(1000);

}
```

Les angles et limites mécaniques dépendent du servomoteur.

### 22.4. Exemple : lecture d'un potentiomètre

```cpp
constexpr uint8_t PIN_POTENTIOMETRE = A0;

void setup() {

    Serial.begin(9600);

}

void loop() {

    int valeur = analogRead(PIN_POTENTIOMETRE);

    Serial.print("Position : ");

    Serial.println(valeur);

    delay(200);

}
```

---

## 23. LES BONNES PRATIQUES DE PROGRAMMATION

Un bon programme Arduino doit être fiable, lisible, organisé et adapté aux ressources matérielles.

### 23.1. Utiliser des constantes nommées

À éviter :

```cpp
digitalWrite(13, HIGH);
```

À préférer :

```cpp
constexpr uint8_t PIN_LED = LED_BUILTIN;

digitalWrite(PIN_LED, HIGH);
```

### 23.2. Éviter les delay() inutiles

À éviter dans les applications nécessitant plusieurs tâches :

```cpp
void loop() {

    delay(1000);

    lireCapteur();

}
```

À préférer :

```cpp
void loop() {

    static unsigned long dernierTemps = 0;

    if (millis() - dernierTemps >= 1000) {

        dernierTemps = millis();

        lireCapteur();

    }

    gererCommunication();

    gererMoteur();

}
```

### 23.3. Utiliser des types adaptés

Préférer :

```cpp
uint32_t compteur = 0;
```

lorsqu'une valeur non signée sur 32 bits est nécessaire, plutôt que de supposer la taille de `int`.

### 23.4. Séparer les responsabilités

Éviter de placer tout le programme dans `loop()`.

Préférer :

```cpp
void lireCapteur();
void traiterDonnees();
void commanderMoteur();
void afficherResultats();
```

### 23.5. Contrôler les erreurs

Exemple :

```cpp
uint8_t erreur = Wire.endTransmission();

if (erreur != 0) {

    Serial.println("Erreur de communication I2C.");

}
```

### 23.6. Éviter les dépassements de tableaux

À éviter :

```cpp
int valeurs[5];

valeurs[5] = 10;
```

Le dernier indice valide est 4.

### 23.7. Sécuriser les sorties

Un programme ne doit pas commander directement une charge dépassant les capacités électriques d'une broche.

Utiliser les composants de puissance appropriés :

- Transistor.
- MOSFET.
- Driver moteur.
- Relais adapté.
- Diode de roue libre pour certaines charges inductives.

Ne jamais alimenter directement un moteur ou une charge puissante depuis une broche GPIO.

---

## 24. DÉBOGAGE ET RÉSOLUTION DES ERREURS

### 24.1. Les erreurs de compilation

Exemple :

```cpp
int valeur = 10
```

Erreur : point-virgule manquant.

Correction :

```cpp
int valeur = 10;
```

### 24.2. Les erreurs de logique

Un programme peut compiler correctement tout en produisant un résultat incorrect.

Exemple :

```cpp
if (temperature = 30) {
    Serial.println("Temperature atteinte");
}
```

Erreur : `=` affecte une valeur.

Correction :

```cpp
if (temperature == 30) {
    Serial.println("Temperature atteinte");
}
```

### 24.3. Utiliser Serial pour déboguer

```cpp
Serial.print("Valeur : ");
Serial.println(valeur);
```

Cela permet d'observer les variables pendant l'exécution.

### 24.4. Les erreurs fréquentes

| Problème                     | Cause possible                                         |
| ---------------------------- | ------------------------------------------------------ |
| Carte non détectée           | Câble USB ou pilote.                                   |
| Téléversement impossible     | Mauvais port ou mauvais modèle de carte.               |
| LED inactive                 | Mauvaise broche ou polarité.                           |
| Mesure incorrecte            | Mauvaise référence ADC ou mauvais câblage.             |
| Communication I2C impossible | Mauvaise adresse ou problème de câblage.               |
| Redémarrages                 | Alimentation insuffisante ou instable.                 |
| Comportement imprévisible    | Accès mémoire invalide ou problème de synchronisation. |
| Programme bloqué             | Boucle infinie ou attente bloquante.                   |

---

## 25. ARCHITECTURE AVANCÉE ET RTOS

### 25.1. Architecture logicielle ArduinoCore-API

ArduinoCore-API fournit une couche commune d'abstraction pour plusieurs fonctions matérielles.

Elle facilite la portabilité des programmes entre différentes familles de cartes.

On retrouve notamment des interfaces pour :

- GPIO.
- Temps.
- Communication série.
- Entrées analogiques.
- Sorties analogiques.
- Interruptions.
- Bus de communication.

Cependant, les fonctionnalités réellement disponibles dépendent de l'implémentation du cœur de carte.

### 25.2. Programmation multitâche

La programmation multitâche consiste à organiser plusieurs activités indépendantes.

Exemple :

```text
Application
│
├── Tâche capteur
├── Tâche communication
├── Tâche affichage
└── Tâche commande moteur
```

Une première approche consiste à utiliser `millis()` pour organiser les tâches de manière coopérative.

### 25.3. RTOS

RTOS signifie Real-Time Operating System.

Il s'agit d'un système d'exploitation temps réel permettant notamment :

- La création de tâches.
- La gestion des priorités.
- La synchronisation.
- La communication entre tâches.
- La gestion des temporisations.
- La coordination des ressources.

Exemples d'environnements :

- FreeRTOS.
- Zephyr.

Arduino propose également des intégrations et des cœurs spécifiques permettant d'utiliser certaines interfaces Arduino au-dessus d'autres environnements.

Il ne faut pas confondre l'API Arduino classique et les fonctionnalités propres à un RTOS.

### 25.4. Arduino et MicroPython

MicroPython permet de programmer certaines cartes compatibles en Python.

Exemple :

```cpp
from machine import Pin
from time import sleep

led = Pin(2, Pin.OUT)

while True:
    led.toggle()
    sleep(1)
```

La disponibilité des modules dépend de la carte et de son firmware.

### 25.5. Arduino UNO Q et VENTUNO Q

Les architectures hybrides MPU + MCU combinent deux environnements :

| Élément | Rôle                                                  |
| ------- | ----------------------------------------------------- |
| MPU     | Exécute un système d'exploitation, par exemple Linux. |
| MCU     | Exécute des opérations embarquées déterministes.      |

Cette architecture permet de répartir les responsabilités :

- Le MCU gère les entrées/sorties et les opérations sensibles au temps.
- Le MPU exécute des applications plus complexes.
- Python peut être utilisé pour des traitements de haut niveau.
- Des composants logiciels modulaires peuvent intégrer des fonctions d'IA, de vision ou de communication.

Arduino App Lab fournit un environnement adapté aux projets compatibles avec cette architecture.

---

## 26. ARDUINO CLOUD ET CONNECTIVITÉ

### 26.1. Arduino Cloud

Arduino Cloud est une plateforme permettant de connecter des appareils à Internet et de superviser leurs données.

Fonctionnalités :

- Variables synchronisées.
- Tableaux de bord.
- Visualisation de mesures.
- Commandes à distance.
- Notifications et automatisations selon les services disponibles.

### 26.2. ArduinoIoTCloud

La bibliothèque ArduinoIoTCloud permet de relier des variables du programme au Cloud.

Exemple de structure :

```cpp
#include "thingProperties.h"

void setup() {

    Serial.begin(9600);

    initProperties();

    ArduinoCloud.begin(ArduinoIoTPreferredConnection);

}

void loop() {

    ArduinoCloud.update();

}
```

Le fichier `thingProperties.h` contient les propriétés et configurations générées pour le projet.

### 26.3. Variables synchronisées

Exemple conceptuel :

```cpp
bool ledActive;
```

Une variable configurée dans Arduino Cloud peut être synchronisée avec l'appareil.

Des fonctions de rappel peuvent être déclenchées lors de modifications distantes, selon le type de propriété et la configuration.

### 26.4. Sécurité

Quelques règles importantes :

- Ne jamais publier les identifiants Wi-Fi.
- Ne pas partager les clés secrètes.
- Utiliser des connexions sécurisées.
- Limiter les autorisations.
- Vérifier les commandes reçues.
- Mettre à jour les bibliothèques et firmwares.

---

## 27. EXEMPLES COMPLETS DE PROJETS

### PROJET 1 — LED CLIGNOTANTE

**Objectif :** comprendre `setup()`, `loop()`, `pinMode()`, `digitalWrite()` et `delay()`.

```cpp
constexpr uint8_t LED = LED_BUILTIN;

void setup() {

    pinMode(LED, OUTPUT);

}

void loop() {

    digitalWrite(LED, HIGH);

    delay(500);

    digitalWrite(LED, LOW);

    delay(500);

}
```

**Résultat :** la LED clignote toutes les demi-secondes.

---

### PROJET 2 — BOUTON ET LED

**Objectif :** apprendre à lire une entrée numérique.

```cpp
constexpr uint8_t LED = LED_BUILTIN;
constexpr uint8_t BOUTON = 2;

void setup() {

    pinMode(LED, OUTPUT);

    pinMode(BOUTON, INPUT_PULLUP);

}

void loop() {

    bool appuye = digitalRead(BOUTON) == LOW;

    digitalWrite(LED, appuye ? HIGH : LOW);

}
```

**Résultat :** la LED s'allume lorsque le bouton est appuyé.

---

### PROJET 3 — POTENTIOMÈTRE ET LED

**Objectif :** comprendre l'ADC et le PWM.

```cpp
constexpr uint8_t PIN_POT = A0;
constexpr uint8_t PIN_LED = 9;

void setup() {

    pinMode(PIN_LED, OUTPUT);

    Serial.begin(9600);

}

void loop() {

    int mesure = analogRead(PIN_POT);

    int luminosite = map(mesure, 0, 1023, 0, 255);

    analogWrite(PIN_LED, luminosite);

    Serial.println(mesure);

}
```

**Résultat :** le potentiomètre contrôle la luminosité de la LED.

Attention : cet exemple suppose une résolution ADC de 10 bits et une sortie PWM compatible sur la broche 9.

---

### PROJET 4 — MESURE ANALOGIQUE ET AFFICHAGE

**Objectif :** lire un capteur analogique et afficher ses valeurs.

```cpp
constexpr uint8_t CAPTEUR = A0;

void setup() {

    Serial.begin(115200);

}

void loop() {

    int valeur = analogRead(CAPTEUR);

    Serial.print("Valeur mesuree : ");

    Serial.println(valeur);

    delay(500);

}
```

**Résultat :** les valeurs sont affichées dans le moniteur série.

---

### PROJET 5 — SYSTÈME MULTITÂCHE NON BLOQUANT

**Objectif :** gérer plusieurs tâches sans `delay()`.

```cpp
constexpr uint8_t LED = LED_BUILTIN;

constexpr uint32_t INTERVALLE_LED = 500;
constexpr uint32_t INTERVALLE_CAPTEUR = 1000;

uint32_t dernierTempsLED = 0;
uint32_t dernierTempsCapteur = 0;

bool etatLED = false;

void gererLED(uint32_t maintenant) {

    if (maintenant - dernierTempsLED >= INTERVALLE_LED) {

        dernierTempsLED = maintenant;

        etatLED = !etatLED;

        digitalWrite(LED, etatLED);

    }

}

void lireCapteur(uint32_t maintenant) {

    if (maintenant - dernierTempsCapteur >= INTERVALLE_CAPTEUR) {

        dernierTempsCapteur = maintenant;

        int valeur = analogRead(A0);

        Serial.print("Capteur : ");

        Serial.println(valeur);

    }

}

void setup() {

    Serial.begin(115200);

    pinMode(LED, OUTPUT);

}

void loop() {

    uint32_t maintenant = millis();

    gererLED(maintenant);

    lireCapteur(maintenant);

}
```

**Résultat :**

- La LED change d'état toutes les 500 ms.
- Le capteur est lu toutes les secondes.
- Les deux opérations fonctionnent indépendamment.

---

### PROJET 6 — SYSTÈME DE SURVEILLANCE DE TEMPÉRATURE

**Objectif :** mesurer une température et déclencher une alerte.

Exemple utilisant un capteur fournissant directement une valeur analogique déjà calibrée selon une formule propre au capteur.

```cpp
constexpr uint8_t PIN_CAPTEUR = A0;

constexpr float SEUIL = 30.0f;

void setup() {

    Serial.begin(115200);

}

void loop() {

    int mesure = analogRead(PIN_CAPTEUR);

    Serial.print("ADC : ");

    Serial.println(mesure);

    // La conversion en degrés dépend du capteur utilisé.
    // Cette valeur est uniquement un exemple pédagogique.
    float temperature = mesure * (5.0f / 1023.0f);

    Serial.print("Valeur convertie : ");

    Serial.println(temperature);

    if (temperature > SEUIL) {

        Serial.println("ALERTE : seuil depasse !");

    }

    delay(1000);

}
```

**Important :** ce programme ne mesure pas directement une température en degrés Celsius. La conversion doit être remplacée par la formule issue de la documentation technique du capteur réel.

---

## 28. EXERCICES PRATIQUES

Pour progresser efficacement, il est recommandé de réaliser les exercices dans l'ordre.

### Niveau 1 — Débutant

- Faire clignoter une LED.
- Modifier la vitesse de clignotement.
- Lire l'état d'un bouton.
- Allumer une LED lorsque le bouton est appuyé.
- Afficher un texte dans le moniteur série.
- Utiliser une variable pour stocker une mesure.

### Niveau 2 — Intermédiaire

- Lire un potentiomètre.
- Contrôler une LED avec PWM.
- Mesurer plusieurs valeurs analogiques.
- Créer une fonction personnalisée.
- Utiliser un tableau pour stocker des mesures.
- Réaliser une temporisation avec `millis()`.
- Recevoir une commande par communication série.

### Niveau 3 — Avancé

- Créer un programme multitâche coopératif.
- Utiliser une interruption matérielle.
- Communiquer avec un capteur I2C.
- Contrôler un périphérique SPI.
- Créer une classe personnalisée.
- Enregistrer des données en mémoire non volatile.
- Concevoir un système de surveillance autonome.

### Niveau 4 — Expert

- Concevoir une bibliothèque Arduino.
- Développer un système avec RTOS.
- Optimiser l'utilisation de la RAM.
- Mettre en place un protocole de communication personnalisé.
- Concevoir une architecture modulaire.
- Connecter un système à Arduino Cloud.
- Développer une application hybride MPU + MCU.

---

## 29. GLOSSAIRE ARDUINO

| Terme   | Définition                                   |
| ------- | -------------------------------------------- |
| Arduino | Écosystème matériel et logiciel open source. |
| Sketch  | Programme Arduino.                           |
| MCU     | Microcontrôleur.                             |
| MPU     | Microprocesseur.                             |
| GPIO    | Entrée/sortie polyvalente.                   |
| ADC     | Convertisseur analogique-numérique.          |
| DAC     | Convertisseur numérique-analogique.          |
| PWM     | Modulation de largeur d'impulsion.           |
| UART    | Interface série asynchrone.                  |
| I2C     | Bus de communication à deux lignes.          |
| SPI     | Bus série synchrone.                         |
| CAN     | Bus de communication robuste.                |
| ISR     | Fonction de service d'interruption.          |
| RTOS    | Système d'exploitation temps réel.           |
| RAM     | Mémoire vive.                                |
| Flash   | Mémoire non volatile du programme.           |
| EEPROM  | Mémoire non volatile réinscriptible.         |
| IDE     | Environnement de développement intégré.      |
| API     | Interface de programmation.                  |
| HAL     | Couche d'abstraction matérielle.             |
| REPL    | Console interactive d'interprétation.        |
| OTA     | Mise à jour à distance.                      |
| GND     | Référence électrique commune.                |
| VCC     | Alimentation positive d'un circuit.          |

---

## 30. RESSOURCES OFFICIELLES

Pour approfondir et vérifier les informations techniques, utiliser en priorité les documentations officielles.

#### Documentation Arduino

- Documentation générale : [https://docs.arduino.cc/](https://docs.arduino.cc/)
- Langage Arduino : [https://docs.arduino.cc/language-reference/](https://docs.arduino.cc/language-reference/)
- Tutoriels : [https://docs.arduino.cc/tutorials/](https://docs.arduino.cc/tutorials/)
- Arduino IDE : [https://docs.arduino.cc/software/ide-v2/](https://docs.arduino.cc/software/ide-v2/)
- Arduino CLI : [https://arduino.github.io/arduino-cli/](https://arduino.github.io/arduino-cli/)
- ArduinoCore-API : [https://github.com/arduino/ArduinoCore-API](https://github.com/arduino/ArduinoCore-API)
- Bibliothèques officielles : [https://docs.arduino.cc/libraries/](https://docs.arduino.cc/libraries/)
- Arduino Cloud : [https://cloud.arduino.cc/](https://cloud.arduino.cc/)

#### Documentation technique

- C++ : [https://en.cppreference.com/](https://en.cppreference.com/)
- MicroPython : [https://docs.micropython.org/](https://docs.micropython.org/)
- Zephyr RTOS : [https://docs.zephyrproject.org/](https://docs.zephyrproject.org/)
- FreeRTOS : [https://www.freertos.org/](https://www.freertos.org/)

---

## CONSEILS POUR BIEN APPRENDRE ARDUINO

La meilleure méthode consiste à progresser par étapes.

**Étape 1 — Comprendre le langage**

Maîtriser les variables, les types, les opérateurs, les conditions, les boucles et les fonctions.

**Étape 2 — Comprendre l'électronique**

Apprendre le fonctionnement des broches, des tensions, des résistances, des capteurs et des actionneurs.

**Étape 3 — Maîtriser les entrées et sorties**

Savoir lire un bouton, commander une LED, mesurer une tension et produire un signal PWM.

**Étape 4 — Structurer ses programmes**

Créer des fonctions, des classes et des bibliothèques réutilisables.

**Étape 5 — Maîtriser les communications**

Apprendre UART, I2C, SPI et les protocoles adaptés aux composants utilisés.

**Étape 6 — Programmer efficacement**

Comprendre `millis()`, les interruptions, la mémoire et les contraintes du temps réel.

**Étape 7 — Concevoir des projets complets**

Assembler plusieurs composants, organiser le code, tester les fonctionnalités et gérer les erreurs.

---

## CONCLUSION

Arduino est bien plus qu'un outil permettant de faire clignoter une LED.

C'est une porte d'entrée vers plusieurs domaines informatiques et électroniques :

- Programmation C++.
- Électronique numérique et analogique.
- Systèmes embarqués.
- Automatisation.
- Robotique.
- Communication entre appareils.
- Internet des objets.
- Intelligence artificielle embarquée.
- Systèmes temps réel.

La maîtrise d'Arduino repose sur trois compétences complémentaires :

1. **Savoir programmer :** comprendre le langage et organiser son code.
2. **Savoir concevoir :** comprendre les composants et les circuits électroniques.
3. **Savoir optimiser :** créer des systèmes fiables, efficaces et adaptés aux contraintes matérielles.

**Objectif final :** être capable de passer d'une idée à un système électronique fonctionnel, autonome, documenté et correctement programmé.

---

*Fin du guide — Documentation pédagogique Arduino.*
