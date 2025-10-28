#include <stdio.h>

int main () {
	double a,b,result;
	char ope;
	printf("nhap so thuc a: ");
	scanf(" %lf",&a);
	
	printf("nhap so thuc b: ");
	scanf(" %lf",&b);
	
	getchar();
	
	printf("nhap ky hieu toan tu: ");
	scanf(" %c",&ope);
	switch(ope){
		case '+':
			result=a+b;
			printf("Vay ket qua cua toan tu + la:%.2lf\n",result);
			break;
		case '-':
			result=a-b;
			printf("Vay ket qua cua toan tu - la:%.2lf\n",result);
			break;
		case '/':
			if (b==0){
				printf("loi khong the chia cho 0");
			}else {
				result=a/b;
				printf("Vay ket qua cua toan tu / la %.2lf\n",result);
			}
			break;
			case '*':
			result=a*b;
			printf("Vay ket qua cua toan tu * la %.2lf\n",result);
			break;
		default:
		printf("toan tu khong hop le");
		break;
}
return 0;			
}
