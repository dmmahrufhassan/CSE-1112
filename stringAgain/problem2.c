#include <stdio.h>
void concate(char str1[], char str2[]);

int main() {
    char str1[100], str2[200];
    printf("Enter your  first string : ");
    gets(str1);
    printf("Enter your second string :");
    gets(str2);
    concate(str1, str2);
   
    

    printf("Here is your concate sentense : %s" ,str1);

    return 0;
}
void concate(char str1[], char str2[]){
     int i=0;
    while(str1[i]!='\0'&& str1[i]!='\n'){
        i++;
    }
    int j=0;
    while(str2[j]!='\0'&& str2[j]!='\n'){
        str1[i]=str2[j];
        i++;
        j++;
    }
    str1[i]='\0';

}
