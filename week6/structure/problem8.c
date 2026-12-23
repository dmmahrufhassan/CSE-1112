#include <stdio.h>
struct students{
    char Name [100];
    char ID[100];
    float cgpa;
};

int main() {
    struct students s1,s2;
    printf("Enter Student Name :");
    gets(s1.Name);
    printf("Enter Student UID :");
    gets(s1.ID);
    printf("Enter Student cgpa :");
    scanf("%f" ,&s1.cgpa);
    getchar();

     printf("Enter Student Name :");
    gets(s2.Name);
    printf("Enter Student UID :");
    gets(s2.ID);
    printf("Enter Student cgpa :");
    scanf("%f" ,&s2.cgpa);

    if(s1.cgpa>=s2.cgpa){
        printf("Name         :%s\n",s1.Name);
        printf("UIU ID.      :%s\n",s1.ID);
        printf("Student CGPA :%.2f\n",s1.cgpa);
    }
    else{
         printf("Name        :%s\n",s2.Name);
        printf("UIU ID       :%s\n",s2.ID);
        printf("Student CGPA :%.2f\n",s2.cgpa);
        
    }

    return 0;
}
