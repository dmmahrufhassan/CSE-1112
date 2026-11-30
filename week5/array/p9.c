#include<stdio.h>
void countarray( char arr[], int n){
    int count=0;
    for(int i=0;i<n; i++){
        scanf(" %c", &arr[i]);
    }
    for(int i=0;i<n; i++){
    
       if (arr[i] == 'A' || arr[i] == 'E' ||
            arr[i] == 'I' || arr[i] == 'O' ||
            arr[i] == 'U') {
            count++;
        }
        
       


}
printf("%d", count);
}
int main(){
    int n;
    scanf("%d", &n);
    char arr[n];
    countarray(arr,n);
    return 0;
}