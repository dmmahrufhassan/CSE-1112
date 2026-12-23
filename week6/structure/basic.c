#include <stdio.h>

struct bio{
    char str[50];
    char bloodGroup[10];
    float height;
    char homeTown[10];
    char currentLocation[10];
};
int main(){
    struct bio profile;
    printf("Enter Your Name:");
    gets(profile.str);
    printf("Enter your Blood group:");
    gets(profile.bloodGroup);
    printf("Enter your Height: ");
    scanf("%.2f", &profile.height);
    printf("Enter your Hometown:");
    gets(profile.homeTown);
    printf("where is your current Location :");
    gets(profile.currentLocation);

    printf("\nHERE IS YOUR BIO DATA\n");
    printf("Name :%s\n",profile.str) ;
    printf("Boold Group:%s\n",profile.bloodGroup);
    printf("Height: %.2f\n", profile.height);
    printf("HomeTown: %s\n",profile.homeTown);
    printf("Location :%s\n",profile.currentLocation);

    return 0;
}