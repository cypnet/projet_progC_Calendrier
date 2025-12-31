#include  "evenement.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct sEvenement {
char * titre ;
struct sDate debut ;
struct sDate fin ;
};


tEvenement CreerEvenement(const char *titre, struct sDate debut, struct sDate fin){
    tEvenement e;
    e=malloc(sizeof(struct sEvenement));
    if (e==NULL || EstValide(debut)==0 || EstValide(fin)==0 ||Compare(debut,fin)==1){
        free(e);
        return NULL;
    }
    
    char c=titre[0];
    int i=0;
    while (c!='\0'){
        i+=1;
        c=titre[i];
    }
    i+=1;
    e->titre=malloc(i*sizeof(char));
    strcpy(e->titre,titre);
    e->debut=debut;
    e->fin=fin;

    return e;
}


char *Titre(tEvenement evenement){
    return evenement->titre;
    
}

struct sDate Debut(tEvenement evenement){
    return evenement->debut;
}

struct sDate Fin(tEvenement evenement){
    return evenement->fin;
 }

void DetruitEvenement(tEvenement *pEvenement){
    free((*pEvenement)->titre);
    free(*pEvenement);
    *pEvenement=NULL;
}

void AfficheEvenement(tEvenement evenement){
    char d1[14],d2[14];
    YYYYMMDDTHHMM(d1,Debut(evenement));
    YYYYMMDDTHHMM(d2,Fin(evenement));
    
    printf("%s du %s au %s\n",Titre(evenement),d1,d2);
}
