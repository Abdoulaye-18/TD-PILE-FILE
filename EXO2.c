#include <stdio.h>
#include <stdlib.h>

//DECLARATION ET DEFINITION DE LA STRUCTURE NOEUD 
typedef struct Element Element;

typedef struct Element{
	int valeur;
	struct Element *suivant;
}Element;

// DECLARATION ET DEFINITION DE LA STRUCTURE DE CONTROLE
typedef struct File File;

typedef struct File{
	Element *sommet;
	Element *queue;
}File;

// DELARATION DES FONCTION DE MANIPULATION

File* initialisation();
void Enfiler(File *f,int n);
int Defiler(File *f);
void AfficherFile(File *f);
int NombrElement(File *f);


// DEFINITION DE LA FONCTION D'INITIALISATION

File* initialisation(){
	File *f=malloc(sizeof(File));
	if(f==NULL){
		printf("ERREUR D'ALLOCATION \n");
	}
	
	f->sommet=NULL;
	f->queue=NULL;
	
	return f;
} 

// DEFINITION DE LA FONCTION D'AJOUT EN FIN DE LA FILE

void Enfiler(File *f,int n){
	Element *nouveau=malloc(sizeof(Element));
	if(nouveau==NULL){
		printf("ERREUR D'ALLOCATION \n");
	}
	nouveau->valeur=n;
	nouveau->suivant=NULL;
	if(f->sommet==NULL){
		f->sommet=f->queue=nouveau;
	}
	else{
		(f->queue)->suivant=nouveau;
		f->queue=nouveau;
	}
}

// DEFINITION DE LA FONCTION DE SUPRESSION EN TETE DE LA FILE

int Defiler(File *f){
	int val=-1;
	if(f==NULL){
		printf("La File est vide\n");
		exit(EXIT_FAILURE);
	}
	if(f->sommet==NULL){
		printf("La File est vide\n");
		return 1;
	}
	
	Element *toDelete=f->sommet;
	val=toDelete->valeur;
	f->sommet=(f->sommet)->suivant;
	if(f->sommet==NULL){
		f->queue=NULL;
	}
	free(toDelete);
	
	return val;
}

// DEFINITION DE LA FONCTION D'AFFICHAGE DE LA FILE

void AfficherFile(File *f){
	Element *tmp=f->sommet;
	if(tmp==NULL){
		printf("LA PILE EST VIDE ET NE CONTIENT AUCUN ELEMENT \n");
	}
	int i;
	while(tmp!=NULL){
		printf("Valeur de l'Element %d de la file : %d \n",i+1,tmp->valeur);
		tmp=tmp->suivant;
		i++;
	}
}

// DEFINITION DE LA FONCTION DE CALCULE DU NOMBRE D'ELEMENT DE LA FILE

int NombrElement(File *f){
	int n=0;
	Element *tmp=f->sommet;
	while(tmp!=NULL){
		tmp=tmp->suivant;
		n++;
	}
	return n;
}
int main(int argc, char *argv[]){
	
	File *f=initialisation();
	Enfiler(f,10);	
    Enfiler(f,20);
    Enfiler(f,30);
    Enfiler(f,40);
    Enfiler(f,50);
    printf("AFFICHAGE DE LA FILE \n");
    AfficherFile(f);
    printf("NOMBRE D'ELEMENTS DE LA FILE: %d \n",NombrElement(f));
    printf("---------------------------------------\n");
    printf("VALEUR ENLEVEE: %d\n", Defiler(f)); 
    printf("VALEUR ENLEVEE: %d\n", Defiler(f));
    printf("---------------------------------------\n");
    printf("AFFICHAGE DE LA FILE APRES AVOIR DEFILER \n"); 
    AfficherFile(f);
    printf("NOMBRE D'ELEMENTS DE LA FILE: %d",NombrElement(f));  
	
	return 0;
}
