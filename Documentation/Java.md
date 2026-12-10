# ☕ JAVA 27 — DOCUMENTATION TECHNIQUE COMPLÈTE
## Guide d'apprentissage, nouveautés du JDK 27, programmation moderne et bonnes pratiques

> **Version documentaire :** 1.0  
> **Version Java étudiée :** Java SE 27 / JDK 27  
> **Date de publication :** 15 septembre 2026  
> **Dernière mise à jour considérée :** JDK 27.0.1.1 — 17 novembre 2026  
> **Type de version :** Feature Release (non-LTS)  
> **Niveau :** Débutant à expert  
> **Langage :** Java

---

# 📚 SOMMAIRE

1. Introduction à Java 27
2. Comprendre le JDK, le JRE et la JVM
3. Installer et configurer Java 27
4. Comprendre les nouveautés de Java 27
5. Les quatre fonctionnalités finalisées
   - JEP 523 : G1 comme ramasse-miettes par défaut
   - JEP 527 : Échange de clés hybride post-quantique
   - JEP 534 : En-têtes d'objets compacts
   - JEP 536 : Protection des données sensibles dans JFR
6. Les fonctionnalités en préversion (Preview)
   - JEP 531 : Lazy Constants
   - JEP 532 : Types primitifs dans les patterns
   - JEP 533 : Structured Concurrency
   - JEP 538 : Encodage PEM
7. La Vector API (Incubator)
   - JEP 537 : Vector API
8. Les améliorations complémentaires du JDK 27
9. Comprendre les performances de Java 27
10. Sécurité et cryptographie
11. Compatibilité et migration vers Java 27
12. Java 25 LTS ou Java 27 ?
13. Bonnes pratiques de développement
14. Exemples pratiques et mini-projets
15. Glossaire technique
16. Parcours d'apprentissage
17. Ressources officielles

---

# 1. INTRODUCTION À JAVA 27

## 1.1. Qu'est-ce que Java 27 ?

Java 27 est une version majeure de la plateforme Java publiée le 15 septembre 2026.

Elle apporte des améliorations concernant :

- Les performances de la JVM.
- La gestion automatique de la mémoire.
- La sécurité des communications réseau.
- La programmation concurrente.
- Le pattern matching.
- Les bibliothèques standard.
- Le traitement des données numériques.
- L'observabilité et le diagnostic des applications.

Java 27 s'inscrit dans la continuité de la modernisation du langage commencée avec les versions précédentes.

Son objectif n'est pas de révolutionner la syntaxe Java, mais d'améliorer progressivement les performances, la sécurité, l'expressivité et la productivité des développeurs.

### Informations générales

| Caractéristique | Information |
|---|---|
| Version | Java 27 |
| Nom technique | JDK 27 |
| Publication | 15 septembre 2026 |
| Dernière mise à jour étudiée | 27.0.1.1 |
| Type | Non-LTS |
| LTS actuelle | Java 25 |
| Version suivante | Java 28 |
| Prochaine LTS prévue | Java 29 |
| Date prévue de Java 29 | Septembre 2027 |
| Environnement d'exécution | JVM |
| Paradigme principal | Orienté objet |

**Important :** Java 27 est une version non-LTS. Elle reçoit des mises à jour pendant une période plus courte que les versions LTS.

Java 25 reste donc un choix privilégié pour les applications nécessitant un support à long terme.

## 1.2. Les objectifs de Java 27

Les évolutions de Java 27 répondent principalement à cinq objectifs.

**1. Améliorer les performances**

La JVM optimise davantage la gestion des objets, la mémoire et l'exécution des programmes.

**2. Renforcer la sécurité**

Java introduit notamment un échange de clés hybride post-quantique pour TLS 1.3.

**3. Simplifier la programmation concurrente**

Structured Concurrency facilite la gestion de plusieurs tâches exécutées simultanément.

**4. Moderniser le langage**

Le pattern matching prend progressivement en charge davantage de situations impliquant les types primitifs.

**5. Améliorer les bibliothèques**

Les développeurs disposent de nouvelles possibilités pour gérer les constantes différées, les données cryptographiques et les calculs numériques.

---

# 2. COMPRENDRE LE JDK, LE JRE ET LA JVM

Avant d'étudier Java 27, il est important de comprendre les trois composants fondamentaux de son environnement.

## 2.1. La JVM (Java Virtual Machine)

La JVM est la machine virtuelle qui exécute le bytecode Java.

Lorsqu'un programme Java est compilé, son code source est transformé en instructions intermédiaires stockées dans des fichiers `.class`.

La JVM interprète et optimise ensuite ces instructions pour les exécuter sur le système d'exploitation.

Son fonctionnement peut être représenté ainsi :

```text
Code source Java
       |
       v
    javac
       |
       v
Bytecode (.class)
       |
       v
      JVM
       |
       +---- Class Loader
       |
       +---- Bytecode Verifier
       |
       +---- Interpreter
       |
       +---- JIT Compiler
       |
       +---- Garbage Collector
       |
       v
Instructions machine
       |
       v
Processeur
```

### Les principaux composants de la JVM

| Composant | Fonction |
|---|---|
| Class Loader | Charge les classes |
| Bytecode Verifier | Vérifie la validité du bytecode |
| Interpreter | Exécute les instructions |
| JIT Compiler | Compile les portions de code fréquemment exécutées |
| Garbage Collector | Libère automatiquement la mémoire inutilisée |
| Heap | Stocke principalement les objets |
| Stack | Stocke les variables locales et les informations d'exécution des méthodes |

### Exemple

```java
public class Main {

    public static void main(String[] args) {
        System.out.println("Bonjour Java 27 !");
    }
}
```

Compilation :

```bash
javac Main.java
```

Exécution :

```bash
java Main
```

Le compilateur produit un fichier `Main.class`, que la JVM exécute.

## 2.2. Le JDK (Java Development Kit)

Le JDK est l'environnement destiné au développement Java.

Il comprend notamment :

- Le compilateur `javac`.
- La JVM.
- Les bibliothèques standard.
- Les outils de diagnostic.
- Les outils de documentation.
- Les outils de développement et de débogage.

Quelques commandes importantes :

| Commande | Utilité |
|---|---|
| java | Exécuter un programme |
| javac | Compiler du code Java |
| javadoc | Générer une documentation |
| jar | Créer et manipuler des archives Java |
| jshell | Utiliser Java en mode interactif |
| jcmd | Diagnostiquer une JVM |
| jstack | Examiner les threads |
| jmap | Examiner la mémoire |
| jfr | Analyser les enregistrements Flight Recorder |

## 2.3. Le JRE (Java Runtime Environment)

Le JRE désigne l'environnement nécessaire à l'exécution des applications Java.

Dans les distributions modernes, il est fréquent d'utiliser directement un JDK complet ou de construire un runtime personnalisé.

Le JDK contient les éléments nécessaires à l'exécution ainsi que les outils de développement.

---

# 3. INSTALLER ET CONFIGURER JAVA 27

## 3.1. Vérifier l'installation

Dans un terminal :

```bash
java -version
javac -version
```

Exemple de résultat :

```text
java version "27.0.1.1"
Java(TM) SE Runtime Environment
Java HotSpot(TM) 64-Bit Server VM
```

La sortie exacte dépend de la distribution installée.

## 3.2. Compiler un programme

Créons un fichier `Main.java`.

```java
public class Main {

    public static void main(String[] args) {

        System.out.println("Bienvenue dans Java 27 !");

    }
}
```

Compilation :

```bash
javac Main.java
```

Exécution :

```bash
java Main
```

Résultat :

```text
Bienvenue dans Java 27 !
```

## 3.3. Utiliser les fonctionnalités Preview

Certaines fonctionnalités de Java 27 sont encore en préversion.

Elles nécessitent une activation explicite.

Compilation :

```bash
javac --release 27 --enable-preview Main.java
```

Exécution :

```bash
java --enable-preview Main
```

**Attention :**

L'activation de Preview doit être effectuée aussi bien à la compilation qu'à l'exécution.

Une fonctionnalité Preview peut évoluer, être modifiée ou disparaître dans une future version.

## 3.4. Utiliser la Vector API

La Vector API est une API en incubation.

Elle nécessite l'ajout explicite de son module :

