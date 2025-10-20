#include <stdio.h>
#include<math.h>
int main (){
	int a,b ;
	printf("nhap so nguyen thu nhat :");
	scanf("%d",&a);
	
	printf("nhap so nguyen thu hai :");
	scanf ("%d",&b);
	
	if (a>0 && b>0){
		float S;
		S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));
        printf("Gia tri cua S la: %.2f\n", S);
		
	}else{
		printf("nhap lai so duong ");
	}
	
	

}

