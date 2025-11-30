#include <stdio.h>
#include <string.h>

int isPalindrome(char str[]) {
    int i = 0;
    int j = strlen(str) - 1;

    while (i < j) {
        if (str[i] != str[j])
            return 0;  
        i++;
        j--;
    }
    return 1;  
}

int main() {
    char words[5][20];   

    printf("Enter 5 words:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%s", words[i]);
    }

    printf("\nResult:\n");
    for (int i = 0; i < 5; i++) {
        if (isPalindrome(words[i]))
            printf("%s is Palindrome\n", words[i]);
        else
            printf("%s is not Palindrome\n", words[i]);
    }

    return 0;
}

