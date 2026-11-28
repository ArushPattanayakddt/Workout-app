#include <stdio.h>
int SCount(const char *str)
{
	int count = 0;
	while (*str != '\0')
	{
		count++;
		str++;
	}
	return count;
}
int main()
{
	char text[200];
	printf("Enter a string: ");
	fgets(text, sizeof(text), stdin);
	int len = SCount(text);
	if (len > 0 && text[len - 1] == '\n')
	{
		text[len - 1] = '\0';
		len--;
	}
	printf("Number of characters in the string = %d\n", len);
	return 0;
}