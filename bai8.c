#include <stdio.h>

int main() {
    int number = 12345;
    int result = 0;
    int donvi = number % 10;
    result = result * 10  + donvi;
    
	int chuc = (number/10)%10;
	result = result * 10 + chuc;
	int tram = (number/100)%10;
	result = result * 10 + tram;
	int nghin = (number/1000)%10;
	result = result * 10 + nghin;
	int chucnghin = (number/10000)%10;
	result = result * 10 + chucnghin;
	printf("So dao nguoc la: %d\n", result);

    return 0;
}

