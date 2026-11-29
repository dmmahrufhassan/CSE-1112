#include <stdio.h>
void strlength(char str[]) {
    int i = 0;
    int count = 0;
    while (str[i] != '\0') {

        count++;
        i++;
    }
    printf("%d", count);
}
int main() {
    char str[1000];
    scanf("%999[^\n]", str);
    strlength(str);

    return 0;
}