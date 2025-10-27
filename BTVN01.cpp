#include <stdio.h>
#include <math.h>

int main(){
	int a;
	printf("Nhap vao mot so nguyen: ");
	scanf("%d", &a);
	
	if(-1 >= a){
		printf("Day la so nguyen am.");
	}
	else if(a >= 1){
		printf("Day la so nguyen duong.");
	}
	else{
		printf("Day la so 0");
	}
	

return 0;
}

