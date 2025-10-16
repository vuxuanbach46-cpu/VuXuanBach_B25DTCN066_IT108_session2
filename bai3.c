#include <stdio.h>

int main(){
	int a = 10;
	int b = 20;
	int tong = a + b ;
	int hieu = a - b ; 
	int tich = a * b ;
	float thuong = (float)a / b ;
	printf ("ket qua phep tong la :%d n",tong);
	printf ("ket qua phep tru la :%d\n",hieu);
	printf ("ket qua phep nhan la :%d\n",tich);
	printf ("ket qua phep chia la :%.2f \n",thuong);
	
	return 0; 
}
