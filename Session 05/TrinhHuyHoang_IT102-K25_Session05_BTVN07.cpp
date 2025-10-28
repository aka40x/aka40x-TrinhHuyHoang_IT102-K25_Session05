#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Nhap mot ky tu: ");
    scanf(" %c", &ch);

    if (ch >= 'a' && ch <= 'z') {
        ch -=32;
		printf("Chu cai tuong ung la: %c\n",ch);
    } else if (ch >= 'A' && ch <= 'Z') {
    	ch +=32;
        printf("Chu cai tuong ung la: %c\n",ch);
    } else {
        printf("Khong phai chu cai.\n");
    }
    return 0;
}
