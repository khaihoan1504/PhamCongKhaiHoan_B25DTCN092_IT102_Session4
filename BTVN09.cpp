#include <stdio.h>

int main(){

	int day, month, year;
	printf("Ngay: ");
	scanf("%d", &day);
	printf("Thang: ");
	scanf("%d", &month);
	printf("Nam: ");
	scanf("%d", &year);
	
	int hopLe, soNgayTrongThang;
	
	if(month < 1 || month > 12 || day < 1){
		hopLe = 0;
	} else {
		switch (month) {
			case 1:
			case 3:
			case 5:
			case 7:
			case 8:
			case 10:
			case 12:
				soNgayTrongThang = 31;
				break;
				
			case 4:
			case 6:
			case 9:
			case 11:
				soNgayTrongThang = 30;
				break;
				
			case 2:
				if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
					soNgayTrongThang = 29;
				} else {
					soNgayTrongThang = 28;
				}
				break;
		}
		
		if(day > soNgayTrongThang) {
			hopLe = 0;
		} else {
			hopLe = 1;
		}
	}
	
	if(hopLe == 1) {
		printf("Ngay thang nam hop le.");
	} else {
		printf("Ngay thang nam khong hop le.");
	}

	return 0;
}
