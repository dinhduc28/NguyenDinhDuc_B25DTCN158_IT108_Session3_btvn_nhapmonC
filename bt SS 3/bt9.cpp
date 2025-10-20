#include <stdio.h>
#include<math.h>
int main (){
	double V;
	printf("nhap so nguyen duong:");
	scanf ("%lf",&V);
	
	if (V<=1){
		printf(" \n nhap so to hon 1 di hihuhu");
		
	}else{
		double A=1/(V-1)*V+1/V*(V+1)+1/(V+1)*(V+2);
		printf("\n gia tri bieu thuc la :%.4lf",A);
	}

}

