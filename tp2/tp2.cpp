#include <iostream>
using namespace std;
#include <stdio.h>

void empile(int *tab, int &compteur) {

	printf("Entre une valeur : \n");
	scanf_s("%d", &tab[compteur]);
	compteur++;

}

void depile(int *tab, int &compteur) {

	compteur--;
	tab[compteur] = 0;

}

void affiche(int *tab, int compteur) {

	for (int i = 0; i < compteur ;i++) {

		printf("le tableaux :  %d\n", tab[i]);

	}

}


int main() {

	int tab[20];
	int compteur = 0;
	int choix = 0;

	while (true) {
		printf("Voulez-vous empiler(1) ou depiler(2) ou afficher(3) ou quitter(4) ? \n");

		scanf_s("%d", &choix);

		if (choix == 1) {
			empile(tab, compteur);
		}
		else if(choix == 2){

			depile(tab, compteur);
		}
		else if (choix == 3) {
			affiche(tab, compteur);
		}
		else if (choix == 4) {
			break;
		}

	}



	
	return 0;
}


