#include <stdio.h>
void readSentence(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        printf("%c", str[i]);

       
        i++;
    }
    
}
int main() {
    char str1[1000];
    printf("Enter Your first sentence:");
    scanf("%999[^\n]", str1);
    getchar();
     char str2[1000];
    printf("Enter Your second sentence:");
    scanf("%999[^\n]", str2);
    readSentence(str1);
    printf(" ");
      readSentence(str2);
      


    return 0;
}