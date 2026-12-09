EX 10: 
PROGRAM: 
#include <stdio.h> 
struct ATM 
{ 
}; 
int balance; 
void checkBalance(struct ATM *a) 
{ 
} 
printf("\nCurrent Balance: Rs.%d\n", a->balance); 
void deposit(struct ATM *a) 
{ 
} 
int amount; 
printf("Enter deposit amount: "); 
scanf("%d", &amount); 
if (amount > 0) 
{ 
} 
a->balance += amount; 
printf("Amount Deposited Successfully!\n"); 
else 
printf("Invalid Amount!\n"); 
void withdraw(struct ATM *a) 
{ 
int amount; 
printf("Enter withdrawal amount: "); 
scanf("%d", &amount); 
    if (amount > 0 && amount <= a->balance) 
    { 
        a->balance -= amount; 
        printf("Please Collect Your Money.\n"); 
    } 
    else 
        printf("Insufficient Balance or Invalid Amount!\n"); 
} 
 
int main() 
{ 
    struct ATM a = {5000}; 
    int choice; 
 
    do 
    { 
        printf("\n--- ATM MENU ---\n"); 
        printf("1. Check Balance\n"); 
        printf("2. Deposit\n"); 
        printf("3. Withdraw\n"); 
        printf("4. Exit\n"); 
 
        printf("Enter your choice: "); 
        scanf("%d", &choice); 
 
        switch (choice) 
        { 
            case 1: 
                checkBalance(&a); 
                break; 
 
            case 2: 
                deposit(&a); 
                break; 
 
            case 3: 
                withdraw(&a); 
                break; 
 
            case 4: 
                printf("Thank You!\n"); 
                break; 
 
            default: 
                printf("Invalid Choice!\n"); 
        } 
 
    } while (choice != 4); 
 
    return 0; 
} 
 OUTPUT: 
--- ATM MENU --- 
1. Check Balance 
2. Deposit 
3. Withdraw 
4. Exit 
Enter your choice: 1 
Current Balance: Rs.5000 
  --- ATM MENU --- 
1. Check Balance 
2. Deposit 
3. Withdraw 
4. Exit 
Enter your choice: 2 
Enter deposit amount: 2000 
Amount Deposited Successfully! 
  --- ATM MENU --- 
1. Check Balance 
2. Deposit 
3. Withdraw 
4. Exit 
Enter your choice: 1 
Current Balance: Rs.7000
  --- ATM MENU --- 
1. Check Balance 
2. Deposit 
3. Withdraw 
4. Exit 
Enter your choice: 3 
Enter withdrawal amount: 1000 
Please Collect Your Money.
  --- ATM MENU --- 
1. Check Balance 
2. Deposit 
3. Withdraw 
4. Exit 
Enter your choice: 1 
Current Balance: Rs.6000 
  --- ATM MENU --- 
1. Check Balance 
2. Deposit 
3. Withdraw 
4. Exit 
Enter your choice: 4 
Thank You! 
