#include <stdlib.h>
#include <stdio.h>

#define COUNT		5
#define STRING_LEN	10

long long unsigned factorial(int num)
{
	int i;
	long long unsigned result = 1;
	for (i = 1; i <= num; i++){
		result *= i;
	}
	return result;
}

void input_numbers(int *num, int count)
{
	printf("please enter %d numbers to calculate factorials\n", count);
	for(int i = 0; i < count; i++) {
		printf("please enter number (%d) > ", i);
		scanf("%d", num + i);
	}
}

void input_string(char *str)
{
	printf("please enter a string up to %d characters > ", STRING_LEN);
	scanf("%10s", str);
}

int string_len(char *str)
{
	int len = 0;
	while(*str != '\0'){
		len++;
		str++;
	}
	return len;
}

int main()
{
	int numbers[COUNT] = {0};
	int number = 0;

	input_numbers(numbers, COUNT);

	for(int i = 0; i < COUNT; i++) {
		printf("%d! = %llu\n", numbers[i], factorial(numbers[i]));
	}

	char *tmp;
	int len = 0;
	char *string = malloc(STRING_LEN + 1);
	input_string(string);
	len = string_len(string);
	printf("string '%s' is %d characters long\n", string, len);

	tmp = realloc(string, len + STRING_LEN + 1);
	if (!tmp) {
		printf("bad day, realloc failed!\n");
		goto exit;
	}
	string = tmp;
	input_string(string + len);
	len = string_len(string);
	printf("new string '%s' is %d characters long\n", string, len);

exit:
	free(string);
	return 0;
}
