#include <stdio.h>

int main () {
	double salary;
	int workday;
	int position;
	long long allowance;
	long long bonus;
	long long earnings;
	printf("Nhap he so luong cua ban: ");
	scanf("%lf",&salary);
	printf("Nhap ngay cong cua ban: ");
	scanf("%d",&workday);
	printf("nhap chuc vu cua ban : ");
	scanf(" %d",&position);
	switch (position) {
		case 1:
			printf("Nhan Vien");
			allowance=500000;
			break;
		case 2:
			printf("To truong");
			allowance=1000000;
			break;
		case 3:
			printf("Quan ly");
			allowance=2000000;
			break;
	}
	if (workday > 26) {
		bonus=200*(workday-26);
	}else {
		bonus = 0;
	}
	
	earnings=workday * 160000 * salary +allowance+bonus;
	printf("tien luong cua ban la: %lld\n",earnings);
	return 0;
}
