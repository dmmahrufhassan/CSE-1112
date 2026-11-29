#include<stdio.h>
void countWord( char str[]){
    int i=0,space=0, wordCount=0;
    while(str[i]!='\0'){
        if(str[i]==' '||str[i]=='\n'|| str[i]=='\t'){
            space=0;

        }
        else if(!space){
            space=1;
            wordCount++;
        }
        i++;

    }
    printf("%d", wordCount);

}
int main(){
    char str[1000];
    printf("Enter Your sentence:");
    scanf("%999[^\n]", str);
    countWord(str);
    return 0;
}