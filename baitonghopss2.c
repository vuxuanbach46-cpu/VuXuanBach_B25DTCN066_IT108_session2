#include <stdio.h>
#include <math.h>

int main (){
	int a = 2 ;
	int b = 3 ;
	int c = 5 ;
	double S = ((a*a)+sqrt(b*b+4*a*c))/(2*a)-(double)(b*b*b)/(c*c)+sqrt(fabs(a-b));
	printf ("ket qua la : %.2lf",S);
	return 0 ;
	
}
