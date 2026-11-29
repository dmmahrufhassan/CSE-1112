#include<stdio.h>
void numberofWord(char str[]){
    int i=0;
    while(str[i]!='\0'){
        
        i++;
    }

    for( i=i-1; i>=0; i--){
       printf("%c", str[i]);
    }


}

int main(){
    char str[1000];
    printf("Enter the sentense :");
    scanf("%999[^\n]", str);
    numberofWord(str);
    




    return 0;
}


