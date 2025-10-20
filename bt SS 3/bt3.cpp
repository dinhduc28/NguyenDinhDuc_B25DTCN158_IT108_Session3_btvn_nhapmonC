#include <stdio.h>
#include<math.h>
int main (){
	double r;
	printf("moi nhap ban kinh :");
	scanf("%lf",&r);
	
	if (r>0){
	    double chu_vi= 2* M_PI *r;
		double dien_tich=M_PI * r*r;
		
		printf("\n  chu vi hinh tron la :%.2fl",chu_vi);
		printf("\n dien tich hinh tron la :%.2fl",dien_tich);
		
	}else{
		printf("r phai lon hon 0");
	}
	
	
}

