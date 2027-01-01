#include <stdio.h>

int main() {
    char str[100];
    printf("Enter a word: ");
    scanf("%99s", str);

    int i = 0;
    int sum = 0;
    int max_val = 0;
    char highest_char = 'a';

    while (str[i] != '\0') {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }

       

        i++;
    }

    printf("Total value: %d\n", sum);
    printf("Highest letter: %c\n", highest_char);

    return 0;
}
