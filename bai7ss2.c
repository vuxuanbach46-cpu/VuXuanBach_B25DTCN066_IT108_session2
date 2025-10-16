#include <stdio.h>

int main(){
	int number = 12345;
	int donvi = number % 10;
	int chuc = (number/10)%10;
	int tram = (number/100)%10;
	int nghin = (number/1000)%10;
	int chucnghin = (number/10000)%10;
	int tong = donvi + chuc + tram + nghin + chucnghin ;
	printf ("tong cac chu so la :%d",tong);
	return 0;
	
}
