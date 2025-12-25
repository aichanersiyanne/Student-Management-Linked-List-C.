#include <stdio.h>
#include <stdlib.h>
#include<string.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
typedef struct etudiant{
	int moyenne;
	int age;
	char nom[50];
	struct etudiant *suivant;
}etudiant;
etudiant *creeretudiant(int moyenne,int age,char *nom){
	etudiant *nouveauetud;
	nouveauetud=(etudiant*)malloc(sizeof(etudiant));
	nouveauetud->moyenne=moyenne;
	nouveauetud->age=age;
	strcpy(nouveauetud->nom,nom);
	nouveauetud->suivant=NULL;
	return nouveauetud;
	
}

int main(){
	etudiant *tete=NULL;
	etudiant *etudiant1=creeretudiant(17,19,"minna");
	etudiant *etudiant2=creeretudiant(15,20,"marwa");
	etudiant *etudiant3=creeretudiant(17,19,"mohmmed");
	tete=etudiant1;
	etudiant1->suivant=etudiant2;
		etudiant2->suivant=etudiant3;
			etudiant3->suivant=NULL;
			etudiant *courant=tete;
			while(courant!=NULL){
				printf("nom:%s,moyenne:%d,age:%d\n",courant->nom,courant->moyenne,courant->age);
				courant =courant->suivant;
			}
			return 0;
}
