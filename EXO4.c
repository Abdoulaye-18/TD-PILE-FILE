#include <stdio.h>
#include <stdlib.h>

// DECLARATION ET DEFINITION DE LA STRUCTURE ETUDIANT
typedef struct Clients Clients;

typedef struct Clients{
	int num_compte;
	char Nom[50];
	char Prenom[50];
	float solde;
}Clients;

// DECLARATION et DEFINITON DE LA STRUCTURE NOEUD DE LA LISTE CHAINEE

typedef struct Element Element;

typedef struct Element{
	Clients client;
	Element *suivant;
}Element;

//DECLARATION ET DEFINITION DE LA STRUCTURE DE CONTROLE


typedef struct File {
	Element *sommet;
	Element *queue;
}File;

// DELARATION DES FONCTION DE MANIPULATION

File* initialisation();
void Enfiler(File *f,Clients clt);
int Defiler(File *f);
void AfficherFile(File *f);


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

// DEFINITION DE LA FONCTION D'AJOUT D'UN CLIENT EN FIN DE LA FILE

void Enfiler(File *f,Clients clt){
	Element *nouveau=malloc(sizeof(Element));
	if(nouveau==NULL){
		printf("ERREUR D'ALLOCATION \n");
	}
	nouveau->client=clt;
	nouveau->suivant=NULL;
	if(f->sommet==NULL){
		f->sommet=f->queue=nouveau;
	}
	else{
		(f->queue)->suivant=nouveau;
		f->queue=nouveau;
	}
}


// DEFINITION DE LA FONCTION D'AFFICHAGE DE LA FILE

void AfficherFile(File *f){
	Element *tmp=f->sommet;
	if(tmp==NULL){
		printf("LA PILE EST VIDE ET NE CONTIENT AUCUN ELEMENT \n");
	}
	int i;
	while(tmp!=NULL){
		printf("CLIENT %d \n",i+1);
		printf("Numero de Compte : %d \n",tmp->client.num_compte);
		printf("Prenom : %s \n",tmp->client.Prenom);
		printf("Nom: %s \n",tmp->client.Nom);
		printf("Solde: %f \n",tmp->client.solde);
		tmp=tmp->suivant;
		i++;
	}
}

int main(int argc , char *argv[]){
	
	File *f=initialisation();
	Clients clt;
	int i,n,num_compte;
	char Prenom[50],Nom[40];
	float solde;	
	
	printf("Veuillez renseigner le nombre de Clients \n");
	scanf("%d",&n);
	
	for (i=0;i<n;i++){
		printf("Donnez le numero de compte \n");
	    scanf("%d",&clt.num_compte);
	    printf("Donnez le Prenom du proprietaire \n");
	    scanf("%s",&clt.Prenom);
	    printf("Donnez le Nom du proprietaire \n");
	    scanf("%s",&clt.Nom);
	    printf("Donnez le Solde du compte \n");
	    scanf("%f",&clt.solde);
	    Enfiler(f,clt);
    }
    printf("------------------------------------------\n");
    printf("AFFICHAGE DES %d CLIENTS \n",n);
	AfficherFile(f);
    
	return 0;
}
