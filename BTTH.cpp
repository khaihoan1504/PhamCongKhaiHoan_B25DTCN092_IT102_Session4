#include <stdio.h>
#include <string.h>

int main(){
	
	int namSinh;
	float diemTB;
	printf("Nhap nam sinh: ");
	scanf("%d", &namSinh);
	printf("Nhap diem trung binh: ");
	scanf("%f", &diemTB);
	
	int age = 2025 - namSinh;
	int namSinhhopLe, diemTBhopLe;
	char hocLuc[20];
	
	printf("\nThong tin sinh vien: ");
	
	if ((namSinh > 1900 && namSinh <= 2025) && (diemTB >= 0 && diemTB <= 10)) {
		namSinhhopLe = 1, diemTBhopLe = 1;
	} else if ((namSinh > 1900 && namSinh <= 2025) && (diemTB < 0 || diemTB > 10)) {
		namSinhhopLe = 1, diemTBhopLe = 0;
	} else if ((namSinh < 1900 || namSinh >= 2025) && (diemTB >= 0 && diemTB <= 10)) {
		namSinhhopLe = 0, diemTBhopLe = 1;
	} else {
		namSinhhopLe = 0, diemTBhopLe = 0;
	}
	
	if (namSinhhopLe == 0 && diemTBhopLe == 0) {
		printf("\nNam sinh va diem trung binh khong hop le.");
	} else if (namSinhhopLe == 0 && diemTBhopLe == 1) {
		printf("\nNam sinh khong hop le.");
	} else if (namSinhhopLe == 1 && diemTBhopLe == 0) {
		printf("\nDiem trung binh khong hop le.");
	} else {
		if (diemTB < 5) {
			strcpy(hocLuc, "Yeu");
		} else if (diemTB >= 5 && diemTB <= 6.4) {
			strcpy(hocLuc, "Trung binh");
		} else if (diemTB >= 6.5 && diemTB <= 7.9) {
			strcpy(hocLuc, "Kha");
		} else if (diemTB >= 8) {
			strcpy(hocLuc, "Gioi");
		}
		printf("\nNam sinh: %d", namSinh);
		printf("\nTuoi: %d", age);
		printf("\nHoc luc: %s", hocLuc);
	}
	
	return 0;
}
