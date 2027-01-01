#include<stdio.h>
void viewBalance(double balance){
    printf("Your current balance is : ৳%.2lf\n", balance);
}

void depositeFund(double *balance){
    double deposite;
    printf("Enter amount to depoite :৳ ");
    scanf("lf", &deposite);
    if(deposite>0){
        *balance+=deposite;

    }
    else{
        printf("Invalid deposite amount. Please try agein");
    }

}

void withdrawFunds(double *balance){
    double withdraw;
    printf("Enter amount to withdraw : ৳");
    scanf("%1f", &withdraw);
    if(withdraw<=0){
        printf("Invalid widrawal amount please try again.\n");

    }
    else if(withdraw> *balance){
        printf("Insufficant Balance! Your current Balance is $%.2lf\n", *balance);
    }
    else{
        *balance-=withdraw;
        printf("Withdrawm $%.2lf. Your new balance is : $%.2f\n", withdraw, *balance);

    }


}

int main(){
    double balance=0.0;
    unsigned short choice;
    do{
printf("\nWelcome to our smart  bank\n");
    printf("1. View Balance\n");
    printf("2. Deposite Funds\n");
    printf("3. Withdraw Funds\n");
    printf("4. Exit\n");
    printf("Enter your choice");
    scanf("%hu",&choice);
    switch(choice){
        case 1:{
            viewBalance(balance);
            break;
        }
        case 2:{
            depositeFund(&balance);
            break;
        }
        case 3:{
            withdrawFunds(&balance);
            break;
        }
        case 4:{
            printf("Thank you for using the banking system.Goodby!\n");
            break;
        }
        default:{
            printf("Invalid choice. Please select a valid option.\n");
        }
    }
    }while(choice!=4);




    return 0;
}
