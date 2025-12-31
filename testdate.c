#include "date.h"
#include <stdio.h>
#include <stdlib.h>


int main (void){
    struct sDate *d1;
    d1=malloc(sizeof(struct sDate));
    struct sDate *d2;
    d2=malloc(sizeof(struct sDate));
    struct sDate *d3;
    d3=malloc(sizeof(struct sDate));
    struct sDate *d4;
    d4=malloc(sizeof(struct sDate));
    struct sDate *d5;
    d5=malloc(sizeof(struct sDate));
    struct sDate *d6;
    d6=malloc(sizeof(struct sDate));
    struct sDate *d7;
    d7=malloc(sizeof(struct sDate));
    struct sDate *d8;
    d8=malloc(sizeof(struct sDate));
    struct sDate *d9;
    d9=malloc(sizeof(struct sDate));
    struct sDate *d10;
    d10=malloc(sizeof(struct sDate));
    struct sDate *d11;
    d11=malloc(sizeof(struct sDate));

    d1->annee=2000;
    d1->mois=13;
    d1->jour=14;
    d1->heure=12;
    d1->minute=11;

    d2->annee=2000;
    d2->mois=3;
    d2->jour=14;
    d2->heure=30;
    d2->minute=40;

    d3->annee=2000;
    d3->mois=3;
    d3->jour=6;
    d3->heure=14;
    d3->minute=90;

    d4->annee=2000;
    d4->mois=1;
    d4->jour=0;
    d4->heure=12;
    d4->minute=25;

    d5->annee=2000;
    d5->mois=11;
    d5->jour=31;
    d5->heure=14;
    d5->minute=59;

    d6->annee=400;
    d6->mois=2;
    d6->jour=29;
    d6->heure=0;
    d6->minute=0;

    d7->annee=399;
    d7->mois=2;
    d7->jour=29;
    d7->heure=10;
    d7->minute=54;

    d8->annee=400;
    d8->mois=0;
    d8->jour=5;
    d8->heure=6;
    d8->minute=7;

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

    /*estvalide
    int a=EstValide(*d1);
    printf("%d\n",a);
    int b=EstValide(*d2);
    printf("%d\n",b);
    int c=EstValide(*d3);
    printf("%d\n",c);
    int d=EstValide(*d4);
    printf("%d\n",d);
    int e=EstValide(*d5);
    printf("%d\n",e);
    int f=EstValide(*d6);
    printf("%d\n",f);
    int g=EstValide(*d7);
    printf("%d\n",g);
    int h=EstValide(*d8);
    printf("%d\n",h);
    int i=EstValide(*d9);
    printf("%d\n",i);*/

    /*compare
    int a=Compare(*d9,*d6);
    printf("%d\n",a);
    int b=Compare(*d6,*d9);
    printf("%d\n",b);
    int c=Compare(*d6,*d6);
    printf("%d\n",c);*/

    /*Appartient
    int a=Appartient(*d9,*d6,*d9);
    printf("%d\n",a);
    int b=Appartient(*d10,*d6,*d9);
    printf("%d\n",b);*/

    //Chevauche
    int a=Chevauche(*d9,*d10,*d6,*d9);
    printf("%d\n",a);
    int b=Chevauche(*d6,*d9,*d9,*d10);
    printf("%d\n",b);
    int c=Chevauche(*d9,*d10,*d6,*d11);
    printf("%d\n",c);
    int d=Chevauche(*d6,*d9,*d10,*d11);
    printf("%d\n",d);
    int e=Chevauche(*d9,*d10,*d9,*d11);
    printf("%d\n",e);
    int f=Chevauche(*d9,*d10,*d6,*d10);
    printf("%d\n",f);

    /*YYYYMMDDTHHMM
    char dest[14];
    YYYYMMDDTHHMM(dest,*d11);
    printf("%s\n",dest);*/

    return 0;
}