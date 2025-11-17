#include <stdio.h>
#include <string.h>



int main(){
	char inputString[100];
	char reverseString[100];
	
	char *str = inputString;
	char *rev = reverseString;
	char *p;
	
	printf("nhap vao chuoi mot \n");
	fgets(str, 100, stdin);
	str[strcspn(str, "\n")] = '\0';
	
	p = str + strlen(str) - 1;
	
	while(p >= str){
		*rev = *p;
		rev++;
		p--;
	}
	*rev = '\0';
	
	printf("mang dao nguoc la\n");
	printf("%s", reverseString);
	return 0;
}
