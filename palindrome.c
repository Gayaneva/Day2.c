#include <stdio.h>

int is_palindrome(char *str) {
	char *left = str;
        char *right = str;

   
       while (*right){
       	    right++;}
            right--;

    while (left < right) {
        if (*left != *right){ 
	return 0;
		}
        left++;
        right--;
    }

    return 1;
}

int main() {
    char str[10] = "abba";
    
    if (is_palindrome(str))
        printf("The string is palindrome.");
    else
        printf("The string is not palindrome.");

    return 0;
}

