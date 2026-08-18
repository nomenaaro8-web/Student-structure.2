#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "etudiant.h"

void supprimer_etudiant (struct etudiants e[], int n) {
	getchar();
	char nom[50], prenom[50];

	printf ("Entrer le nom de l'étudiant à supprimer : ");
	fgets (nom, sizeof(nom), stdin);
	nom[strcspn(nom, "\n")] = '\0';

	printf ("Entrer son prénom : ");
	fgets (prenom, sizeof(prenom), stdin);
	prenom[strcspn(prenom, "\n")] = '\0';


	for (int i = 0; i < n; i++) {
		if (strcmp (nom, e[i].nom) == 0 && strcmp (prenom, e[i].prenom) == 0) {
			printf ("Nom et prénom trouvés\n");
			strcpy (e[i].nom, "NULL");
			strcpy (e[i].prenom, e[i+1].prenom);
			strcpy (e[i].addresse, e[i+1].addresse);
			strcpy (e[i].niveau, e[i+1].addresse);
			e[i].age[0] = e[i+1].age[0];
			e[i].age[1] = e[i+1].age[1];
			e[i].age[2] = e[i+1].age[2];
		}
	}

}
