#include <stdio.h>

int main() {
    char str[100];
    printf("Enter a Sentense : ");
    gets(str);
    int i=0;
    while(str[i]!='\0'){
        i++;
    }
    for(i=i-1; i>=0; i--){
        if(str[i]!='\n'){
         printf("%c", str[i]);
        }

    }
   

    return 0;
}
