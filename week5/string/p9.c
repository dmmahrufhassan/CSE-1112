#include <stdio.h>
#include<ctype.h>
#include<string.h>

void  findOccurrences( char str[], char ch){
int i=0, count=0;
while(str[i]!='\0'){
    if(tolower((unsigned char)str[i])==tolower((unsigned char)ch)){
        count++;

    }
    i++;
}
printf("'%c' appears %d times.\n", ch, count);
}

int main() {
    char str[1000], ch;
    printf("Entea a sentense :");
    scanf("%999[^\n]",str);
    getchar();
    printf("Entea a Charecter :");
    scanf("%c",&ch);
    findOccurrences(str,ch);


    return 0;
}