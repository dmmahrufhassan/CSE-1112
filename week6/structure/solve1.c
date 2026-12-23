#include <stdio.h>
#include<string.h>

int main(){
struct animal{
    char name[50];
    char color[50];
    char type[50];

}Cat, Dog, mahi;
strcpy(mahi.name,"Shariar Badhon");
strcpy(mahi. color, "Niga");
strcpy(mahi.type , "Gay");

strcpy(Cat.name, "Pricila Tom");
strcpy(Cat. color,"Mid White Shade ");
strcpy(Cat.type , "Female");

strcpy(Dog.name,"Bull charli");
strcpy(Dog. color, "Dark Orrange");
strcpy(Dog.type , "Male");
gets(mahi.name);

printf("Name : %s\n", mahi.name);
printf("Color: %s\n", mahi.color);
printf("Type : %s\n", mahi.type);

return 0;
}
