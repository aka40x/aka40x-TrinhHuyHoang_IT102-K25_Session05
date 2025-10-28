#include <stdio.h>
#include <math.h>

int main () {
	double income;
	int tax;
	double tax_must_pay;
	printf("Nhap thu nhap 1 thang cua ban (Trieu dong): ");
	scanf("%lf",&income);
	if (income<=5) {
		tax=5;
	}else if(income<=10) {
		tax=10;
	}else {
		tax=15;
	}
	tax_must_pay=income*(tax/100.0);
	printf("so thue thu nhap phai dong la:%.2lf\n",tax_must_pay);
	return 0;
}
