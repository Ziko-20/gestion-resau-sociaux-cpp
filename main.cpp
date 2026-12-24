#include <iostream>
#include "ReseauSocial.h"

int main() {
    ReseauSocial reseau;

    // 1. Utilisateur standard, avec un doublon
    Utilisateur ali("Ali");
    ali += "Sara";
    ali += "Omar";
    ali += "Sara";    // doublon : ignore

    // 2. Utilisateur premium, limite de 2 amis
    UtilisateurPremium omar("Omar", 2);
    omar += "Ali";
    omar += "Sara";
    omar += "Lina";                 // refuse avec +=
    omar.ajouterAmiPremium("Yassine");  // refuse aussi

    // 3. Publications
    ali.ajouterPublication(Publication("Bonjour a tous", "24-12-2026"));
    omar.ajouterPublication(Publication("Je suis premium", "24-12-2026"));

    // 4. Ajout au reseau
    reseau.ajouterUtilisateurStandard(ali);
    reseau.ajouterUtilisateurPremium(omar);
    reseau.ajouterUtilisateurStandard("Sara");      // par le nom seulement
    reseau.ajouterUtilisateurPremium("Lina", 3);

    // 5. Affichage
    reseau.afficherUtilisateurs();

    return 0;
}