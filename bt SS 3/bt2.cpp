#include <stdio.h>
#include<math.h>
int main (){
	float Celsius;
	printf("moi ban nhap nhiet do Celsius:");
	scanf("%f",&Celsius);
	
	float  Fahrenheit=Celsius * 9/5 +32;
	
	printf("\n nhiet do sau khi chuyen la :%.2f",Fahrenheit);

}

