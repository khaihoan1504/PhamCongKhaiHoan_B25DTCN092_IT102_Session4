#include <stdio.h>
#include <math.h>

int main(){
	float soDiendau, soDiencuoi, sum, tienDien;
	printf("Nhap so dien dau thang: ");
	scanf("%f", &soDiendau);
	printf("Nhap so dien cuoi thang: ");
	scanf("%f", &soDiencuoi);
	sum = soDiencuoi - soDiendau;
	printf("\nSo dien tieu thu trong thang la: %.2f", sum);
	
	if(sum >= 0 && sum < 50){
		tienDien = sum * 10000;
		printf("\nTien dien thang nay la: %.2f", tienDien);
	}
	else if(sum >= 50 && sum < 100){
		tienDien = sum * 15000;
		printf("\nTien dien thang nay la: %.2f", tienDien);
	}
	else if(sum >= 100 && sum < 150){
		tienDien = sum * 20000;
		printf("\nTien dien thang nay la: %.2f", tienDien);
	}
	else if(sum >= 150 && sum < 200){
		tienDien = sum * 25000;
		printf("\nTien dien thang nay la: %.2f", tienDien);
	}
	else if(sum >= 200){
		tienDien = sum * 30000;
		printf("\nTien dien thang nay la: %.2f", tienDien);
	}
	

return 0;
}

