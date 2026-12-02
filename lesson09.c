#include <stdio.h>

int main(){
//	Mang
	int arr[5] = {1, 2, 3, 4, 5};
	
//	printf("Phan tu so 1: %d \n", arr[0]); // 1
//	printf("Phan tu so 2: %d \n", arr[1]); // 2
//	printf("Phan tu so 5: %d \n\n", arr[4]); // 5
	
	float score[6] = { 8.5, 9.5, 10, 7.25, 5, 9};
	
	score[5] = 10;// gan gia tri 10 cho phan tu tai vi tri so 5
//	su dung vong lap de duyet qua mang
	int i;
//	for(i=0; i<6; i++){
//		printf("Diem so %d: %.2f \n", i+1, score[i]);
//	}
	
//	tim phan tu lon nhat, nho nhat trong mang
//	Gan MAX va MIN bang gia tri tai phan tu dau tien
	float max = score[0];
	float min = score[0];
	for(i = 0; i<6 ; i++){	
		if(score[i] > max){ // neu score[i] lon hon gia tri MAX hien tai
			max = score[i]; // thay the gia tri MAX moi
		}
		
		if(score[i] < min){ // neu score[i] nho hon gia tri MIN hien tai
			min = score[i]; // thay the gia tri MIN moi
		}
	}
	
	printf("Gia tri lon nhat: %.2f\n", max);
	printf("Gia tri nho nhat: %.2f\n", min);
	
//	tinh tong va trung binh cong cac phan tu trong mang
	float sum = 0; // bien luu tru gia tri tong
	float average; // bien luu tru gia tri trung binh
	for(i = 0; i < 6; i++){
		sum += score[i]; // sum = sum + score[i]
	}
	
	printf("Gia tri tong: %.2f\n", sum);
	printf("Gia tri trung binh: %.2f\n", sum/6);

	return 0;
}