```bash
javac --release 27 \
    --add-modules jdk.incubator.vector \
    Main.java
```

Exécution :

```bash
java --add-modules jdk.incubator.vector Main
```

---

# 4. COMPRENDRE LES NOUVEAUTÉS DE JAVA 27

Java 27 intègre neuf JEP importantes.

Une JEP (JDK Enhancement Proposal) est une proposition formalisée décrivant une évolution significative de la plateforme Java.

## 4.1. Tableau récapitulatif des neuf JEP

| JEP | Nom | Statut | Domaine |
|---|---|---|---|
| 523 | Make G1 the Default Garbage Collector in All Environments | Finalisé | JVM |
| 527 | Post-Quantum Hybrid Key Exchange for TLS 1.3 | Finalisé | Sécurité |
| 534 | Compact Object Headers by Default | Finalisé | Mémoire |
| 536 | JFR In-Process Data Redaction | Finalisé | Monitoring |
| 531 | Lazy Constants | 3e Preview | Bibliothèques |
| 532 | Primitive Types in Patterns, instanceof, and switch | 5e Preview | Langage |
| 533 | Structured Concurrency | 7e Preview | Concurrence |
| 538 | PEM Encodings of Cryptographic Objects | 3e Preview | Cryptographie |
| 537 | Vector API | 12e Incubator | Calcul |

## 4.2. Comprendre les différents statuts

Il est indispensable de distinguer trois catégories.

### A. Fonctionnalité finalisée

Une fonctionnalité finalisée est intégrée à la plateforme et ne nécessite pas d'activation Preview.

Elle est destinée à être utilisée normalement.

Exemples :

- G1 comme collecteur par défaut.
- Compact Object Headers.
- Protection des données JFR.
- Échange de clés hybride post-quantique.

### B. Fonctionnalité Preview

Une fonctionnalité Preview est suffisamment développée pour être testée, mais son API ou son comportement n'est pas encore définitif.

Elle nécessite :

```bash
--enable-preview
```

Exemples :

- Lazy Constants.
- Structured Concurrency.
- Primitive Types in Patterns.
- PEM Encodings.

### C. Fonctionnalité Incubator

Une fonctionnalité Incubator est une API expérimentale mise à disposition pour recueillir des retours et améliorer sa conception.

Elle nécessite généralement l'activation d'un module spécifique.

Exemple :

```bash
--add-modules jdk.incubator.vector
```

La Vector API appartient à cette catégorie.

**À retenir :**

Finalisé = fonctionnalité stabilisée.

Preview = fonctionnalité testable mais non définitive.

Incubator = API expérimentale encore en développement.

---

# 5. LES FONCTIONNALITÉS FINALISÉES

## 5.1. JEP 523 — Make G1 the Default Garbage Collector in All Environments

### Objectif

Java 27 généralise l'utilisation du Garbage-First Garbage Collector (G1).

Avant Java 27, la JVM pouvait sélectionner automatiquement Serial GC dans certains environnements très contraints.

C'était notamment le cas lorsque :

- Le système ne disposait que d'un seul processeur logique.
- La mémoire physique disponible était inférieure à 1 792 Mo.

Avec Java 27, G1 devient le collecteur par défaut dans tous les environnements HotSpot.

### Comprendre le Garbage Collector

Java gère automatiquement la mémoire.

Lorsqu'un objet n'est plus accessible depuis les références actives du programme, il peut être considéré comme inutilisable.

Le Garbage Collector récupère alors la mémoire correspondante.

Exemple :

```java
public class GarbageExample {

    public static void main(String[] args) {

        Object utilisateur = new Object();

        utilisateur = null;

        System.out.println("Référence supprimée");

    }
}
```

L'objet initial n'est désormais plus accessible par cette variable.

Il devient potentiellement récupérable par le Garbage Collector.

**Important :** La suppression d'une référence ne déclenche pas immédiatement le ramasse-miettes.

### Qu'est-ce que G1 ?

G1 signifie Garbage-First Garbage Collector.

Il divise le tas mémoire (Heap) en plusieurs régions.

Au lieu de traiter systématiquement toute la mémoire, il sélectionne les régions qui présentent le meilleur rendement de récupération.

Son fonctionnement vise notamment à équilibrer :

- Le débit d'exécution.
- Les pauses du Garbage Collector.
- L'utilisation de la mémoire.
- La prévisibilité des temps de réponse.

### Fonctionnement simplifié

```text
              HEAP
       +------------------+
       | Region 1         |
       +------------------+
       | Region 2         |
       +------------------+
       | Region 3         |
       +------------------+
       | Region 4         |
       +------------------+
       | Region 5         |
       +------------------+

              |
              v

      Analyse des régions
              |
              v

   Identification des régions
       les plus intéressantes
              |
              v

     Récupération de mémoire
              |
              v

       Heap réorganisé
```

### Les avantages

- Comportement plus homogène entre les environnements.
- Meilleure cohérence des déploiements.
- Collecteur adapté à de nombreuses applications serveur.
- Gestion régionale du tas mémoire.
- Possibilité de mieux contrôler les pauses.

### Vérifier le collecteur utilisé

```bash
java -Xlog:gc* Main
```

Cette commande affiche des informations sur le Garbage Collector.

### Choisir explicitement Serial GC

Il reste possible d'utiliser Serial GC :

```bash
java -XX:+UseSerialGC Main
```

Pour sélectionner explicitement G1 :

```bash
java -XX:+UseG1GC Main
```

### Quand utiliser cette nouveauté ?

G1 constitue un choix pertinent pour :

- Les applications Web.
- Les API REST.
- Les microservices.
- Les applications d'entreprise.
- Les environnements Kubernetes.
- Les applications disposant de nombreux objets.

Il faut néanmoins effectuer des benchmarks avant de conclure qu'il est plus performant que Serial GC dans un environnement particulier.

---

## 5.2. JEP 534 — Compact Object Headers by Default

### Objectif

Java 27 active par défaut les en-têtes d'objets compacts dans HotSpot sur les architectures 64 bits prises en charge.

Cette évolution réduit la taille de l'en-tête d'un objet Java.

Avant cette évolution :

```text
En-tête classique : 96 bits
```

Avec les en-têtes compacts :

```text
En-tête compact : 64 bits
```

La réduction est donc de 32 bits par objet.

### Comprendre un objet Java

Lorsqu'un objet est créé, la JVM doit conserver certaines informations internes.

Un objet HotSpot possède notamment :

- Un en-tête.
- Des champs d'instance.
- Éventuellement des espaces de remplissage pour l'alignement mémoire.

Représentation simplifiée :

```text
+---------------------------+
| Object Header             |
+---------------------------+
| Instance Fields           |
+---------------------------+
| Padding / Alignment       |
+---------------------------+
```

L'en-tête contient des informations nécessaires au fonctionnement de la JVM, notamment des informations liées à la classe de l'objet et à son état de synchronisation.

### Exemple

```java
public class User {

    private String name;
    private int age;

    public User(String name, int age) {
        this.name = name;
        this.age = age;
    }
}
```

Chaque instance de `User` possède un en-tête et ses propres données d'instance.

```java
User user1 = new User("Alice", 25);
User user2 = new User("Bob", 30);
User user3 = new User("Charlie", 22);
```

Chaque objet possède son propre en-tête.

Lorsque l'application crée des millions d'objets, la taille des en-têtes peut représenter une quantité importante de mémoire.

### Pourquoi est-ce intéressant ?

Supposons une application qui crée un million d'objets.

La différence théorique sur les seuls en-têtes est :

```text
96 bits - 64 bits = 32 bits

32 bits = 4 octets

1 000 000 × 4 octets

= 4 000 000 octets
```

Soit environ 3,81 Mio économisés sur les en-têtes de ces objets, en supposant que chaque objet utilise effectivement ce format.

Cette estimation ne représente pas le gain total garanti d'une application.

### Les bénéfices

- Réduction de la consommation mémoire.
- Amélioration potentielle de la localité des données.
- Meilleure densité d'objets dans le Heap.
- Possibilité de réduire la pression sur le Garbage Collector.
- Déploiement potentiellement plus efficace des applications fortement orientées objets.

### Désactiver les en-têtes compacts

