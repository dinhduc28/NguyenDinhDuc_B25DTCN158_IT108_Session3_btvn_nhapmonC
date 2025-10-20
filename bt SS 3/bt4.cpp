#include <stdio.h>
#include<math.h>
int main (){
	float a,b,c;
	printf("nhap so thu nhat:");
	scanf("%f",&a);
	
	
	printf("\n nhap so thu hai :");
	scanf("%f",&b);
	
	printf("\n nhap so thu ba:");
	scanf("%f",&c );
	
	float  tong_diem = a+b+c;
	float   trung_binh = (tong_diem)/3;
	
	printf("\n tong diem  la:%.2f",tong_diem);
	printf("\n diem trung binh la :%.2f",trung_binh);

}

