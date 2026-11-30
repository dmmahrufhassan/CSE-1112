#include <stdio.h>
void sumevenArr(int arr[], int n){
    int sum=0;
    for(int i=0;i<n; i++){
        scanf("%d", &arr[i]);
        
        if(arr[i]%2==0){
            sum+=arr[i];
        }
    }
    printf("%d", sum);

}

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    sumevenArr(arr, n);

    return 0;
}