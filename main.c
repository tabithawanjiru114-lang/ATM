#include <stdio.h>
#include <stdlib.h>

void checkbalance(float balance);
float deposit(float balance)
    {
        int amount;
        return balance+=amount;

    }
float withdrawal(float balance,float amount);

int main()
{
    int pin=0000;
    int newpin,option;
    float amount,balance=0,withdrawal;
    printf("Enter the pin\n");
    printf("Enter '0000' as the pin then reset\n");
    scanf("%d",&pin);
    if(pin!=0000){
        printf("!!INCORRECT PIN\n");
    }
    else{
        printf("Enter pin of your choice\n");
        scanf("%d",&newpin);
    }
    printf("1.Deposit money\n");
    printf("2.Check balance\n");
    printf("3.Withdraw money\n");
    printf("4.Exit");
    scanf("%d", &option);
    if(option=1){
        printf("enter pin");
        scanf("%d",&newpin);
        printf("How much do you want to deposit?\n");
        scanf("%f",&amount);
        printf("The balance is %f",deposit(amount));
    }
    else if(option=2){
        printf("enter pin");
        scanf("%d",&newpin);
        printf("the balance is %f\n",balance);
    }
    else if(option=3){
        printf("Enter pin\n");
        scanf("%d",&newpin);
        printf("How much do you want to withdraw?\n");
        if(withdrawal!=balance && withdrawal>=balance){
            printf("Insufficient funds\n");
        }
        else if (withdrawal=balance && withdrawal<=balance){
            printf("withdrawal successful\n");
        }

    else if(option=4){
        break;

    }
    }
    return 0;

    }

