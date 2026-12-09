#include <stdio.h>

int main(){
	int *pc;
	int c;
	printf("(0) Initial state:\n");
	printf("Addresses: &c=%p, pc=%p\n", &c, pc);
	printf("Values: c=%d, *pc=(undefined)\n\n", c);

	c=22;
	printf("(1) after assigning value to 'c' variable:\n");
	printf("Addresses: &c=%p, pc=%p\n", &c, pc);
	printf("Values: c=%d, *pc=(still undefined)\n\n", c);

	pc=&c;
	printf("(2) after assigning address of 'c' to 'pc' pointer:\n");
	printf("Addresses: &c=%p, pc=%p\n", &c, pc);
	printf("Values: c=%d, *pc=%d\n\n", c, *pc);

	c=11;
	printf("(3) after changing value of 'c' variable\n");
	printf("Addresses: &c=%p, pc=%p\n", &c, pc);
	printf("Values: c=%d, *pc=%d\n\n", c, *pc);

	*pc=2;
	printf("(4) after changing value of 'c' using 'pc' pointer:\n");
	printf("Addresses: &c=%p, pc=%p\n", &c, pc);
	printf("Values: c=%d, *pc=%d\n\n", c, *pc);

	return 0;
}
