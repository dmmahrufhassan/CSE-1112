#include <stdio.h>
int main() {
    int found = -1;
    char n, str[2000];
    scanf("%c", &n);
    printf("enter your word=");
    scanf("%[^\n]", str);
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == n) {
            found = i;
        }
        i++;
    }
    printf("position %d", found);
    return 0;
}