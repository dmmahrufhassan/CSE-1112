#include <stdio.h>

int main() {
    char str[100];
    printf("Enter your string :");
    gets(str);
    int i=0; int count=0;
    while(str[i]!='\0') {
        if(str[i]=='A'||str[i]=='a'||str[i]=='E'||str[i]=='e'||str[i]=='I'||
        str[i]=='i'||str[i]=='O'||str[i]=='o'||str[i]=='U'||str[i]=='u'){
            count++;
        }
        i++;
    }
    printf("%d", count);


    return 0;
}
