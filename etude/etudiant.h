void entrer_etudiant(int *nbre_etudiant);
struct etudiants {
	char nom[500], prenom[500], addresse[500], niveau[50];
	int age[3];
};
void afficher_menu(struct etudiants etudiants[], int nbre);
void ajout_etudiant(int nbre_etudiant);
void modifier (struct etudiants e[], int nbre_etudiant);
int lire_valeur(struct etudiants etude[], int nbre_etudiants);
void afficher_tout_etudiant (struct etudiants e[], int nbre_etudiants);
void afficher_un_etudiant (struct etudiants e[], int nbre_etudiants);
void supprimer_etudiant (struct etudiants e[], int n);
void ecrire_etudiant(int nbre);
