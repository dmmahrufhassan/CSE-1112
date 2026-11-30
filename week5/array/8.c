
#include<stdio.h>
void inputarr(int arr[], int n){
    for(int i=0; i<n;i++){
        scanf("%d", &arr[i]);
    }
    
}
void minimaxArr(int arr[], int n){
    int max=arr[0];
    int min=arr[0];
    for(int i=0; i<n;i++){
        if(max<arr[i]){
            max=arr[i];
        }
        else if(min>arr[i]){
            min=arr[i];
        }
       
    }
    printf("Maximum = %d\n Minimum = %d", max, min);
    
}

int main (){
    int n;
    scanf("%d", &n);
    int arr[n];
    inputarr(arr,n);
    minimaxArr(arr,n);
    return 0;
}