```bash
java -XX:-UseCompactObjectHeaders Main
```

Pour les réactiver explicitement :

```bash
java -XX:+UseCompactObjectHeaders Main
```

### Cas d'utilisation

Cette évolution est particulièrement intéressante pour :

- Les applications manipulant de nombreuses petites instances.
- Les systèmes de cache.
- Les applications fortement orientées objet.
- Les microservices.
- Les applications à forte consommation mémoire.

**À retenir :**

La réduction de la taille des en-têtes ne signifie pas que tous les objets Java perdent automatiquement 32 bits sur leur taille totale.

Elle concerne uniquement la partie correspondante de leur représentation mémoire.

---

## 5.3. JEP 527 — Post-Quantum Hybrid Key Exchange for TLS 1.3

### Objectif

Java 27 améliore la sécurité des communications TLS 1.3 grâce à l'introduction d'un échange de clés hybride post-quantique.

Cette évolution permet de combiner :

1. Un algorithme cryptographique classique.
2. Un algorithme résistant aux attaques quantiques.

L'objectif est de renforcer la confidentialité des communications face aux capacités futures des ordinateurs quantiques.

### Comprendre le problème

Les communications Internet utilisent généralement des mécanismes cryptographiques pour empêcher les personnes non autorisées de lire les données échangées.

Cependant, les ordinateurs quantiques suffisamment puissants pourraient, à terme, remettre en question certains mécanismes cryptographiques actuellement utilisés.

Une menace importante est appelée :

**Harvest Now, Decrypt Later.**

Le principe est simple :

1. Un attaquant intercepte des communications chiffrées aujourd'hui.
2. Il conserve les données.
3. Il attend que les capacités de calcul futures permettent éventuellement de les déchiffrer.

Les informations confidentielles qui doivent rester secrètes pendant de nombreuses années sont particulièrement concernées.

### Qu'est-ce que ML-KEM ?

ML-KEM signifie Module-Lattice-Based Key-Encapsulation Mechanism.

Il s'agit d'un mécanisme d'encapsulation de clés standardisé par le NIST.

Il est conçu pour résister aux attaques classiques et quantiques connues.

### Le principe hybride

Java 27 introduit notamment le groupe :

```text
X25519MLKEM768
```

Il combine :

- X25519 : mécanisme classique d'échange de clés basé sur les courbes elliptiques.
- ML-KEM-768 : mécanisme d'encapsulation de clés post-quantique.

Le résultat est un secret partagé dérivé des deux composantes.

L'intérêt est de ne pas dépendre exclusivement d'une seule famille cryptographique.

### Fonctionnement simplifié

```text
             CLIENT
                |
                |
        Demande TLS 1.3
                |
                v
       Négociation hybride
                |
          +-----+-----+
          |           |
          v           v
        X25519     ML-KEM-768
          |           |
          +-----+-----+
                |
                v
       Combinaison des secrets
                |
                v
        Secret partagé TLS
                |
                v
       Communication chiffrée
```

### Exemple d'utilisation avec Java

La bonne nouvelle est que les applications utilisant les API TLS standard bénéficient de cette évolution sans devoir réécrire leur code.

Exemple :

```java
import javax.net.ssl.SSLContext;
import javax.net.ssl.HttpsURLConnection;
import java.net.URI;

public class SecureConnection {

    public static void main(String[] args) throws Exception {

        SSLContext context =
                SSLContext.getDefault();

        URI uri = URI.create("https://example.com");

        HttpsURLConnection connection =
                (HttpsURLConnection) uri.toURL().openConnection();

        connection.setSSLSocketFactory(
                context.getSocketFactory()
        );

        connection.setRequestMethod("GET");

        System.out.println(
                connection.getResponseCode()
        );

        connection.disconnect();
    }
}
```

Cet exemple utilise les API standard de sécurité Java.

La sélection effective d'un groupe hybride dépend de la négociation TLS, des paramètres du fournisseur cryptographique et de la prise en charge par le serveur distant.

### Les avantages

- Meilleure préparation à l'ère post-quantique.
- Protection renforcée des échanges de clés.
- Compatibilité avec l'approche hybride.
- Intégration dans les API TLS standard.
- Pas de modification obligatoire du code métier existant.

### Limites importantes

La cryptographie post-quantique ne signifie pas que toute l'application devient automatiquement résistante aux attaques quantiques.

Il faut également prendre en compte :

- Les certificats.
- Les signatures numériques.
- Les algorithmes utilisés par les applications.
- Les bibliothèques externes.
- Les infrastructures TLS.
- Les politiques de sécurité.

**À retenir :**

Java 27 améliore la sécurité de l'établissement des clés TLS 1.3. Cela ne remplace pas une stratégie globale de migration cryptographique.

---

## 5.4. JEP 536 — JFR In-Process Data Redaction

### Objectif

JFR signifie Java Flight Recorder.

C'est un outil intégré à la JVM qui permet d'enregistrer des informations concernant le fonctionnement d'une application.

Il est notamment utilisé pour :

- Diagnostiquer les problèmes de performances.
- Analyser les pauses du Garbage Collector.
- Comprendre l'activité des threads.
- Examiner les allocations mémoire.
- Identifier certains problèmes de synchronisation.

Cependant, les enregistrements JFR peuvent contenir des informations sensibles.

### Le problème

Imaginons une application lancée avec :

```bash
java -Ddb.password=SecretPassword Main
```

Ou :

```bash
java Main --api-token=SECRET_TOKEN
```

Les arguments de lancement, les variables d'environnement et les propriétés système peuvent contenir des informations confidentielles.

Lorsqu'un enregistrement est partagé pour un diagnostic, ces informations risquent d'être exposées.

### La solution apportée par Java 27

Java 27 introduit un masquage de certaines données sensibles directement dans le processus.

Les catégories concernées comprennent notamment :

- Les arguments de ligne de commande.
- Les valeurs initiales des variables d'environnement.
- Les valeurs initiales des propriétés système.

Le masquage intervient avant que les données concernées quittent le processus sous forme d'enregistrement JFR.

### Exemple

Créons une propriété système :

```java
public class SecurityExample {

    public static void main(String[] args) {

        System.setProperty(
                "api.token",
                "SUPER_SECRET_TOKEN"
        );

        System.out.println("Application démarrée");

    }
}
```

Lorsqu'un enregistrement JFR est effectué, les filtres de masquage par défaut protègent les données concernées.

### Configurer le masquage

Ajouter un filtre personnalisé :

```bash
java \
-XX:FlightRecorderOptions:redact-key=+api.token \
Main
```

Désactiver les filtres de masquage par défaut :

```bash
java \
-XX:FlightRecorderOptions:redact-key=none,redact-argument=none \
Main
```

**Attention :**

Désactiver le masquage peut réintroduire des risques de fuite d'informations.

Il faut également vérifier les données enregistrées par les événements personnalisés de l'application.

### Les avantages

- Réduction des risques de fuite de secrets.
- Diagnostic plus sûr des applications.
- Partage facilité des enregistrements JFR.
- Meilleure protection des environnements de production.

### Bonnes pratiques

Ne place jamais de secrets directement dans :

- Les arguments de ligne de commande.
- Les propriétés système.
- Les fichiers de configuration versionnés.
- Les journaux applicatifs.

Utilise de préférence un gestionnaire de secrets adapté à ton infrastructure.

---

# 6. LES FONCTIONNALITÉS EN PRÉVERSION

Les quatre fonctionnalités suivantes sont encore en Preview dans Java 27.

Elles nécessitent :

```bash
--enable-preview
```

Leur API peut évoluer dans les versions futures.

---

## 6.1. JEP 531 — Lazy Constants (Third Preview)

### Objectif

Lazy Constants introduit un mécanisme permettant de créer des valeurs immuables dont l'initialisation est différée.

On parle d'initialisation paresseuse, ou Lazy Initialization.

Le principe est simple :

**Ne pas calculer une valeur tant qu'elle n'est pas réellement nécessaire.**

### Le problème de l'initialisation classique

Considérons :

```java
public class Configuration {

    private static final String CONFIG =
            loadConfiguration();

    private static String loadConfiguration() {

        System.out.println("Chargement de la configuration");

        return "Production";

    }

    public static void main(String[] args) {

        System.out.println("Application démarrée");

    }
}
```

