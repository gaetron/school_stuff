#include <stdio.h>

int quadr (int x){
    int risultato;
    risultato=x*x;
    return risultato;
}

/* viene più facile ma è meno leggibile
int quadr (int x){
    return x*x;
}
*/


void main(){ //quadrato di un numero
    int a, num;
    
    printf("inserisci il numero: ");
    scanf("%d",&a);
    
    num=quadr(a);
    
    printf("il quadrato di %d vale: %d\n",a,num);
    
}
