#include <stdio.h>
struct triangle {
    int triangle_id;

    int base;
    int  height;


};

int main(){
    struct triangle t1,t2,t3;
    printf("Enetr triange_id,base, height:");
    scanf("%d",&t1.triangle_id);
    scanf("%d",&t1.base);
    scanf("%d", &t1.height);
      scanf("%d",&t2.triangle_id);
    scanf("%d",&t2.base);
    scanf("%d", &t2.height);
      scanf("%d",&t3.triangle_id);
    scanf("%d",&t3.base);
    scanf("%d",&t3.height);
    printf( "Area of 1 = %d\n", (t1.base*t1.height)/2);
     printf("Area of 2 = %d\n", (t2.base*t2.height)/2);
      printf("Area of 2 = %d\n" , (t3.base*t3.height)/2);


    return 0;
}
