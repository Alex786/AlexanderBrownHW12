#include <stdio.h>

int main() {
	char ch1, ch2;
	
	printf("Enter two digits: ");
	
	scanf(" %c %c", &ch1, &ch2);
	
	int sum = (ch1 - '0') + (ch2 - '0');
	
	printf("%c + %c = %d\n", ch1, ch2, sum);
	
	return 0;
}