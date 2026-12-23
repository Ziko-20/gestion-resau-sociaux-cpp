# Gestion d’un réseau social (C++)

Projet de Programmation Orientée Objet en C++.

## Objectif

Modéliser un réseau social permettant de gérer des utilisateurs, leurs amis et leurs publications, en exploitant l’héritage et la surcharge d’opérateurs.

## Fonctionnalités

- Ajout d’utilisateurs standards et premium
- Ajout d’amis, sans doublon
- Limite du nombre d’amis pour les utilisateurs premium
- Publication de contenus textuels datés
- Affichage des utilisateurs, de leurs amis et de leurs publications

## Classes

| Classe | Rôle | Attributs privés |
|---|---|---|
| `Utilisateur` | Utilisateur standard | `nom`, `amis`, `publications` |
| `UtilisateurPremium` | Dérivée de `Utilisateur`, avec une limite d’amis | `maxAmis` |
| `Publication` | Contenu publié par un utilisateur | `contenu`, `date` |
| `ReseauSocial` | Regroupe les utilisateurs du réseau | `utilisateursStandards`, `utilisateursPremium` |

## Surcharge d’opérateurs

| Opérateur | Usage |
|---|---|
| `+=` | Ajouter un ami : `utilisateur += "Sara";` |
| `<<` | Afficher un utilisateur ou une publication : `std::cout << utilisateur;` |

## Compilation et exécution

Prérequis : un compilateur compatible C++17 (par exemple `g++`).

Depuis le dossier contenant les fichiers sources :

```bash
g++ -std=c++17 -Wall -Wextra *.cpp -o reseau_social
./reseau_social
```

Sous Windows, lancer `reseau_social.exe`.

## Scénario de démonstration (`main`)

1. Création d’utilisateurs standards, avec amis et publications
2. Création d’utilisateurs premium, avec une limite d’amis
3. Création de publications et ajout aux utilisateurs
4. Ajout des utilisateurs au réseau social
5. Affichage de tous les utilisateurs et de leurs informations

## Auteur
**Zakaria Lemchaouri**

- GitHub : [Ziko-20](https://github.com/Ziko-20)
- Portfolio : [portfolio-zakaria-lemchaouri.vercel.app](https://portfolio-zakaria-lemchaouri.vercel.app)
- LinkedIn : [zakaria-lemchaouri](https://linkedin.com/in/zakaria-lemchaouri)
