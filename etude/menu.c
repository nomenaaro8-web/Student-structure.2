#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "etudiant.h"
void afficher_menu(struct etudiants etudiants[], int nbre) {
	int i = 0;
	int choix, n, ni;
	char reponse[3];
	while (1) {
		if (i == 0) {
			printf ("\n================BIENVENUE================\n");
		}
		else 
			printf ("\n========================================\n");
		printf ("1) Voir les informations des étudiants\n");
		printf ("2) Rechercher un étudiant\n");
		printf ("3) Entrer un nouvel étudiant\n");
		printf ("4) Modifier les informations d'un étudiant\n");
		printf ("5) Supprimer un étudiant\n");
		printf ("6) Quitter\n");
		printf ("=========================================\n");
		

		printf ("Votre choix ? : ");

		scanf ("%d", &choix);
		
		if (choix == 1) {
			nbre = lire_valeur(etudiants, nbre);
			printf ("Nbre = %d\n", nbre);
			afficher_tout_etudiant(etudiants, nbre);
		}
		else if (choix == 2) {	
			afficher_un_etudiant(etudiants, nbre);
			
		}
		else if (choix == 3) {
			entrer_etudiant(&nbre);
			ajout_etudiant(nbre);
			

		}
		else if (choix == 4) {
			nbre = lire_valeur(etudiants, nbre);
			modifier (etudiants, nbre);
	
		}
		else if (choix == 5) {
		/*	nbre = lire_valeur(etudiants, nbre);
			supprimer_etudiant(etudiants, nbre);
			afficher_tout_etudiant(etudiants, nbre);
			ecrire_etudiant(nbre);*/
		}
		else if (choix == 6) {
			printf ("Merci et à bientôt :)\n");
			break;
		}
		else {
			printf ("Choix invalide\n");
			continue;
		}
	i++;
	}
}
