#include <stdio.h>
#include <math.h>

int main(){
	
	int a, b, c;
	printf("Nhap vao 3 so nguyen.\na = ");
	scanf("%d", &a);
	printf("b = ");
	scanf("%d", &b);
	printf("c = ");
	scanf("%d", &c);
	
	int max, mid, min;
	
	if (a >= b && b >= c) {
		max = a, mid = b, min = c;
	} else if (a >= c && c >= b) {
		max = a, mid = c, min = b;
	} else if (b >= a && a >= c) {
		max = b, mid = a, min = c;
	} else if (b >= c && c >= a) {
		max = b, mid = c, min= a;
	} else if (c >= a && a >= b) {
		max = c, mid = a, min = b;
	} else if (c >= b && b >= a) {
		max = c, mid = b, min = a;
	}
	
	printf("Thu tu tang dan: %d, %d, %d.", min, mid, max);
	
	
return 0;
}

