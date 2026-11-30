#include <stdio.h>
void sumArr(int arr[], int n){
    int sum=0;
    for(int i=0;i<n; i++){
        scanf("%d", &arr[i]);
        sum+=arr[i];
    }
    printf("%d", sum);

}

int main() {
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    int arr[n];
    sumArr(arr, n);

    return 0;
}
