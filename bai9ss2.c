#include <stdio.h>
#include <math.h>


int main(){
	int a = 3;
	int b = 4;
	int c = 5;
	double A = pow(a, 3)+pow(b, 2)+(2* c)+sqrt(a+b-c);
	printf ("ket qua la : %.2lf",A);
	return 0;
}
