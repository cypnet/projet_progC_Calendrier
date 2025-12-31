#include "date.h"
#include <stdio.h>
#include <stdlib.h>


int EstValide(const struct sDate date){
    if (!(1<=date.mois && date.mois<=12)){
        return 0;
    }

    if (date.heure>23){
        return 0;
    }

    if(date.minute>59){
        return 0;
    }

    if ((date.mois==1 || date.mois==3 || date.mois==5 || date.mois==7 || 
    date.mois==8 || date.mois==10 || date.mois==12) && !(1<=date.jour && date.jour<=31)){
        return 0;
    }

    if ((date.mois==4 || date.mois==6 || date.mois==9 || date.mois==11) && !(1<=date.jour && date.jour<=30)){
        return 0;
    }
    
    if (((date.annee % 4==0 && date.annee % 100!=0) || date.annee % 400==0)
     && date.mois==2 && !(1<=date.jour && date.jour<=29)){
        return 0;
    }

    if (!((date.annee % 4==0 && date.annee % 100!=0) || date.annee % 400==0)
     && date.mois==2 && !(1<=date.jour && date.jour<=28)){
        return 0;
    }

    return 1;
}



int Compare(const struct sDate reference, const struct sDate autreDate){
    unsigned int ran=reference.annee;
    unsigned char rmois=reference.mois;
    unsigned char rjour=reference.jour;
    unsigned char rheure=reference.heure;
    unsigned char rminute=reference.minute;

    unsigned int auan=autreDate.annee;
    unsigned char aumois=autreDate.mois;
    unsigned char aujour=autreDate.jour;
    unsigned char auheure=autreDate.heure;
    unsigned char auminute=autreDate.minute;

    if (ran==auan && rmois==aumois && rjour==aujour && rheure==auheure && rminute==auminute){
        return 0;
    }
    if(ran<auan || (ran==auan && rmois<aumois) || (ran==auan && rmois==aumois && rjour<aujour)
        || (ran==auan && rmois==aumois && rjour==aujour && rheure<auheure)
        || (ran==auan && rmois==aumois && rjour==aujour && rheure==auheure && rminute<auminute)){
        return -1;
    }
    return 1;
}




int Appartient(const struct sDate date,const struct sDate debut, const struct sDate fin){
    int a,b;
    a=Compare(debut,date);
    b=Compare(date,fin); 
    if((a==0 || a==-1) && (b==0 || b==-1)){
        return 1;
    }
    return 0;
    
}




int Chevauche(const struct sDate debut1, const struct sDate fin1,const struct sDate debut2, const struct sDate fin2){
    int a,b;
    a=Compare(debut2,fin1);
    b=Compare(fin2,debut1);
    if (a==1 || b==-1){
        return 0;
    }
    return 1;
}




void YYYYMMDDTHHMM(char *destination, const struct sDate date){
    sprintf(destination,"%04d%02d%02dT%02d%02d",date.annee,date.mois,date.jour,date.heure,date.minute);
}