#include  "evenement.h"
#include <stdlib.h>

int main (void){
    struct sDate *d6;
    d6=malloc(sizeof(struct sDate));
    struct sDate *d9;
    d9=malloc(sizeof(struct sDate));
    struct sDate *d10;
    d10=malloc(sizeof(struct sDate));
    struct sDate *d11;
    d11=malloc(sizeof(struct sDate));

    d6->annee=400;
    d6->mois=2;
    d6->jour=29;
    d6->heure=0;
    d6->minute=0;

    d9->annee=2024;
    d9->mois=11;
    d9->jour=29;
    d9->heure=11;
    d9->minute=14;

    d10->annee=2024;
    d10->mois=11;
    d10->jour=29;
    d10->heure=11;
    d10->minute=15;

    d11->annee=2024;
    d11->mois=12;
    d11->jour=31;
    d11->heure=23;
    d11->minute=59;
    tEvenement ev;
    
    ev=CreerEvenement("aniv",*d6,*d9);
    AfficheEvenement(ev);
    DetruitEvenement(&ev);
    //detruir evenement
    //if de creer evenement
    return 0;
}