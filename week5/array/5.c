#include <stdio.h>
void sumArr(int arr[], int n){
    int sum=0;
    int index=0;
    for(int i=0;i<n; i++){
        scanf("%d", &arr[i]);
        
        if(i%2==0){
            sum+=arr[i];
            index=sum;
        }
    }
    printf("%d", index);

}

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    sumArr(arr, n);

    return 0;
}