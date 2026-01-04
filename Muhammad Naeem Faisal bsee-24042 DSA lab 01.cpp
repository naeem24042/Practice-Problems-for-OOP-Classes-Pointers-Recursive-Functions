#include<iostream>
using namespace std;
void forLoop() {
    int num;
    cout << "Enter the number:" << endl;
    cin >> num;
    for (int i = 1; i < num; i++) {
        cout << num << "*" << i << "=" << num * i << endl;
    }
}
void whileLoop() {
    int num;
    cout << "Enter the number:" << endl;
    cin >> num;
    int i = 1;
    while (i < num) {
        cout << num << "*" << i << "=" << num * i << endl;
        i++;
    }
}

void addressFunction() {
    // here we made a class of '’address" named.
    class Address {
    public:
        int houseNo;
        int streetNo;
        string city;
        void getAddress() {
            cout << "Enter House Number: ";
            cin >> houseNo;
            cout << "Enter Street Number: ";
            cin >> streetNo;
            cout << "Enter City Name: ";
            cin >> city;
            cout << endl;
            cout << "Address Detail" << endl;
            cout << "House No: " << houseNo << endl;
            cout << "Street No: " << streetNo << endl;
            cout << "City: " << city << endl;
        }
    };

    Address access;
    access.getAddress();
}

void complexDisplayOnly() {
    // Here we have maked a class named as complex
    class Complex {
    private:
        int real, imaginary;
    public:
        Complex(int part1, int part2) {
            real = part1;
            imaginary = part2;
        }
        void display() {
            cout << real << " +" << imaginary << "i" << endl;
        }
    };

    int num1, num2;
    cout << "Enter the real part of complex number: ";
    cin >> num1;
    cout << "Enter the imaginary part of complex number: ";
    cin >> num2;

    Complex obj(num1, num2);
    cout << "The complex number is shown as: ";
    obj.display();
}

void complexAddSub() {
    // Here we have made a class named as Complex
    class Complex {
    private:
        int real, imaginary;
    public:
        Complex(int part1, int part2) {
            real = part1;
            imaginary = part2;
        }
        void display() {
            cout << real << " + " << imaginary << "i" << endl;
        }
        void addition(Complex part03) {
            int sumReal = real + part03.real, sumImag = imaginary + part03.imaginary;
            cout << "Sum = " << sumReal << " + " << sumImag << "i" << endl;
        }
        void subtraction(Complex part04) {
            int diffReal = real - part04.real, diffImag = imaginary - part04.imaginary;
            cout << "Difference = " << diffReal << " + " << diffImag << "i" << endl;
        }
    };

    int num1, num2, num3, num4;
    cout << "Enter the real part of first complex number: ";
    cin >> num1;
    cout << "Enter the imaginary part of first complex number: ";
    cin >> num2;
    cout << "Enter the real part of second complex number: ";
    cin >> num3;
    cout << "Enter the imaginary part of second complex number: ";
    cin >> num4;

    Complex digit1(num1, num2);
    Complex digit2(num3, num4);

    cout << "1st complex number: " << endl;
    digit1.display();
    cout << "Second complex number: " << endl;
    digit2.display();
    cout << endl;
    digit1.addition(digit2);
    digit1.subtraction(digit2);
}

void bankAccountFunction() {
    class Bankaccount {
    private:
        int accountNumber;
        string Name;
        double balance;
        string accountType;

    public:
        Bankaccount(int accountnum, string name, double initialBalance, string type) {
            accountNumber = accountnum;
            Name = name;
            balance = initialBalance;
            accountType = type;
        }
        void deposit(double amount) {
            balance = balance + amount;
            cout << "Amount Deposited: " << amount << endl;
        }
        void withdraw(double amount) {
            if (amount > balance) {
                cout << "Incomplete Balance!" << endl;
            }
            else {
                balance = balance - amount;
                cout << "Withdrawn amount is: " << amount << endl;
            }
        }
        void displayAccount() {
            cout << "Account Number: " << accountNumber << endl;
            cout << "Name: " << Name << endl;
            cout << "Balance: " << balance << endl;
            cout << "Account Type: " << accountType << endl;
        }
    };

    int accNo;
    string name, type;
    double bal;

    cout << "Enter account number: ";
    cin >> accNo;
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter initial balance: ";
    cin >> bal;
    cout << "Enter account type: ";
    cin >> type;

    Bankaccount obj(accNo, name, bal, type);

    int choice;
    cout << "1. Deposit" << endl;
    cout << "2. Withdraw" << endl;
    cout << "3. Display Account" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        double amt;
        cout << "Enter amount: ";
        cin >> amt;
        obj.deposit(amt);
    }
    else if (choice == 2) {
        double amt;
        cout << "Enter amount: ";
        cin >> amt;
        obj.withdraw(amt);
    }
    else if (choice == 3) {
        obj.displayAccount();
    }
}

int main() {
    int choice;
    do {
    cout << "MENU" << endl;
    cout << "1. For Loop" << endl;
    cout << "2. While Loop" << endl;
    cout << "3. Address Class Program" << endl;
    cout << "4. Complex Number Display" << endl;
    cout << "5. Complex Number Addition & Subtraction" << endl;
    cout << "6. Bank Account Program" << endl;
    cout << "7.Exit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
    case 1: {
        forLoop();
        break;
    }
    case 2: {
        whileLoop();
        break;
    }
    case 3: {
        addressFunction();
        break;
    }
    case 4: {
        complexDisplayOnly();
        break;
    }
    case 5: {
        complexAddSub();
        break;
    }
    case 6: {
        bankAccountFunction();
        break;
    }
    default: {
        cout << "Invalid Choice";
    }
    }
           cout << endl;
    } while (choice != 7);
    return 0;
}
