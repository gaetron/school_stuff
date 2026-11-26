#include <stdio.h>
#define DIM 10

void stampa_elemento(int elemento){
    printf("elemento = %d\n",elemento);
    elemento=elemento+1;
    }
    
void stampa_doppio_elemento(int elemento){
    elemento=elemento*2;
    printf("elemento = %d\n",elemento);
    }

int somma(int a, int b){
    int c;
    c=a+b;
    return c;
}

void main (){
    int I;
    int a;
    int vett[DIM];
    
    for(I=0;I<DIM;I++){
        vett[I]=1;
        }
     
     a=somma(vett[1],vett[2]);
     printf("[somma] %d\n", a);
     
     printf("[stampa elemento] ");
     stampa_elemento(vett[0]);
     printf("[stampa elemento doppio] ");
     stampa_doppio_elemento(vett[1]);
     
    /* 
    printf("%d",elemento);
    non funzionerebbe perché non esiste fuori
    Dalla funzione
    */
    
    
     /*   
    for(I=0;I<DIM;I++){
        printf("%d/t", vett[I];
        } 
    */    
}