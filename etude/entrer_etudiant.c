#include <stdio.h>
#include <stdlib.h>
#include "etudiant.h"
#include <string.h>

void entrer_etudiant (int *nbre_etudiant) {
	int i;
	printf ("Entrer le nombre d'etudiants à entrer : ");
	scanf ("%d", nbre_etudiant);
	int n = *nbre_etudiant;
	printf ("n = %d\n", n);
	struct etudiants *e = malloc(*nbre_etudiant * sizeof(struct etudiants));
	if (e == NULL) {
		printf ("Erreur d'allocation\n");
		exit (1);
	}

	getchar();
	for (i = 0; i < n; i++) {
		printf ("Entrer le nom de l'etudiant %d : ", i+1);
		fgets (e[i].nom, sizeof(e[i].nom), stdin);
		e[i].nom[strcspn(e[i].nom, "\n")] = '\0';

		printf ("Entrer son prénom : ");
		fgets (e[i].prenom, sizeof (e[i].prenom), stdin);
		e[i].prenom[strcspn(e[i].prenom, "\n")] = '\0';

		printf ("Entrer son addresse : ");
		fgets (e[i].addresse, sizeof(e[i].addresse), stdin);
		e[i].addresse[strcspn(e[i].addresse, "\n")] = '\0';

		printf ("Entrer son niveau : ");
		fgets (e[i].niveau, sizeof (e[i].niveau), stdin);
		e[i].niveau[strcspn(e[i].niveau, "\n")] = '\0';

		printf ("Entrer son jour de naissance : ");
		scanf ("%d", &e[i].age[0]);
		printf ("Entrer son mois de naissance : ");
		scanf ("%d", &e[i].age[1]);
		printf ("Entrer son année de naissance : ");
		scanf ("%d", &e[i].age[2]);

		getchar();



	}

	free (e);
}



