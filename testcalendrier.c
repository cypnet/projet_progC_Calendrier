#include "calendrier.h"
#include <stdlib.h>
#include <stdio.h>
struct sCalendrier {
tEvenement pEvenement ;
tCalendrier pSuivant ;
};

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

    tCalendrier ca;
    tEvenement e=CreerEvenement("aniv",*d6,*d9);
    int b=AjouterEvenement(&ca,e);
    printf("%d\n",b);
    AfficheCalendrier(ca);
    DetruitCalendrier(&ca);
    AfficheCalendrier(ca);
    tCalendrier cal;
    tEvenement ev=CreerEvenement("aniv",*d6,*d9);
    int a=AjouterEvenement(&cal,ev);
    printf("%d\n",a);
    AfficheCalendrier(cal);
    int c=SupprimeEvenementsPeriode(&cal,*d6,*d9);
    printf("%d\n",c);
    return 0;
    //detruir calendrier
    //if de supprimer...
}

