#include <stdio.h>
#include <string.h>

int main(void)
{
	char palindrome[100];
	printf("Enter a string:\n");
	scanf("%s", palindrome);
	
	int len = strlen(palindrome);
	int left = 0;
	int right = len - 1;
	
	while (left < right) {
		if (palindrome[left] != palindrome[right]) {
			printf("This is not a palindrome.\n");
			return 0;
		}
		left++;
		right--;
		
	}
	
	printf("This is a palindrome.\n");
	return 0;
}