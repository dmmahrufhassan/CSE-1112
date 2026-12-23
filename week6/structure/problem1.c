#include <stdio.h>
struct Students {
    char name[100];
    int id ;
    float cgpa;
};

int main() {
    struct Students p1;
    printf("Enter Student Name:");
    gets(p1.name);
    printf("Enter Student Id :");
    scanf("%d", &p1.id);
    printf("Enter Student cgpa :");
    scanf("%f", &p1.cgpa);

    printf("\n Here is Student Information\n");
    printf("%s\n", p1.name);
     printf("%d\n", p1.id);
      printf("%.2f\n", p1.cgpa);
    return 0;
}
