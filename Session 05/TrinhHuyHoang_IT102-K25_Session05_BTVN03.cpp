#include<stdio.h>
int main(){
	double score;
	const char*classification;
	printf("Nhap diem: ");
	scanf("%lf",&score);
	if(score<5.0){
		classification="Hoc luc Yeu";
	}else if(score<=6.4){
		classification="Hoc Luc Trung binh";
	}else if(score<=7.9){
		classification="Hoc Luc Kha";
	}else if(score<=10) {
		classification="Gioi";
	}else{
		printf("Diem khong hop le");
	}
	    printf("Xep loai hoc luc: %s\n", classification);
}
