#include <stdio.h>
#include <math.h>

void main (){
	
	double a, b, c, d, x1, x2;
	
	printf("inserire a:");
	scanf("%lf", &a);
	
	printf("inserire b:");
	scanf("%lf", &b);
	
	printf("inserire c:");
	scanf("%lf", &c);

	
	d=(b*b)-(4*(a*c));
	if (d<0){
		printf("il delta \x8a negativo, quindi l'equazione \x8a impossibile'");
	}
	else{
		x1=(-b+sqrt(d))/2*a;
		x2=(-b-sqrt(d))/2*a;
	printf("x1 \x8a uguale a: %lf \n", x1);
	printf("x2 \x8a uguale a: %lf", x2);
	}
}
