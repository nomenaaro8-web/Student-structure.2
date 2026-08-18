#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "etudiant.h"

int lire_valeur(struct etudiants etude[], int nbre_etudiants) {
	
	FILE *file = fopen("etudiants.txt", "r");
	if (file == NULL) {
		printf ("Erreur d'ouverture\n");
		exit (1);
	}
	int i=0;
	while (fscanf (file, "%49[^,],%49[^,],%49[^,],%49[^,],%d,%d,%d\n", etude[i].nom, etude[i].prenom, etude[i].addresse, etude[i].niveau, &etude[i].age[0], &etude[i].age[1], &etude[i].age[2]) == 7 && i != EOF) {

		i++;
	}
	nbre_etudiants = i;

	fclose (file);



	return nbre_etudiants;
}

void afficher_tout_etudiant (struct etudiants e[], int nbre_etudiant) {
	for(int i = 0; i < nbre_etudiant; i++) {
		printf ("( Nom : %s\n) Prénoms : %s\n( Addresse : %s\n) Niveau : %s\n( Date de naissance : %d/%d/%d\n\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, e[i].age[0], e[i].age[1], e[i].age[2]);

	}
	printf("\n");
}

void afficher_un_etudiant (struct etudiants e[], int nbre_etudiants) {
	char nom[50], prenom[50];
	getchar();
	printf ("Entrer le nom de l'etudiant : ");
	fgets (nom, sizeof(nom), stdin );
	nom[strcspn(nom, "\n")] = '\0';

	nbre_etudiants = lire_valeur(e, nbre_etudiants);

	for (int i = 0; i < nbre_etudiants; i++) {
		if (strcmp (e[i].nom, nom) == 0) {
			printf ("\n$ Nom : %s\n$ Prénom(s) : %s\n$ Addresse : %s\n$ Niveau : %s\n$ Date de naissance : %d/%d/%d\n\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, e[i].age[0], e[i].age[1], e[i].age[2]);
			}
	}
}




	
