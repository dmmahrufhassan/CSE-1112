#include <stdio.h>

int main() {
    char str[100],ch;
    int count=0;
    printf("Enter a sentense :");
    gets(str);
    printf("Enter a alphabet : ");
    scanf("%c",&ch);
      if (ch >= 'A' && ch <= 'Z') {
        ch = ch + 32;
    }

    int i=0;
    while(str[i]!='\0'){
        if(str[i]>='A' && str[i]<='Z'){
            str[i]=str[i]+32;
        }
        if(str[i]==ch){
            count++;
        }
         
        i++;
    }
    printf("%d\n", count);

    return 0;
}