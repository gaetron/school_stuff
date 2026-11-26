#include <stdio.h>

/*
float media(int x, int y, int z){
    float num;
    num=(float)(x+y+z)/3;
    return num;
}
*/

float media(float x, float y, float z){
    num=(x+y+x)/3;
    return num;
}

void main(){
    //int a,b,c;
    float a,b,c,num;
    
    printf("inserisci il numero: ");
    //scanf("%d", &a);
    scanf("%f", &a);
    printf("inserisci il numero: ");
    //scanf("%d", &b);
    scanf("%d", &b);
    printf("inserisci il numero: ");
    //scanf("%d", &c);
    scanf("%d", &c);
    
    //num=(float)(a+b+c)/3;
    num=media(a, b, c);
    
    printf("la media vale: %f\n",num);
    }


