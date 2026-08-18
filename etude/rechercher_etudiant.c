#include <stdio.h>
#include <stdlib.h>
#include "etudiant.h"

void lire_valeur (struct etudiants e[], int nbre) {
	FILE *file = fopen ("etudiants.txt", "r");
	if (file == NULL) {
		printf ("erreur d'ouverture\n");
		exit(1);
	}

	int i = 0;

	while (fscanf(file,"%49[^,],%49[^,],%49[^,],%49[^,],%d,%d,%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, &e[i].age[0], &e[i].age[1], e[i].age[2]) == 7 ) {
		if (strcmp )
	}
