#include <stdio.h>
int main () {
	float a,b,ket_qua;
	char toan_tu;
	printf("so thuc a:");
	scanf("%f",&a);
	printf("so thuc b:");
	scanf("%f",&b);
	printf("phep toan(+,-,*,/): ");
	scanf(" %c", &toan_tu);
	
	switch(toan_tu) {
	case '+':
	    ket_qua= a + b;
	    printf("ket qua :%.2f\n",ket_qua);
	    break;
	case '-':
	    ket_qua= a - b;
	    printf("ket qua :%.2f\n",ket_qua);
	    break;
	case '*':
	    ket_qua= a * b;
	    printf("ket qua :%.2f\n",ket_qua);
	    break;
	case '/':
		if(b !=0) {
	    ket_qua= a / b;
	    printf("ket qua :%.2f\n",ket_qua);
    } else {
    	printf("khong chia duoc cho 0\n");
    }
    
	break;
}
}
