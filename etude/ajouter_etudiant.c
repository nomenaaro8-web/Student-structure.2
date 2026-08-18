#include <stdio.h>
#include <stdlib.h>
#include "etudiant.h"


void ajout_etudiant (int nbre_etudiant) {
	struct etudiants *e = (struct etudiants*) malloc(nbre_etudiant * sizeof(struct etudiants));
	FILE *ajouter;
	ajouter = fopen ("etudiants.txt", "a+");
	if (ajouter == NULL) {
		printf ("Erreur d'ouverture du fichier\n");
		exit (1);
	}

	for (int i = 0; i < nbre_etudiant; i++) {
		fprintf (ajouter, "%s,%s,%s,%s,%d,%d,%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, e[i].age[0], e[i].age[1], e[i].age[2]);
	}

	fclose (ajouter);
	free (e);
}
	
