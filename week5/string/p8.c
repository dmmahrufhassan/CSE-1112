#include <stdio.h>
#include<string.h>
void removeSpace(char str[]){
    int i=0;
    while(str[i]!='\0'){
        if(str[i]==' '||str[i]=='\n'){
            int k= i;
            while(str[k]!='\0'){
                str[k]=str[k+1];
                k++;
            }

        }
        else{
            i++;
        }
    }
   
}
void createSort(char str[]){
   int n=strlen(str),temp;
   for(int i=0; i<n-1; i++){
    for(int j=0; j<n-1-i;j++){
        if (str[j] > str[j + 1]) {
            temp = str[j];
            str[j] = str[j + 1];
            str[j + 1] = temp;
        }
    }
    }
     printf("%s\n", str);
   }



int main() {
   char str[1000];
   printf("Enter a Sentense :");
   scanf("%999[^\n]", str);
   removeSpace(str);
   createSort(str);
    return 0;
}
