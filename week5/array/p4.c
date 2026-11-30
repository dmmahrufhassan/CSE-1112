#include <stdio.h>

#include <stdio.h>
void avarage(float arr[], int n){
     float sum=0;
    for(int i=0;i<n; i++){
        scanf("%f", &arr[i]);
        
        
        
    }
    for(int i=0;i<n; i++){
        sum+=arr[i];
     
        
        
        
    }
     float avarage = sum/n;
      printf("%.2f", avarage);


}

int main() {
    int n;
    scanf("%d", &n);
   float arr[n];
avarage(arr, n);

    return 0;
}
