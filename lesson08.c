#include <stdio.h>

//	Dinh nghia ham
void sayHello(){
	printf("Xin chao SA2101\n");
}

//  Khai bao ham : Bat buoc Dung truoc int main()
void showInfo(char name[], int age); // name, age: tham so
int chanLe(int n);
int tinhTong(int n);

int main(){
//	Goi Ham
//	showInfo("chinhpd5",20);
//	showInfo("Nguyen Van A",21);

//	int kiemTra = chanLe(12);
//	printf("%d", kiemTra);

	int result = tinhTong(10);
	printf("Tong: %d \n", result);
	printf("Tong: %d \n", tinhTong(100));
		
	return 0;
}

// Dinh nghia ham: Nen dung sau int main()
void showInfo(char name[], int age){
	printf("Chuc mung sinh nhat: %s, lan thu: %d \n",name,age);
}

int chanLe(int n){ // int chanLe: Kieu du lieu tra ve
	if(n % 2 == 0){ // neu n chia het cho 2
		return 2; // tra ve so 2
	}else{
		return 1; // tra ve so 1
	}
}

int tinhTong(int n){
	int i;
	int tong = 0;
	for(i = 1; i <= n; i++){
		tong += i;
	}
	
	return tong;
}