La configuration est initialisée lors de l'initialisation de la classe.

Même si elle n'est jamais utilisée, son initialisation peut avoir lieu.

### Le principe des Lazy Constants

Avec Lazy Constants, la valeur est initialisée lorsque cela devient nécessaire.

La JVM peut ensuite traiter cette valeur comme une véritable constante.

Cela permet de combiner :

- Initialisation différée.
- Immutabilité.
- Optimisations de la JVM.
- Possibilité de réduire les initialisations inutiles.

### Exemple conceptuel avec l'API Java 27

```java
import java.lang.LazyConstant;

public class ConfigurationService {

    private static final LazyConstant<String> ENDPOINT =
            LazyConstant.of(() -> {

                System.out.println(
                        "Initialisation de la configuration"
                );

                return System.getenv()
                        .getOrDefault(
                                "API_URL",
                                "https://api.example.com"
                        );
            });

    public static void main(String[] args) {

        System.out.println("Application démarrée");

        System.out.println(ENDPOINT.get());

        System.out.println(ENDPOINT.get());

    }
}
```

Le calcul est différé jusqu'au premier accès.

Les accès suivants réutilisent la valeur initialisée.

### Pourquoi utiliser Lazy Constants ?

Prenons une application qui possède plusieurs configurations :

- Connexion à une base de données.
- Configuration d'un service externe.
- Paramètres d'un moteur de recherche.
- Modèles de traitement.
- Données de référence.

Certaines de ces valeurs ne sont pas forcément utilisées pendant toute la durée de vie de l'application.

Les initialiser uniquement lorsque cela devient nécessaire peut être intéressant.

### Différence entre final et LazyConstant

| Champ final classique | LazyConstant |
|---|---|
| Valeur initialisée lors de l'initialisation prévue du champ | Valeur initialisée à la demande |
| Valeur non réassignable | Valeur non réassignable |
| Optimisable par la JVM | Conçu pour bénéficier des optimisations des constantes |
| Peut entraîner une initialisation prématurée | Permet de différer le calcul |

### À retenir

Lazy Constants ne signifie pas que n'importe quel objet devient automatiquement immuable.

La valeur doit respecter les garanties d'immutabilité attendues par l'API.

Cette fonctionnalité reste en Preview.

---

## 6.2. JEP 532 — Primitive Types in Patterns, instanceof, and switch (Fifth Preview)

### Objectif

Java étend le pattern matching aux types primitifs.

Les types primitifs concernés sont :

```java
byte
short
char
int
long
float
double
boolean
```

Cela permet d'écrire des expressions plus uniformes et plus expressives.

### Comprendre le pattern matching

Le pattern matching permet de tester une valeur tout en récupérant directement une variable correspondant au motif.

Exemple classique avec les objets :

```java
Object value = "Bonjour";

if (value instanceof String text) {

    System.out.println(text.toUpperCase());

}
```

Le type est vérifié et la variable `text` est directement disponible.

### Le problème des types primitifs

Les types primitifs ne sont pas des objets.

Par conséquent, certaines constructions de pattern matching traditionnellement utilisées avec les références ne s'appliquent pas directement à eux.

Java 27 étend ces possibilités.

### Exemple avec switch

```java
public class PrimitivePatterns {

    static String classify(double value) {

        return switch (value) {

            case 0.0 ->
                    "Zéro exact";

            case int i when i > 0 ->
                    "Entier positif : " + i;

            case int i ->
                    "Entier négatif ou nul : " + i;

            default ->
                    "Nombre décimal : " + value;

        };
    }

    public static void main(String[] args) {

        System.out.println(classify(0.0));
        System.out.println(classify(15.0));
        System.out.println(classify(-8.0));
        System.out.println(classify(3.14));

    }
}
```

Compilation :

```bash
javac --release 27 --enable-preview PrimitivePatterns.java
```

Exécution :

```bash
java --enable-preview PrimitivePatterns
```

Résultat attendu :

```text
Zéro exact
Entier positif : 15
Entier négatif ou nul : -8
Nombre décimal : 3.14
```

### Comprendre la conversion

Dans cet exemple :

```java
case int i when i > 0 ->
```

Java teste si la valeur peut être représentée par le type `int` selon les règles de conversion exacte du pattern.

Il ne s'agit pas d'une simple conversion avec perte de précision.

Par exemple, une valeur décimale telle que `3.14` ne correspond pas au pattern `int`.

### Utilisation avec instanceof

La fonctionnalité étend également les possibilités de `instanceof`.

Exemple :

```java
static boolean isPositiveInteger(double value) {

    return value instanceof int number
            && number > 0;

}
```

### Cas d'utilisation

- Analyse de valeurs numériques.
- Validation de données.
- Traitement de résultats mathématiques.
- Interprétation de données provenant d'API.
- Écriture de switch plus expressifs.

### Attention

Les cas impliquant :

- NaN.
- Les infinis.
- Les conversions numériques.
- Les limites des types primitifs.

doivent être étudiés avec attention.

Cette fonctionnalité est toujours en Preview dans Java 27.

---

## 6.3. JEP 533 — Structured Concurrency (Seventh Preview)

### Objectif

Structured Concurrency facilite la gestion de plusieurs tâches exécutées simultanément.

L'idée est de traiter plusieurs tâches concurrentes comme une seule unité logique de travail.

Cette approche améliore :

- La gestion des erreurs.
- L'annulation des tâches.
- La lisibilité.
- La maintenance.
- L'observabilité.
- Le cycle de vie des threads.

### Le problème de la concurrence classique

Imaginons un tableau de bord qui doit récupérer :

1. Les informations d'un utilisateur.
2. Le nombre de ses commandes.
3. Ses notifications.

On peut exécuter ces opérations indépendamment.

Cependant, une gestion manuelle des threads peut rapidement devenir complexe.

```java
Thread thread1 = new Thread(() -> {
    // Charger l'utilisateur
});

Thread thread2 = new Thread(() -> {
    // Charger les commandes
});

thread1.start();
thread2.start();

thread1.join();
thread2.join();
```

Ce fonctionnement nécessite de gérer manuellement :

- Le lancement.
- L'attente.
- Les exceptions.
- L'annulation.
- La terminaison.

### Le principe de Structured Concurrency

Une portée structurée regroupe plusieurs sous-tâches.

Elle possède un cycle de vie contrôlé.

```text
        Tâche principale
               |
               v
       StructuredTaskScope
               |
        +------+------+
        |      |      |
        v      v      v
      Tâche  Tâche  Tâche
        A      B      C
        |      |      |
        +------+------+
               |
               v
        Résultat global
               |
               v
       Fin de la portée
```

### Exemple pratique

Nous allons créer un tableau de bord.

```java
import java.util.concurrent.StructuredTaskScope;

record Dashboard(
        String username,
        int ordersCount
) {}

public class DashboardService {

    static String fetchUser(long userId) {

        return "Alice";
    }

    static int countOrders(long userId) {

        return 12;
    }

    static Dashboard loadDashboard(long userId)
            throws Exception {

        try (var scope = StructuredTaskScope.open()) {

            var userTask = scope.fork(
                    () -> fetchUser(userId)
            );

            var ordersTask = scope.fork(
                    () -> countOrders(userId)
            );

            scope.join();

            return new Dashboard(
                    userTask.get(),
                    ordersTask.get()
            );
        }
    }

    public static void main(String[] args)
            throws Exception {

        Dashboard dashboard = loadDashboard(42);

        System.out.println(dashboard);

    }
}
```

Compilation :

```bash
javac --release 27 --enable-preview DashboardService.java
```

Exécution :

```bash
java --enable-preview DashboardService
```

### Explication détaillée

**1. Création de la portée**

```java
try (var scope = StructuredTaskScope.open()) {
```

Une nouvelle portée concurrente est créée.

Elle appartient au thread qui l'ouvre.

La portée utilise par défaut des virtual threads pour exécuter les sous-tâches.

**2. Création des sous-tâches**

```java
var userTask = scope.fork(
        () -> fetchUser(userId)
);
```

Cette instruction lance une sous-tâche.

La méthode `fork()` permet de soumettre un calcul à la portée.

**3. Attente des résultats**

