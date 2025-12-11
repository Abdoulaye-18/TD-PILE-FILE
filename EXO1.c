#include <stdio.h>
#include <stdlib.h>

// DECLARATION ET DEFINITION DU NOEUD

typedef struct Element Element;

typedef struct Element{
	int valeur;
	struct Element *suivant;
}Element;

//DECLARATION ET DEFINITION DE LA STRUCTURE DE CONTROLE

typedef struct Pile Pile;

typedef struct Pile{
	Element *sommet;
}Pile;


// DECLARATION DES FONCTION DE MANIPULATION

Pile* initialistion();
void Empiler(Pile *p, int n);
int Depiler(Pile *p);
void AfficherPile(Pile *p);
int NombrElement(Pile *l);


//DEFINITION DE LA FONCTION D'INITIALISATION

Pile* initialisation(){
	Pile *p=malloc(sizeof(Pile));
	if(p==NULL){
		printf("ERREUR D'ALLOCATION \n");
	}
	p->sommet=NULL;
	
	return p;
}


// DEFINITION DE LA FONCTION D'AJOUT EN TETE DE LA PILE

void Empiler(Pile *p, int n ){
	Element *nouveau=malloc(sizeof(Element));
	if(nouveau==NULL){
		printf("ERREUR D'ALLOCATION \n");
	}
	
	nouveau->valeur=n;
	nouveau->suivant=p->sommet;
	p->sommet=nouveau;
}

// DEFINITION DE LA FONCTION DE SUPPRESSION EN TETE DE LA PILE

int Depiler(Pile *p){
	int val=-1;
	if(p==NULL){
		printf("LA LISTE EST VIDE \n");
		exit(EXIT_FAILURE);
	}
	
	if(p->sommet!=NULL){
		Element *toDelete=p->sommet;
		val=toDelete->valeur;
		p->sommet=(p->sommet)->suivant;
		free(toDelete);
	}
	else
	{
		printf("LA PILE EST VIDE \n");
	}
	return val;
}

void AfficherPile(Pile *p){
	Element *tmp=p->sommet;
	if(tmp==NULL){
		printf("LA PILE EST VIDE ET NE CONTIENT AUCUN ELEMENT \n");
	}
	int i;
	while(tmp!=NULL){
		printf("Valeur de l'Element %d de la Pile : %d \n",i+1,tmp->valeur);
		tmp=tmp->suivant;
		i++;
	}
}


// DEFINITION DE LA FONCTION QUI COMPTENT LE NOMBRE D'ELEMENT

int NombrElement(Pile *p){
	int n=0;
	Element *tmp=p->sommet;
	while(tmp!=NULL){
		tmp=tmp->suivant;
		n++;
	}
	return n;
}

int main(int argc, char *argv[]){

Pile *p=initialisation();

Empiler(p,10);	
Empiler(p,20);
Empiler(p,30);
Empiler(p,40);
Empiler(p,50);
printf("AFFICHAGE DE LA PILE \n");
AfficherPile(p);
printf("NOMBRE D'ELEMENTS DE LA PILE: %d \n",NombrElement(p));
printf("---------------------------------------\n");
printf("VALEUR ENLEVEE: %d\n", Depiler(p)); 
printf("VALEUR ENLEVEE: %d\n", Depiler(p));
printf("---------------------------------------\n");
printf("AFFICHAGE DE LA PILE APRES AVOIR DEPILER \n"); 
AfficherPile(p);
printf("NOMBRE D'ELEMENTS DE LA PILE: %d",NombrElement(p));
	return 0;
}
