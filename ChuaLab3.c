#include <stdio.h>
#include <string.h>

void cau1(){
	char name[100];
	int age;
	char address[200];
	char major[200];
	
	printf("Nhap ho va ten: ");
	fgets(name,sizeof(name),stdin);
	
	printf("Nhap tuoi: ");
	scanf("%d", &age);
	getchar();
	
	printf("Nhap dia chi: ");
	fgets(address, sizeof(address),stdin);
	
	printf("Nhap chuyen nganh: ");
	fgets(major, sizeof(major), stdin);
	
	printf("Ho va ten: %s", name);
	printf("Tuoi: %d \n", age);
	printf("Dia chi: %s", address);
	printf("Nganh hoc: %s", major);
}

void cau2(){
	int n;
	printf("Nhap so nguyen n lon hon 0: ");
	scanf("%d", &n);
	if(n <= 0){
		printf("Nhap sai dieu kien cua n, n can lon hon 0\n");
		return; // ket thuc
	}
	
	int i, sum = 0;
	for(i = 1; i <= n; i++){
		sum = sum + i; // sum += i;
	}
	
	printf("Tong = %d \n", sum);
}

void cau3(){
	int n;
	printf("Nhap tong so luong cac lop: ");
	scanf("%d", &n);
	
	int countSV[100];
	int i;
	for(i = 0; i < n; i++){
		printf("Nhap so sinh vien lop thu %d: ", i+1);
		scanf("%d", &countSV[i]);
	}
	
	// in danh sach cac lop
	for(i = 0; i< n; i++){
		printf("Danh sach so sinh vien cua tung lop: \n");
		printf("So sinh vien lop %d: %d \n", i+1, countSV[i]);
	}
	
	// in vi tri cac lop co so luong sv nho hon 30
	printf("\nDanh sach vi tri lop nho hon 30: \n");
	for(i = 0; i<n;i++){
		if(countSV[i] < 30){
			printf("vi tri: %d \n",i);
		}
	}
	
	// tim vi tri lop co so luong sv nho nhat
	int min = countSV[0];
	int vitri = 0;
	for(i = 0; i < n; i++){
		if(countSV[i] < min){
			min = countSV[i];
			vitri = i;
		}
	}
	
	printf("\nLop co so sv nho nhat la %d, tai vi tri %d\n",min, vitri);
	
}
int main(){
	int choice;
	do{
		printf("+============Menu============+\n");
		printf("1. Nhap thong tin ca nhan\n");
		printf("2. Tinh tong\n");
		printf("3. Thong tin sinh vien cac lop\n");
		printf("0. Thoat\n");
		printf("+============================+\n");
		printf("Moi chon: ");
		scanf("%d", &choice);
		getchar();
		
		switch(choice){
			case 1:
				printf("Chuc nang nhap thong tin ca nhan: \n");
				cau1();
				break;
			case 2:
				printf("Chuc nang tinh tong: \n");
				cau2();
				break;
			case 3:
				printf("Chuc nang thong tin sinh vien cac lop: \n");
				cau3();
				break;
			case 0:
				printf("Ket thuc!");
				break;
			default:
				printf("Nhap sai lua chon, Vui long nhap gia tri tu 0-3\n");
		}
		
	}while(choice != 0);
	
	return 0;
}