```java
scope.join();
```

Le thread propriétaire attend la terminaison des sous-tâches.

Avec la portée ouverte par défaut, un échec d'une sous-tâche entraîne l'annulation des autres tâches encore actives et une exception `ExecutionException`.

**4. Récupération des résultats**

```java
userTask.get();
ordersTask.get();
```

Les résultats sont récupérés une fois les tâches terminées avec succès.

**5. Fermeture de la portée**

Le bloc `try-with-resources` garantit la fermeture de la portée.

### Pourquoi est-ce important ?

Structured Concurrency permet de représenter explicitement les relations entre les tâches.

Cela facilite la compréhension du programme.

Une tâche ne doit pas survivre involontairement à l'opération qui l'a créée.

### Structured Concurrency et Virtual Threads

Il ne faut pas confondre ces deux concepts.

| Virtual Threads | Structured Concurrency |
|---|---|
| Threads légers gérés par la JVM | Organisation du cycle de vie des tâches |
| Facilitent la concurrence à grande échelle | Facilitent la coordination des tâches |
| Modifient le coût pratique des threads | Modifient la structure du code concurrent |

Les deux technologies sont complémentaires.

### Quand utiliser Structured Concurrency ?

- Agrégation de plusieurs API REST.
- Chargement parallèle de données.
- Traitement de plusieurs services.
- Applications distribuées.
- Applications serveur.
- Opérations nécessitant une annulation coordonnée.

---

## 6.4. JEP 538 — PEM Encodings of Cryptographic Objects (Third Preview)

### Objectif

Java introduit une API standardisée permettant d'encoder et de décoder des objets cryptographiques au format PEM.

PEM signifie Privacy-Enhanced Mail.

Il s'agit d'un format texte très utilisé pour représenter des données cryptographiques.

### Comprendre le format PEM

Un fichier PEM possède généralement cette structure :

```text
-----BEGIN CERTIFICATE-----
BASE64_ENCODED_DATA
-----END CERTIFICATE-----
```

Ou :

```text
-----BEGIN PUBLIC KEY-----
BASE64_ENCODED_DATA
-----END PUBLIC KEY-----
```

Le contenu entre les délimiteurs est généralement une représentation Base64 de données binaires.

### Pourquoi PEM est-il utilisé ?

Le format PEM facilite l'échange de :

- Certificats X.509.
- Clés publiques.
- Clés privées.
- Informations cryptographiques.
- Listes de révocation de certificats.

### Fonctionnement

```text
Objet cryptographique Java
           |
           v
       PEMEncoder
           |
           v
      Encodage PEM
           |
           v
     Fichier ou texte
```

Dans le sens inverse :

```text
       Texte PEM
           |
           v
       PEMDecoder
           |
           v
Objet cryptographique Java
```

### Exemple conceptuel

L'API Preview fournit notamment des mécanismes d'encodage et de décodage PEM.

Les types exacts disponibles dépendent de la version de l'API Preview.

Il faut donc consulter la JavaDoc du JDK 27 avant d'intégrer cette API dans une application.

Exemple de structure d'utilisation :

```java
// API en Preview : consulter la JavaDoc JDK 27
// pour les signatures exactes des méthodes.

var encoder = java.security.PEMEncoder.of();

// L'objet cryptographique est ensuite encodé
// dans le format PEM selon son type pris en charge.
```

### Nouveautés de cette troisième Preview

Les évolutions comprennent notamment :

- Le renommage de `DEREncodable` en `BinaryEncodable`.
- Des constructeurs acceptant des données Base64.
- Des améliorations concernant les clés privées chiffrées.
- L'introduction de `CryptoException`.

### Intérêt pratique

Cette API vise à réduire le besoin de bibliothèques externes pour les opérations courantes d'encodage et de décodage PEM.

Elle peut faciliter :

- La gestion des certificats.
- Les intégrations TLS.
- Les outils de sécurité.
- L'importation et l'exportation de clés.
- Les échanges entre applications Java et infrastructures cryptographiques.

**Attention :**

PEM est un format de représentation, pas un algorithme de chiffrement.

Un fichier PEM n'est pas nécessairement chiffré.

Une clé privée stockée en PEM doit être protégée correctement.

---

# 7. VECTOR API — INCUBATOR

## 7.1. JEP 537 — Vector API (Twelfth Incubator)

### Objectif

La Vector API permet d'exprimer des calculs vectoriels en Java.

Elle exploite les capacités SIMD des processeurs.

SIMD signifie :

**Single Instruction, Multiple Data.**

Cela permet d'exécuter une même opération sur plusieurs valeurs simultanément.

### Le problème du calcul classique

Imaginons que nous souhaitions additionner deux tableaux.

Version classique :

```java
public class ArrayAddition {

    public static void main(String[] args) {

        int[] a = {1, 2, 3, 4};
        int[] b = {5, 6, 7, 8};

        int[] result = new int[a.length];

        for (int i = 0; i < a.length; i++) {

            result[i] = a[i] + b[i];

        }

        for (int value : result) {

            System.out.println(value);

        }
    }
}
```

Chaque addition est exprimée individuellement dans la boucle.

### Avec SIMD

Un processeur compatible SIMD peut traiter plusieurs valeurs avec une seule instruction vectorielle.

```text
Tableau A : [1, 2, 3, 4]

Tableau B : [5, 6, 7, 8]

             |

             v

       Addition SIMD

             |

             v

Résultat : [6, 8, 10, 12]
```

### Exemple avec la Vector API

```java
import jdk.incubator.vector.IntVector;
import jdk.incubator.vector.VectorSpecies;

public class VectorAddition {

    private static final VectorSpecies<Integer> SPECIES =
            IntVector.SPECIES_PREFERRED;

    public static void main(String[] args) {

        int[] a = {1, 2, 3, 4, 5, 6, 7, 8};
        int[] b = {10, 20, 30, 40, 50, 60, 70, 80};

        int[] result = new int[a.length];

        int upperBound =
                SPECIES.loopBound(a.length);

        int i = 0;

        for (; i < upperBound; i += SPECIES.length()) {

            IntVector va =
                    IntVector.fromArray(SPECIES, a, i);

            IntVector vb =
                    IntVector.fromArray(SPECIES, b, i);

            IntVector vc = va.add(vb);

            vc.intoArray(result, i);
        }

        // Traitement des éléments restants
        for (; i < a.length; i++) {

            result[i] = a[i] + b[i];

        }

        for (int value : result) {

            System.out.println(value);

        }
    }
}
```

Compilation :

```bash
javac --release 27 \
    --add-modules jdk.incubator.vector \
    VectorAddition.java
```

Exécution :

```bash
java --add-modules jdk.incubator.vector VectorAddition
```

### Explication des composants

**VectorSpecies**

Décrit les caractéristiques du vecteur utilisé.

```java
IntVector.SPECIES_PREFERRED
```

Permet de demander la taille de vecteur préférée par l'environnement d'exécution.

**IntVector**

Représente un vecteur de valeurs entières.

**fromArray()**

Charge des valeurs depuis un tableau.

**add()**

Effectue une addition vectorielle.

**intoArray()**

Écrit les résultats dans un tableau.

### Les avantages

- Calculs numériques accélérés dans certains scénarios.
- Exploitation des instructions SIMD.
- Code portable entre différentes architectures compatibles.
- Intérêt pour les calculs scientifiques.
- Traitement de données.
- Analyse d'images.
- Inférence de modèles d'IA.

### Architectures concernées

Selon le matériel et le support de la JVM :

- AVX2.
- AVX-512.
- NEON.

### Limites

La Vector API est encore en incubation.

Les performances ne sont pas automatiquement supérieures à celles d'une boucle classique.

Le résultat dépend :

- Du processeur.
- De la taille des données.
- De la nature des calculs.
- De l'optimisation JIT.
- De l'organisation de la mémoire.

Il est indispensable de mesurer les performances.

---

# 8. LES AMÉLIORATIONS COMPLÉMENTAIRES DU JDK 27

Les neuf JEP ne représentent pas l'intégralité des changements apportés à Java 27.

Le JDK contient également de nombreuses améliorations internes et des évolutions des bibliothèques standard.

## 8.1. Nouvelles méthodes mathématiques

