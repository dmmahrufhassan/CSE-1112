#include <stdio.h>

void inputArr(int arr[], int n)
{
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}

void sumAndPrint(int arr1[], int arr2[], int n)
{
    int arr3[n];

    for (int i = 0; i < n; i++) {
        arr3[i] = arr1[i] + arr2[i];
    }

    for (int i = 0; i < n; i++) {
        printf("%d", arr3[i]);
        if (i < n) {
            printf(" ");
        }
    }
    printf("\n");
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int arr1[n];
    int arr2[n];

    inputArr(arr1, n);
    inputArr(arr2, n);

    sumAndPrint(arr1, arr2, n);

    return 0;
}