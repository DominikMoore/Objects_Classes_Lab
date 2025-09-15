//Dominik Moore
//MJC C++ Data Structure
//15 September 2025
//Using objecgts within projects
//This code will create a replica of a Banking system
//Not a full into depth banking system but will display to create an acoount
//deposit, and withdraw money.
#include <iostream>
#include <string>
#include <vector>

class BankAccount {     //declare the object / class
private:
    std::string accountNumber;              //functions of the bank account/ the traits of a bank account
    std::string accountHolderName;
    double balance;

public:
    //default constructor
    //sets the "functions" of the "object"
    //the actions
    BankAccount() {
        accountNumber = "000000";
        accountHolderName = "?";
        balance = 0.0;
    }
    //Parameterized constructor
    //sets to what is equal to what
    BankAccount(std::string accountNum, std::string nameOfHolder, double initialBalance) {
        accountNumber = accountNum;
        accountHolderName = nameOfHolder;
        balance = initialBalance;
    }
    //Go Getter
    //will perform the action
    std::string getAccountNumber() {            //will get the things I want like acct, name, and balance
        return accountNumber;
    }
    std::string getAccountHolderName() {
        return accountHolderName;
    }
    double getBalance() {
        return balance;
    }

    //mutator and or setter
    void mutateAccountHolderName (const std::string& name2) {       //allows me to access/ change information within the private OOP
        accountHolderName = name2;
    }
    //deposit function
    //can deposit anything greater than 0
    void deposit(double money) {
        if (money > 0.0) {
            balance += money;
            std::cout << "Thanks for Depositing $" << money
            << ". Your New Balance is: $" << balance << std::endl;
        } else {      //if less than 0, will display
            std::cout << "Invalid Amount. Please Try Again." << std::endl;
        }
    }
    //can withdraw money greater than 0 otherwise your broke
    void withdraw(double money) {
        if (money <= 0) {
            std::cout << "Invalid Amount. Please Try Again." << std::endl;
        }
        //if they do not have enough money in the bank, it is invalif and are broke
        else if ( money > balance ) {
            std::cout << "Your Broke Lol." << std::endl;
        }
        //if they arent broke and is not an invalid input, they will be able to withdraw the money from my bank :(
        else {
            balance -= money;
            std::cout << "Take your money I guess :(. You withdrew: $" << money
            << ". Your New Balance is: $" << balance << std::endl;
        }
    }
};
//main
int main() {
    std::vector<BankAccount> accounts;  //creates the array for the function/ stores the accounts created
    int input;

    do {            //chose to use do while since we have been using it recently
        std::cout << "*********** DPZ BANKING ***********" << std::endl;
        std::cout << "1. Create an Account" << std::endl;
        std::cout << "2. Deposit" << std::endl;
        std::cout << "3. Withdraw" << std::endl;
        std::cout << "4. Exit" << std::endl;
        std::cout << "Please Pick an Option: " << std::endl;
        std::cin >> input;

        switch (input) {
            case 1: {       //create account
                std::string accountNumber, accountHolderName;
                double initialBalance;
                std::cout << "Please Enter an Account Number: ";
                std::cin >> accountNumber;
                std::cout << "Please Enter an Account Holder Name: ";
                std::cin.ignore();
                std::getline(std::cin, accountHolderName);
                std::cout << "Please Enter an Account Balance: ";
                std::cin >> initialBalance;

                accounts.push_back(BankAccount(accountNumber, accountHolderName, initialBalance)); //adds the newly made account to the array
                std::cout << "You Are Now a Member of DPZ Banking! Congratulations!" << std::endl;
                break;
            }

            case 2: { //deposit money
                if (accounts.empty()) { //if account is not there, will ask you to make one
                    std::cout << "Could not Find Account. Please Make One." << std::endl;
                    break;
                }
                std::string accNum; //asks for account number from the account you created
                double amount;
                std::cout << "Enter Account Number: ";
                std::cin >> accNum;

                bool found = false;     //if valid account num, you can deposit money
                for (BankAccount& accounted : accounts) {
                    if (accounted.getAccountNumber() == accNum) {
                        std::cout << "Enter an Amount to Deposit: ";
                        std::cin >> amount;
                        accounted.deposit(amount);
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    std::cout << "Account not found." << std::endl; // cant find acount it will break
                }
                break;
            }
            case 3: {   //withdraw
                if (accounts.empty()) { //if account is not there, will ask you to make one
                    std::cout << "No accounts exist. Please create one first." << std::endl;
                    break;
                }
                std::string accNum;
                double amount;
                std::cout << "Enter account number: ";
                std::cin >> accNum;

                bool found = false; //if account is there, you can withdraw money but must meet requirements
                for (BankAccount& accounted : accounts) {
                    if (accounted.getAccountNumber() == accNum) {
                        std::cout << "Enter an Amount to Withdraw: ";
                        std::cin >> amount;
                        accounted.withdraw(amount);
                        break;
                    }
                }
                if (!found) {
                    std::cout << "Account not found." << std::endl;
                }
                break;
            }
            case 4: //ends function
                std::cout << "Exiting DPZ Banking. Goodbye!" << std::endl;
                break;

            default:
                std::cout << "Invalid Input. Please Try again." << std::endl;

        }
    }   while (input != 4);

    return 0;
}
//I did get help from Ai with refining my code. Before this was a huge mess with code everywhere.
//I mainly used it to help make my code more efficient, and used it to help me with where to
//impliment the pushback to add it to the array/vector|