Java 27 ajoute notamment plusieurs fonctions hyperboliques inverses.

Dans `Math` et `StrictMath` :

```java
Math.acosh(double x);
Math.asinh(double x);
Math.atanh(double x);
```

### Comprendre ces fonctions

Les fonctions hyperboliques inverses sont les réciproques des fonctions hyperboliques correspondantes.

| Fonction | Signification |
|---|---|
| acosh(x) | Cosinus hyperbolique inverse |
| asinh(x) | Sinus hyperbolique inverse |
| atanh(x) | Tangente hyperbolique inverse |

Exemple :

```java
public class MathExample {

    public static void main(String[] args) {

        double a = Math.acosh(2.0);
        double b = Math.asinh(1.0);
        double c = Math.atanh(0.5);

        System.out.println(a);
        System.out.println(b);
        System.out.println(c);

    }
}
```

Ces méthodes sont intéressantes pour :

- Les calculs scientifiques.
- Les mathématiques appliquées.
- La physique.
- Les simulations.
- Les applications numériques.

## 8.2. BigDecimal.rootn()

Java 27 ajoute :

```java
BigDecimal.rootn(int n, MathContext mc)
```

Cette méthode permet de calculer une approximation de la racine n-ième d'un nombre décimal.

### Exemple

```java
import java.math.BigDecimal;
import java.math.MathContext;

public class RootExample {

    public static void main(String[] args) {

        BigDecimal value =
                new BigDecimal("27");

        BigDecimal result =
                value.rootn(
                        3,
                        new MathContext(20)
                );

        System.out.println(result);

    }
}
```

Résultat :

```text
3.0000000000000000000
```

### Pourquoi utiliser BigDecimal ?

`BigDecimal` est particulièrement intéressant pour les calculs nécessitant une représentation décimale contrôlée.

Exemples :

- Calculs financiers.
- Gestion des montants.
- Facturation.
- Applications comptables.
- Calculs nécessitant un contrôle précis de l'arrondi.

Contrairement à `double`, `BigDecimal` permet de définir explicitement la précision et le mode d'arrondi.

## 8.3. String.encodedLength()

Java 27 ajoute :

```java
String.encodedLength(Charset charset)
```

Cette méthode calcule le nombre d'octets nécessaires pour encoder une chaîne avec un jeu de caractères donné.

### Exemple

```java
import java.nio.charset.StandardCharsets;

public class EncodingExample {

    public static void main(String[] args) {

        String text = "Bonjour Java 27";

        int size = text.encodedLength(
                StandardCharsets.UTF_8
        );

        System.out.println(
                "Taille encodée : " + size
        );

    }
}
```

### Pourquoi est-ce utile ?

Auparavant, on pouvait écrire :

```java
int size = text.getBytes(
        StandardCharsets.UTF_8
).length;
```

Cette opération crée un tableau d'octets intermédiaire.

`encodedLength()` permet d'obtenir directement la taille calculée sans créer ce tableau.

Cas d'utilisation :

- Protocoles réseau.
- Calcul de tailles de messages.
- Sérialisation.
- Optimisation mémoire.
- Préparation de buffers.

## 8.4. BigDecimal et précision

Il est important de rappeler une règle fondamentale :

```java
new BigDecimal(0.1)
```

n'est généralement pas équivalent à :

```java
new BigDecimal("0.1")
```

La première expression récupère la valeur binaire exacte du `double`.

La deuxième représente exactement le décimal indiqué.

Pour les montants financiers, privilégier les chaînes décimales ou `BigDecimal.valueOf()` lorsque la source est un `double`.

## 8.5. DateTimeFormatter et les décalages horaires

Java 27 améliore la prise en charge de certains décalages horaires courts.

Exemples :

```text
+01
+01:00
-05
-05:00
```

Ces représentations permettent de travailler avec différents formats de décalages UTC.

Il faut néanmoins distinguer :

- Un décalage UTC.
- Un fuseau horaire.
- Les règles historiques et saisonnières d'un fuseau.

Par exemple :

```text
Europe/Paris
```

est un identifiant de fuseau horaire.

```text
+01:00
```

est un décalage horaire fixe.

Les deux ne sont pas interchangeables.

## 8.6. Optimisation de HashMap.putAll()

Java 27 apporte une optimisation de `HashMap.putAll()` lorsque la source est une autre `HashMap`.

Exemple :

```java
import java.util.HashMap;

public class MapExample {

    public static void main(String[] args) {

        HashMap<String, Integer> source =
                new HashMap<>();

        source.put("Alice", 25);
        source.put("Bob", 30);

        HashMap<String, Integer> destination =
                new HashMap<>();

        destination.putAll(source);

        System.out.println(destination);

    }
}
```

Cette optimisation concerne l'implémentation interne de la bibliothèque.

Le code métier n'a pas besoin d'être modifié.

## 8.7. Compression des certificats TLS 1.3

Java 27 améliore les échanges TLS 1.3 avec la compression des certificats selon la RFC 8879.

Cette fonctionnalité peut réduire la taille des messages de certificats échangés pendant la négociation TLS.

Elle peut donc contribuer à :

- Réduire la quantité de données transférées.
- Améliorer certains temps de négociation.
- Réduire la consommation de bande passante.

Le bénéfice réel dépend de la taille des certificats, des algorithmes disponibles et du comportement des deux interlocuteurs.

## 8.8. Optimisation des opérations de fichiers

Java 27 supprime notamment un appel système `fstat` redondant dans certains chemins d'ouverture de fichiers en écriture sous Unix.

Les classes concernées comprennent :

- `FileOutputStream`.
- `RandomAccessFile`.

L'objectif est de réduire certains coûts d'entrée/sortie.

Cette évolution est transparente pour le développeur.

## 8.9. Nouvelle commande jcmd VM.security_properties

Java 27 ajoute une commande de diagnostic :

```bash
jcmd <pid> VM.security_properties
```

Elle permet d'afficher les propriétés de sécurité actives de la JVM ciblée.

Exemple :

```bash
jcmd 12345 VM.security_properties
```

Cette commande est utile pour :

- Diagnostiquer les problèmes cryptographiques.
- Examiner les paramètres de sécurité.
- Comprendre la configuration d'une JVM en production.
- Vérifier les propriétés utilisées par les fournisseurs de sécurité.

Le PID doit correspondre à un processus Java accessible.

## 8.10. Avertissements concernant la modification des champs final

Java 27 poursuit également la préparation d'un changement important concernant la modification de champs `final` par réflexion profonde.

L'objectif est de renforcer progressivement l'intégrité des objets.

Un champ déclaré `final` est normalement destiné à ne plus être réassigné après son initialisation.

Certaines pratiques utilisant la réflexion profonde permettaient toutefois de contourner cette intention.

Java 27 émet des avertissements pour préparer les développeurs à des restrictions futures.

Deux options sont notamment disponibles :

```bash
--enable-final-field-mutation
```

et :

```bash
--illegal-final-field-mutation
```

Il est recommandé d'auditer les bibliothèques qui modifient des champs `final` par réflexion.

---

# 9. COMPRENDRE LES PERFORMANCES DE JAVA 27

Java 27 améliore plusieurs aspects de la JVM.

Cependant, il est important de distinguer une amélioration architecturale d'un gain de performances mesuré.

## 9.1. Les principaux axes d'amélioration

| Technologie | Bénéfice recherché |
|---|---|
| G1 | Gestion homogène du Garbage Collector |
| Compact Object Headers | Réduction de la mémoire utilisée par les en-têtes |
| Vector API | Calculs vectoriels |
| Optimisations JIT | Exécution optimisée du bytecode |
| Optimisations I/O | Réduction de certains coûts système |
| TLS | Négociation et transferts optimisés |

## 9.2. Comment mesurer les performances ?

Il faut éviter de comparer deux versions de Java en exécutant simplement un programme une fois.

Une comparaison sérieuse doit tenir compte :

- Du matériel.
- Du système d'exploitation.
- De la mémoire disponible.
- Des options JVM.
- Du nombre de répétitions.
- Du temps de chauffe du JIT.
- Du Garbage Collector.
- De la charge réelle.

Pour les benchmarks Java, JMH est un outil de référence.

### Exemple conceptuel

