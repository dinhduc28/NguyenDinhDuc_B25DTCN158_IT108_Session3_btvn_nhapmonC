#include <stdio.h>
#include<math.h>
int main (){
	float day,cao;
	printf ("chieu cao cua tam giac :");
	scanf ("%f",&cao);
	
	printf("\n day cua tam giac :");
	scanf ("%f",&day);
	if (day<=0 || cao <=0){
		printf("\n day,cao cua tam giac phai lon hon 0");
		
	}else{
		float S= 0.5 * day * cao ;
		printf("\n dien tich cua tam giac la :%.2f",S);
	}

}

