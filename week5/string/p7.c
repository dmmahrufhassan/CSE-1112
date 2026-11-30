#include <stdio.h>
#include<ctype.h>
void toggle (char str[]){
    int i=0;
    while(str[i]!='\0'){
        if(islower(str[i])){
            str[i]=(char)toupper((unsigned char)(str[i]));
        }
        else if(isupper(str[i])){
            str[i]=(char)tolower((unsigned char)(str[i]));
        }
        i++;
    }
    printf("%s", str);
    
}


int main() {
    char str[1000];
    printf("Enter here a sentense :");
    scanf("%999[^\n]", str);
    toggle(str);


    return 0;
}