```java
long start = System.nanoTime();

// Code à mesurer

long end = System.nanoTime();

System.out.println(
        "Durée : " + (end - start) + " ns"
);
```

Ce type de mesure est utile pour comprendre le fonctionnement de `System.nanoTime()`, mais il ne constitue pas un benchmark rigoureux.

JMH est préférable pour des mesures fiables.

---

# 10. SÉCURITÉ ET CRYPTOGRAPHIE

Java 27 renforce plusieurs aspects de la sécurité.

## 10.1. Les principales évolutions

| Fonctionnalité | Objectif |
|---|---|
| ML-KEM hybride TLS | Préparation post-quantique |
| PEM API | Gestion des objets cryptographiques |
| JFR Redaction | Protection des données diagnostiques |
| VM.security_properties | Diagnostic de la configuration de sécurité |
| Final Field Mutation | Préparation au renforcement de l'intégrité des objets |

## 10.2. Bonnes pratiques

Pour développer une application Java sécurisée :

1. Utiliser les versions de JDK maintenues.
2. Mettre régulièrement à jour les dépendances.
3. Ne jamais stocker de mots de passe dans le code source.
4. Utiliser un gestionnaire de secrets.
5. Vérifier les certificats TLS.
6. Éviter les algorithmes cryptographiques obsolètes.
7. Protéger les enregistrements de diagnostic.
8. Surveiller les configurations cryptographiques.
9. Tester les connexions avec les services distants.
10. Contrôler les permissions des fichiers contenant des clés privées.

---

# 11. COMPATIBILITÉ ET MIGRATION VERS JAVA 27

## 11.1. Java 27 est-il compatible avec les anciens programmes ?

Java conserve un important objectif de compatibilité.

La plupart des applications écrites pour Java 17, 21 ou 25 peuvent être exécutées avec Java 27.

Cependant, il ne faut pas supposer qu'une migration sera toujours transparente.

Les changements peuvent concerner :

- Les comportements de la JVM.
- Les performances.
- Les options de lancement.
- Les bibliothèques externes.
- Les accès par réflexion.
- Les fournisseurs cryptographiques.
- Les fonctionnalités Preview.

## 11.2. Vérifier la compatibilité du code

Pour compiler avec la version cible :

```bash
javac --release 27 Main.java
```

Pour compiler une application en utilisant les fonctionnalités Preview :

```bash
javac --release 27 --enable-preview Main.java
```

## 11.3. Vérifier les bibliothèques

Avant une migration, vérifier :

- La compatibilité du framework.
- La version de Spring Boot, si utilisée.
- La version de Hibernate.
- La version du pilote JDBC.
- La compatibilité des bibliothèques cryptographiques.
- La compatibilité des outils de build.
- La configuration Maven ou Gradle.

## 11.4. Plan de migration conseillé

**Étape 1 :** Installer un JDK 27.

**Étape 2 :** Exécuter les tests automatisés avec Java 27.

**Étape 3 :** Vérifier les avertissements de compilation.

**Étape 4 :** Analyser les comportements de réflexion.

**Étape 5 :** Vérifier les connexions TLS.

**Étape 6 :** Examiner les options JVM.

**Étape 7 :** Effectuer des benchmarks.

**Étape 8 :** Tester les déploiements Docker et Kubernetes.

**Étape 9 :** Vérifier les outils d'observabilité.

**Étape 10 :** Valider la migration avant la mise en production.

---

# 12. JAVA 25 LTS OU JAVA 27 ?

Les deux versions répondent à des besoins différents.

## 12.1. Comparaison

| Critère | Java 25 | Java 27 |
|---|---|---|
| Publication | Septembre 2025 | Septembre 2026 |
| Type | LTS | Non-LTS |
| Support étendu | Oui, selon distribution et contrat | Non, support de feature release plus court |
| Stabilité des API | Élevée | Certaines API Preview |
| Nouveautés | Version LTS récente | Dernières évolutions |
| Production à long terme | Très adapté | À évaluer selon politique de support |
| Expérimentation | Possible | Très intéressant |

## 12.2. Quand choisir Java 25 ?

Java 25 est un choix pertinent pour :

- Les applications d'entreprise.
- Les systèmes critiques.
- Les projets nécessitant un support pluriannuel.
- Les infrastructures recherchant une stabilité à long terme.
- Les applications dont les dépendances doivent être largement éprouvées.

## 12.3. Quand choisir Java 27 ?

Java 27 est intéressant pour :

- Tester les nouvelles évolutions de la JVM.
- Expérimenter Structured Concurrency.
- Tester les Lazy Constants.
- Préparer les migrations futures.
- Étudier la cryptographie post-quantique.
- Optimiser certaines applications.
- Tester les nouveautés du langage.

## 12.4. La prochaine LTS : Java 29

Selon la feuille de route actuelle :

| Version | Date prévue | Statut |
|---|---|---|
| Java 25 | Septembre 2025 | LTS |
| Java 26 | Mars 2026 | Non-LTS |
| Java 27 | Septembre 2026 | Non-LTS |
| Java 28 | Mars 2027 | Non-LTS |
| Java 29 | Septembre 2027 | LTS prévue |

La désignation et les dates futures restent susceptibles d'évoluer.

---

# 13. BONNES PRATIQUES DE DÉVELOPPEMENT EN JAVA 27

## 13.1. Privilégier les fonctionnalités stables

Pour une application de production, privilégier les fonctionnalités finalisées.

Les API Preview et Incubator doivent être utilisées avec une stratégie de maintenance adaptée.

## 13.2. Éviter les optimisations prématurées

Ne pas utiliser la Vector API simplement parce qu'elle semble plus rapide.

Mesurer les performances avant et après modification.

## 13.3. Utiliser les types adaptés

Exemples :

| Besoin | Type conseillé |
|---|---|
| Compteur entier | int |
| Valeur entière très grande | long |
| Calcul flottant | double |
| Montant financier | BigDecimal |
| Texte | String |
| Date | LocalDate |
| Date et heure avec fuseau | ZonedDateTime |
| Collection unique | Set |
| Association clé-valeur | Map |

## 13.4. Préférer l'immutabilité

L'immutabilité facilite la compréhension du programme.

Exemple :

```java
public record User(
        long id,
        String name,
        String email
) {}
```

Un `record` convient aux objets destinés principalement à transporter des données.

## 13.5. Bien gérer les exceptions

Éviter les blocs `catch` vides.

Mauvaise pratique :

```java
try {

    execute();

} catch (Exception e) {

}
```

Meilleure pratique :

```java
try {

    execute();

} catch (Exception e) {

    System.err.println(
            "Une erreur est survenue : "
                    + e.getMessage()
    );

    throw e;
}
```

## 13.6. Utiliser les virtual threads intelligemment

Les virtual threads sont particulièrement intéressants pour les applications comportant beaucoup d'opérations bloquantes.

Ils ne rendent pas automatiquement les calculs intensifs plus rapides.

Il faut distinguer :

- Les traitements I/O-bound.
- Les traitements CPU-bound.

## 13.7. Écrire des tests automatisés

Utiliser des outils comme :

- JUnit.
- Mockito.
- AssertJ.
- Testcontainers.

Les tests doivent couvrir les comportements normaux, les erreurs et les cas limites.

---

# 14. EXEMPLES PRATIQUES ET MINI-PROJETS

Cette partie permet de transformer les connaissances théoriques en compétences pratiques.

## PROJET 1 — Calculateur financier avec BigDecimal

### Objectif

Créer un calculateur qui effectue des opérations financières avec une précision décimale contrôlée.

```java
import java.math.BigDecimal;
import java.math.RoundingMode;

public class FinancialCalculator {

    public static void main(String[] args) {

        BigDecimal price =
                new BigDecimal("19.99");

        BigDecimal quantity =
                new BigDecimal("3");

        BigDecimal total =
                price.multiply(quantity);

        BigDecimal tax =
                total.multiply(
                        new BigDecimal("0.20")
                );

        BigDecimal finalPrice =
                total.add(tax).setScale(
                        2,
                        RoundingMode.HALF_UP
                );

        System.out.println(
                "Total TTC : " + finalPrice
        );
    }
}
```

Résultat :

```text
Total TTC : 71.96
```

Compétences travaillées :

