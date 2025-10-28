#include <stdio.h>

int main () {
	int a;
	int TICKET = 20000;
	int Price;
	printf("Nhap tuoi cua ban: ");
	scanf("%d",&a);
	if (a<6 && a>0){
		printf("Ve mien phi");
	}else if (a <=18 && a>=6){
		Price=TICKET*0.5;
		printf("Gia ve duoc giam 50%\n");
		printf("Gia ve cua ban la %d",Price);
	}else if(a<=60 && a>=19){
		Price = TICKET*1.0;
		printf("Gia ve duoc giam gia 100%\n");
		printf("Gia ve cua ban la %d",Price);
	}else if (a < 0 || a > 100) {
		printf("tuoi khong hop le");
	}else {
		Price = TICKET*0.7;
		printf("Gia ve duoc giam gia 70%\n");
		printf("Gia ve cua ban la %d",Price);
	}
	return 0;
}
