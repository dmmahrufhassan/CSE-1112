#include <stdio.h>
void countVowel(char str[]) {
    int i = 0;
    int count=0;
    while (str[i] != '\0') {
      char v=str[i];
     
      if('a'==v||'A'==v||'e'==v||'E'==v||'i'==v||'I'==v||'o'==v||
      'O'==v||'u'==v||'U'==v){
        count++;

      }
     

       
        i++;
    }
     printf("%d", count);
    
}
int main() {
    char str1[1000];
    printf("Enter Your first sentence:");
    scanf("%999[^\n]", str1);
    
    countVowel(str1);
   
      


    return 0;
}