- BigDecimal.
- Précision décimale.
- Calculs financiers.
- Gestion des arrondis.

## PROJET 2 — Traitement parallèle de données

### Objectif

Charger plusieurs informations simultanément avec Structured Concurrency.

Utiliser le modèle de tableau de bord présenté dans la section JEP 533.

Compétences travaillées :

- Virtual Threads.
- Structured Concurrency.
- Gestion des exceptions.
- Concurrence.

## PROJET 3 — Addition vectorielle

### Objectif

Comparer une boucle classique et la Vector API.

Compétences travaillées :

- SIMD.
- IntVector.
- VectorSpecies.
- Optimisation numérique.
- Benchmarks.

## PROJET 4 — Analyse de performance JFR

### Objectif

Enregistrer une application et analyser ses performances.

Démarrage :

```bash
java \
-XX:StartFlightRecording=filename=application.jfr \
Main
```

Arrêter ensuite l'application normalement.

Analyser l'enregistrement :

```bash
jfr summary application.jfr
```

Afficher les événements :

```bash
jfr print application.jfr
```

Compétences travaillées :

- Monitoring.
- Analyse JVM.
- Performance.
- Diagnostic mémoire.
- Sécurité des données de diagnostic.

## PROJET 5 — Vérification d'une configuration de sécurité

### Objectif

Examiner les propriétés de sécurité d'une JVM.

Lister les processus Java :

```bash
jcmd -l
```

Examiner la configuration d'un processus :

```bash
jcmd <pid> VM.security_properties
```

Compétences travaillées :

- Diagnostic.
- Sécurité Java.
- Configuration JVM.
- Administration système.

---

# 15. GLOSSAIRE TECHNIQUE

| Terme | Définition |
|---|---|
| JDK | Environnement de développement Java |
| JRE | Environnement d'exécution Java |
| JVM | Machine virtuelle Java |
| Bytecode | Instructions intermédiaires Java |
| JIT | Compilation à la volée |
| Heap | Zone mémoire contenant principalement les objets |
| Stack | Zone mémoire liée à l'exécution des méthodes |
| Garbage Collector | Gestionnaire automatique de mémoire |
| G1 | Garbage Collector de type régional |
| GC Pause | Pause liée au ramasse-miettes |
| JEP | Proposition d'évolution du JDK |
| Preview | Fonctionnalité non définitive |
| Incubator | API expérimentale |
| SIMD | Une instruction appliquée à plusieurs données |
| Vector API | API Java pour les calculs vectoriels |
| TLS | Protocole de sécurisation des communications |
| ML-KEM | Mécanisme post-quantique d'encapsulation de clés |
| PEM | Format texte de représentation de données cryptographiques |
| JFR | Java Flight Recorder |
| I/O | Entrées et sorties |
| API | Interface de programmation |
| LTS | Version bénéficiant d'un support à long terme |
| Record | Type Java destiné notamment au transport de données |
| Virtual Thread | Thread léger géré par la JVM |
| Pattern Matching | Mécanisme de reconnaissance et d'extraction de motifs |
| Lazy Initialization | Initialisation différée |
| Immutable | Objet dont l'état ne peut plus être modifié |

---

# 16. PARCOURS D'APPRENTISSAGE

Pour maîtriser Java 27, il est préférable de progresser par étapes.

## NIVEAU 1 — Fondamentaux Java

À maîtriser :

- Variables.
- Types primitifs.
- Opérateurs.
- Conditions.
- Boucles.
- Méthodes.
- Tableaux.
- Classes.
- Objets.

Objectif : savoir écrire un programme Java complet.

## NIVEAU 2 — Programmation orientée objet

À maîtriser :

- Encapsulation.
- Héritage.
- Polymorphisme.
- Abstraction.
- Interfaces.
- Classes abstraites.
- Records.
- Enums.

Objectif : concevoir des applications structurées.

## NIVEAU 3 — Java moderne

À maîtriser :

- Collections.
- Generics.
- Streams.
- Lambda expressions.
- Optional.
- Records.
- Pattern matching.
- Switch expressions.

Objectif : écrire du code moderne, lisible et maintenable.

## NIVEAU 4 — Java avancé

À maîtriser :

- Threads.
- Synchronisation.
- Executors.
- Virtual Threads.
- Structured Concurrency.
- Gestion mémoire.
- Garbage Collection.
- JFR.
- JVM.

Objectif : comprendre le fonctionnement interne des applications Java.

## NIVEAU 5 — Java 27

À étudier :

- G1 par défaut.
- Compact Object Headers.
- TLS post-quantique.
- JFR Redaction.
- Lazy Constants.
- Primitive Patterns.
- Structured Concurrency.
- PEM API.
- Vector API.

Objectif : comprendre les évolutions récentes de la plateforme.

## NIVEAU 6 — Développement professionnel

À maîtriser :

- Maven ou Gradle.
- JUnit.
- Git.
- Docker.
- SQL.
- JDBC.
- Spring Boot.
- REST API.
- Tests d'intégration.
- CI/CD.
- Observabilité.
- Sécurité applicative.

Objectif : concevoir, tester, déployer et maintenir des applications professionnelles.

---

# 17. RESSOURCES OFFICIELLES

Pour approfondir Java 27, privilégier les ressources suivantes.

## Documentation Oracle

- Java 27 : https://docs.oracle.com/en/java/javase/27/
- Java 27 API : https://docs.oracle.com/en/java/javase/27/docs/api/
- Notes de version : https://www.oracle.com/java/technologies/javase/27-relnote-issues.html
- Changements importants : https://docs.oracle.com/en/java/javase/27/migrate/significant-changes-jdk-27-release.html

## Documentation OpenJDK

- Site officiel : https://openjdk.org/
- JEP 523 : https://openjdk.org/jeps/523
- JEP 527 : https://openjdk.org/jeps/527
- JEP 531 : https://openjdk.org/jeps/531
- JEP 532 : https://openjdk.org/jeps/532
- JEP 533 : https://openjdk.org/jeps/533
- JEP 534 : https://openjdk.org/jeps/534
- JEP 536 : https://openjdk.org/jeps/536
- JEP 537 : https://openjdk.org/jeps/537
- JEP 538 : https://openjdk.org/jeps/538

## Apprentissage

- https://dev.java/
- https://dev.java/learn/
- https://inside.java/
- https://jdk.java.net/

---

# CONCLUSION

Java 27 représente une évolution importante de la plateforme Java.

Ses nouveautés ne concernent pas uniquement la syntaxe du langage. Elles touchent également les fondations de la JVM, la gestion de la mémoire, la cryptographie, les bibliothèques standard et la programmation concurrente.

Les neuf JEP principales peuvent être regroupées en quatre grands domaines :

**1. Performances et mémoire**

G1 devient le collecteur par défaut dans tous les environnements et les en-têtes d'objets compacts sont activés par défaut.

**2. Sécurité**

Java améliore TLS 1.3 avec un échange de clés hybride post-quantique et renforce la protection des données de diagnostic.

**3. Langage et programmation concurrente**

Les types primitifs dans le pattern matching, les Lazy Constants et Structured Concurrency ouvrent de nouvelles possibilités de programmation.

**4. Calcul et bibliothèques**

La Vector API et les nouvelles méthodes standard améliorent les possibilités de calcul et de traitement des données.

Java 27 constitue donc une version intéressante pour les développeurs souhaitant découvrir les évolutions récentes de l'écosystème Java.

Pour les applications nécessitant une stabilité à long terme, Java 25 LTS reste une référence pertinente.

La meilleure stratégie consiste à maîtriser les fonctionnalités stables, à expérimenter les API Preview dans des projets isolés et à mesurer les performances avant toute optimisation.

---

**FIN DE LA DOCUMENTATION — JAVA 27**

*Document pédagogique et technique consacré à Java SE 27 / JDK 27.*

````



**Note de précision \:** les fonctionnalités Preview et Incubator sont volontairement signalées comme telles. Pour les intégrer dans un projet professionnel, il faut vérifier leurs signatures exactes dans la JavaDoc 27 et prévoir leur évolution.

La documentation officielle de référence est disponible sur [Oracle Java 27](https://docs.oracle.com/en/java/javase/27/) et [OpenJDK](https://openjdk.org/)\.