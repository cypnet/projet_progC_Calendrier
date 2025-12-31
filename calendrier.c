#include "calendrier.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
struct sEvenement {
char   *titre ;
struct sDate debut ;
struct sDate fin ;
};

struct sCalendrier {
tEvenement pEvenement ;
tCalendrier pSuivant ;
};

static int CompareTitre(tEvenement e1, tEvenement e2){
    char c1=(e1->titre)[0];
    char c2=(e2->titre)[0];
    int i1=0,i2=0;
    while (c1!='\0'){
        i1++;
        c1=(e1->titre)[i1];
    }

    while (c2!='\0'){
        i2++;
        c2=(e2->titre)[i2];
    }
    if(i1!=i2){
        return 0;
    }
    for(int i=0;i<=i1;i++){
        if((e1->titre)[i]!=(e2->titre)[i]){
            return 0;
        }
    }
    return 1;

}





int AjouterEvenement(tCalendrier *pCalendrier, tEvenement evenement){
    tCalendrier ci=*pCalendrier;
       while(ci!=NULL){
        tEvenement e=PremierEvenement(ci);
            if(Chevauche(Debut(evenement),Fin(evenement),Debut(e),Fin(e))==1 || CompareTitre(e,evenement)==1){
                return -1;
            }
            ci=SuiteDuCalendrier(ci); 
       }
    tCalendrier NouveauCalendrier;
    NouveauCalendrier=malloc(sizeof(struct sCalendrier));
    NouveauCalendrier->pEvenement=evenement;
    NouveauCalendrier->pSuivant=*pCalendrier;
    *pCalendrier=NouveauCalendrier;
    return 0;
}


tEvenement PremierEvenement(tCalendrier calendrier){
    return calendrier->pEvenement;
}


tCalendrier SuiteDuCalendrier(tCalendrier calendrier){
    return calendrier->pSuivant;
}


void DetruitCalendrier(tCalendrier *pCalendrier){
    tCalendrier ci=*pCalendrier;
       while(ci!=NULL){
            tEvenement e=PremierEvenement(ci);
            DetruitEvenement(&e);
            ci=SuiteDuCalendrier(ci); 
       }
    free(*pCalendrier);
    *pCalendrier=NULL;
}


void AfficheCalendrier(tCalendrier calendrier){
    if(calendrier==NULL){
        printf("Calendrier vide\n");
    }
    tCalendrier ci=calendrier;
       while(ci!=NULL){
            tEvenement e=PremierEvenement(ci);
            AfficheEvenement(e);
            ci=SuiteDuCalendrier(ci);
       }
}


int SupprimeEvenementsPeriode(tCalendrier *pCalendrier, struct sDate debut, struct sDate fin){
    tCalendrier ci=*pCalendrier;
    int nb=0,a=0;
    while(ci!=NULL){
        tEvenement e=PremierEvenement(ci);
        if(Chevauche(Debut(e),Fin(e),debut,fin)==1){
            DetruitEvenement(&e);
            nb++;
        }
        a++;
        ci=SuiteDuCalendrier(ci); 
       }
    if(a==nb){
        *pCalendrier=NULL;
    }
    return nb;
}


/*int ExportCalendrier(tCalendrier calendrier, const char *fichier){
    FILE *f;

    f=fopen(fichier,"wt");
    int nbl=Im->NbLig, nbc=Im->NbCol;
    fprintf(f,"P2\n%d %d\n%d\n  ",nbc,nbl,255);
    fputs("  ",f);
    for (int i=0;i<nbl;i++){
        for(int j=0; j<nbc; j++){
            fprintf(f,"%3d ",(Im->NivGris)[i][j]);
        }
        fputc('\n',f);
    }
    
    fclose(f);
    return -1;
}*/


