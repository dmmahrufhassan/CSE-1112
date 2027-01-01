#include <stdio.h>

int main() {
   char str1[100], str2[100];
   printf("Enter a string sentense :");
   gets(str1);
   printf("Enter another string sentense :");
   gets(str2);
   int i, j;
   while(str1[i]!='\0'&& str1[i]!='\n'){
    i++;
   }
   while(str2[j]!='\0'&& str2[j]!='\n'){
    str1[i]=str2[j];
    i++;
    j++;
   }
   str1[i]='\0';
   printf("Here is your concat : %s\n", str1);


    return 0;
}
