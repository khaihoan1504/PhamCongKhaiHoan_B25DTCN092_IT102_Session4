#include <stdio.h>
#include <math.h>

int main(){
	int a;
	printf("Nhap vao mot so nguyen: ");
	scanf("%d", &a);
	
	if(a % 2 == 0){
		printf("Day la so chan.");
	}
	else{
		printf("Day la so le.");
	}

return 0;
}

