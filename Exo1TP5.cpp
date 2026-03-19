#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char nom[30];
    char prenom[30];
    float note;
} Etudiant;
void chargerFichierTab(char *nomFichier, Etudiant *T, int taille) {
    int n,i;
    Etudiant e;
    FILE *f = fopen(nomFichier, "r");
    fscanf(f,"%d",&n);
    taille = 0;
    for (i = 0; i < n; i++) {
        if (fscanf(f, "%29s %29s %2f", e.nom, e.prenom, &e.note) == 3) {
            T[taille] = e;
            taille++;
        } 
        else 
        break;
    }
    fclose(f);
}
void afficherTableau(Etudiant *T, int taille) {
    int i;
    printf("nom \tprénom \tnote\n");
    for (i = 0; i < taille; i++) {
        printf("%29s \t%29s \t%2f\n", T[i].nom, T[i].prenom, T[i].note);
    }
    printf("\n");
}
void sauvegarderResultat(char *nomFichier, Etudiant *T, int taille) {
    int nb_rat = 0, nb_val = 0, nb_nonval = 0;
    float S=0, moyenne, taux_val, taux_rat, taux_nonval;
    char decision[20];
    FILE *f = fopen(nomFichier, "r");
    printf("nom \tprénom \tnote \tdécision");
    for (int i = 0; i < taille; i++) {
        S += T[i].note;
        if (T[i].note >= 10.00) {
            strcpy(decision, "valide");
            nb_val++;
        } else if (T[i].note >= 5.00) {
            strcpy(decision, "rattrapage");
            nb_rat++;
        } else {
            strcpy(decision, "non valide");
            nb_nonval++;
        }

        fprintf(f, "%29s \t%29s \t%.2f \t%19s\n", T[i].nom, T[i].prenom, T[i].note, decision);
    }
    moyenne = S / taille ;
    taux_val = (100 * nb_val) / taille;
    taux_rat = (100 * nb_rat) / taille;
    taux_nonval = (100 * nb_nonval) / taille;
    fprintf(f, "moyenne promotion: %.2f\n", moyenne);
    fprintf(f, "valide:%.2f  rattrapage:%.2f  non valide:%.2f\n",taux_val, taux_rat, taux_nonval);
    fclose(f);
}
main() {
    Etudiant T[100];
    int taille = 0;
    chargerFichierTab("notesEtudiants.txt", T, taille);
    afficherTableau(T, taille);
    sauvegarderResultat("resultats.txt",T, taille);
    printf("Fichier 'resultats.txt' cree avec succes.\n");
}
