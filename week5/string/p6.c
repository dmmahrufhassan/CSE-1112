#include<stdio.h>
#include<ctype.h>
void caseChange(char str[]){
    int i=0;
    while(str[i]!='\0'){
        
       str[i] = (char)toupper((unsigned char)str[i]);

        i++;

    }
    printf("%s", str);
}

int main(){
    char str[1000];
    printf("Enter Lower Case Sentense :");
    scanf("%999[^\n]", str);
    caseChange(str);
    return 0;

}