#include <stdio.h>
int countingWord(char str[]);

int main() {
    char str[100];
    printf("Enter a Sentense :");
    gets(str);
    int total= countingWord(str);
    printf("%d", total);

    return 0;
}

int countingWord(char str[]){
    int i=0, wordCount=0, count=0;
    while(str[i]!='\0'){
        if(str[i]!=' '&& str[i]!='\t'&& str[i]!='\n'){
            if(wordCount==0){
                count++;
                wordCount++;
            }
        }
            else{
                wordCount=0;
            }

        
        i++;
    }
    return count;
}