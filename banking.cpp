#include <iostream>
#include <cstdio>

void balance(double balance);
double Deposit(double add_cash);
double Withdraw (double current, double withdraw);

int main() {
    int pin = 0;
    int corrent_pin = 9542;
    double money = 0;

    std::cout << "================== Welcome to Krima Bank ================== \n";

    int attemp = 5;

    do {
        
        do {
            std::cout << "Enter your pin: ";
            std::cin >> pin;

            if (pin != corrent_pin) {
                std::cout << "Wrong pin, " << attemp <<
                             " if this attemp goes to 0 this pin will close \n";
                attemp -=1;
            }
            if (attemp < 0) {
                break;
            }
        } while (pin != corrent_pin);

        if (attemp < 0) {
            break;
        }
        
        std::string choices[3] = {"Balance","Withdraw Cash", "Deposit"};
        int pick = 0;

        do {
            double input = 0;

            for (int i = 0; i < sizeof(choices)/sizeof(choices[0]); i++) {
                printf("[%d] %s \n", i + 1, choices[i].c_str());
            } std::cout << "Press 0 to close \n";

            std::cout << "Choose option: ";
            std::cin >> pick;

            if (pick != 0) {
                switch (pick) {
                case 1:
                     balance(money);
                    break;
                case 2:
                    std::cout << "Enter the amount to withdraw: ";
                    std::cin >> input;

                    money -= Withdraw(money, input);
                    std::cout << "The new balance is " << money << std::endl;
                    break;
                case 3:
                    std::cout << "Enter the amount: ";
                    std::cin >> input;

                    money += Deposit(input);
                    std::cout << "The new balance is " << money << std::endl;
                    break;
                default:
                    std::cout << "Oops, kindly put your choice again \n";
                }
            }
        } while (pick != 0); 
    } while (true);
    
}

void balance(double balance) {
    std::cout << "Your balance is " << balance << std::endl;
}

double Deposit(double add_cash) {
    if(add_cash <= 10) {
        std::cout << "Invalid cash \n";
        return 0;
    } 
    else if(add_cash >= 1000000) {
        std::cout << "the money exceeding to the limit of 1000000\n";
        return 0;
    }
    
    return add_cash;
}

double Withdraw (double current, double withdraw) {
    if (withdraw > current) {
        std::cout << "Insufficient funds" << std::endl;
        return 0;
    }
    else if (withdraw < 0) {
        std::cout << "Invalid cash" << std::endl;
        return 0;
    }
    return withdraw;
} 