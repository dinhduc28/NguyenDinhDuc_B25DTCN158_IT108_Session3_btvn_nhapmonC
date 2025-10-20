#include <stdio.h>
#include<math.h>
int main (){
	
	int V;
	printf("nhap so nguyen 4 chu so :");
	scanf("%d",&V);
	if (V<1000  || V>9999){
		printf("\n nhin lai yeu cau cua tui nhahhhh");
		
	}else{
		int donvi,chuc,tram,nghin;
		donvi=V%10;
		chuc=(V/10)%10;
		tram=(V/100)%10;
		nghin=V/1000;
		
		int ngich_dao= donvi*1000+chuc*100+tram*10+nghin;
		printf("\n so nghich dao la  : %d",ngich_dao);
		
		
		}

}

