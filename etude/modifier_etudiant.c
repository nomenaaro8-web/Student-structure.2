#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "etudiant.h"

void modifier (struct etudiants e[], int nbre_etudiant) {
	char ancien_nom[50], ancien_prenom[50], ancien_addresse[50], ancien_niveau[50], nouveau_nom[50], nouveau_prenom[50], nouvel_addresse[50], nouveau_niveau[50];

	int ancien_age[3], nouvel_age[3], i=0;
	
	char option, choix[3];
	FILE *modifier;
        modifier = fopen ("etudiants.txt", "r");
	if (modifier == NULL) {
		printf ("Erreur d'ouverture\n");
		exit (1);
	}
	getchar();
	printf ("a) Modifier le nom\n");
	printf ("b) Modifier le prénom\n");
	printf ("c) Modifier l'addresse\n");
	printf ("d) Modifier le niveau\n");
	printf ("e) Modifier la date de naissance\n");
	
	printf ("Votre choix ? : ");
	scanf ("%c", &option);
	
	int resultat=0;
	if (option == 'a') {
		getchar();
	
		printf ("\nEntrer le nom à modifier : ");
		fgets (ancien_nom, sizeof(ancien_nom), stdin);
		ancien_nom[strcspn(ancien_nom, "\n")] = '\0';

		printf ("Entrer le nouveau nom : ");
		fgets (nouveau_nom, sizeof (nouveau_nom), stdin);
		nouveau_nom[strcspn (nouveau_nom, "\n")] = '\0';

		 while	(fscanf (modifier,"%49[^,],%49[^,],%49[^,],%49[^,],%d,%d,%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, &e[i].age[0], &e[i].age[1], &e[i].age[2]) == 7 && i != EOF) {
	
			if (strcmp (ancien_nom, e[i].nom) == 0) {
				resultat ++; 
				strcpy (e[i].nom, nouveau_nom);
				printf ("--------------------------------");
				printf ("\n)( Nom : %s\n)( Prénom(s) : %s\n)( Addresse : %s\n)( Niveau : %s\n)( Date de naissance : %d/%d/%d\n", ancien_nom, e[i].prenom, e[i].addresse, e[i].niveau, e[i].age[0], e[i].age[1],e[i].age[2]);
				printf("\nNom \"%s\" changé en \"%s\"\n", ancien_nom, nouveau_nom);
				printf ("\n)( Nom : %s\n)( Prénom(s) : %s\n)( Addresse : %s\n)( Niveau : %s\n)( Date de naissance : %d/%d/%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, e[i].age[0], e[i].age[1], e[i].age[2]);
				printf ("--------------------------------\n"); 
			}
			i++;
		}
	/*	for (i = 0; i < nbre_etudiant; i++) {
			if (strcmp (nouveau_nom, e[i].nom) == 0) {
				printf ("\n)( Nom : %s\n)( Prénom(s) : %s\n)( Addresse : %s\n)( Niveau : %s\n)( Date de naissance : %d/%d/%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, e[i].age[0], e[i].age[1], e[i].age[2]);
			}
		}
		*/
		
	}

	else if (option == 'b') {
		getchar();
		
		printf ("\nEntrer le prénom à modifier : ");
		fgets (ancien_prenom, sizeof(ancien_prenom), stdin);
		ancien_prenom[strcspn(ancien_prenom, "\n")] = '\0';

		printf ("Entrer le nouveau prénom : ");
		fgets (nouveau_prenom, sizeof (nouveau_prenom), stdin);
		nouveau_prenom[strcspn (nouveau_prenom, "\n")] = '\0';


		 while	(fscanf (modifier,"%49[^,],%49[^,],%49[^,],%49[^,],%d,%d,%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, &e[i].age[0], &e[i].age[1], &e[i].age[2]) == 7 && i != EOF) {
	
			if (strcmp (ancien_prenom, e[i].prenom) == 0) {
				printf ("Vuuu\n");
				strcpy (e[i].prenom, nouveau_prenom);
				printf("Prénom changé\n");
			}
			i++;
		}
		for (i = 0; i < nbre_etudiant; i++) {
			if (strcmp (nouveau_prenom, e[i].prenom) == 0) {
				printf ("Nom : %s\nPrénom(s) : %s\nAddresse : %s\nNiveau : %s\nDate de naissance : %d/%d/%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, e[i].age[0], e[i].age[1], e[i].age[2]);
			}
		}
	}



	else if (option == 'c') {
		getchar();
		
		printf ("\nEntrer l'addresse à modifier : ");
		fgets (ancien_addresse, sizeof(ancien_addresse), stdin);
		ancien_addresse[strcspn(ancien_addresse, "\n")] = '\0';

		printf ("Entrer le nouvel addresse : ");
		fgets (nouvel_addresse, sizeof (nouvel_addresse), stdin);
		nouvel_addresse[strcspn (nouvel_addresse, "\n")] = '\0';


		 while	(fscanf (modifier,"%49[^,],%49[^,],%49[^,],%49[^,],%d,%d,%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, &e[i].age[0], &e[i].age[1], &e[i].age[2]) == 7 && i != EOF) {
	
			if (strcmp (ancien_addresse, e[i].addresse) == 0) {
				printf ("\nVuuu\n");
				strcpy (e[i].addresse, nouvel_addresse);
				printf("Addresse changé\n");
			}
			i++;
		}
		for (i = 0; i < nbre_etudiant; i++) {
			if (strcmp (nouvel_addresse, e[i].addresse) == 0) {
				printf ("Nom : %s\nPrénom(s) : %s\nAddresse : %s\nNiveau : %s\nDate de naissance : %d/%d/%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, e[i].age[0], e[i].age[1], e[i].age[2]);
			}
		}
	}


	fclose(modifier);

	printf ("Voulez-vous changer définitivement le contenu du fichier ? (oui/non) : ");
	scanf ("%s", &choix);

	if (strcmp (choix,"oui") == 0) {
		modifier = fopen ("etudiants.txt", "w");
		for (i = 0; i < nbre_etudiant; i++) {
			fprintf (modifier,"%s,%s,%s,%s,%d,%d,%d\n", e[i].nom, e[i].prenom, e[i].addresse, e[i].niveau, e[i].age[0], e[i].age[1], e[i].age[2]);
		}

		fclose (modifier);
		printf ("\nChangement terminé\n");
	}
	else if (strcmp (choix, "non") == 0) {
		printf ("\nFichier non modifié\n");
	}
	else {
		printf ("\nChoix invalide\n");
	}
}

