#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>
using namespace std;

class GiftCard {
private:
    int cardNumber;
    double balance;

    static int counter;

public:
    GiftCard() {
        cardNumber = ++counter;
        balance = 0;
    }

    int getCardNumber() {
        return cardNumber;
    }

    GiftCard& operator+=(double amount) {
        if (amount <= 0)
            throw invalid_argument("Invalid load amount");

        balance += amount;

        ofstream file("transactions.txt", ios::app);
        file << cardNumber << " LOAD " << amount << endl;
        file.close();

        return *this;
    }

    GiftCard& operator-=(double amount) {
        if (amount <= 0)
            throw invalid_argument("Invalid redemption amount");

        if (amount > balance)
            throw runtime_error("Insufficient gift card balance");

        balance -= amount;

        ofstream file("transactions.txt", ios::app);
        file << cardNumber << " REDEEM " << amount << endl;
        file.close();

        return *this;
    }

    static void balanceEnquiry(int number) {
        ifstream file("transactions.txt");

        int card;
        string type;
        double amount;
        double currentBalance = 0;
        bool found = false;

        cout << "\nTransaction History\n";

        while (file >> card >> type >> amount) {
            if (card == number) {
                found = true;

                if (type == "LOAD") {
                    currentBalance += amount;
                    cout << "Loaded: +" << amount << endl;
                }
                else if (type == "REDEEM") {
                    currentBalance -= amount;
                    cout << "Redeemed: -" << amount << endl;
                }
            }
        }

        file.close();

        if (!found) {
            cout << "No transactions found.\n";
        }

        cout << "Current Balance: " << currentBalance << endl;
    }
};

int GiftCard::counter = 1000;

int main() {
    GiftCard card;
    int choice;
    double amount;
    int number;

    cout << "Gift Card Number: " << card.getCardNumber() << endl;

    do {
        cout << "\n===== GIFT CARD SYSTEM =====\n";
        cout << "1. Load Amount\n";
        cout << "2. Redeem Amount\n";
        cout << "3. Balance Enquiry\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        try {
            switch (choice) {
                case 1:
                    cout << "Enter amount to load: ";
                    cin >> amount;
                    card += amount;
                    cout << "Amount loaded successfully.\n";
                    break;

                case 2:
                    cout << "Enter amount to redeem: ";
                    cin >> amount;
                    card -= amount;
                    cout << "Amount redeemed successfully.\n";
                    break;

                case 3:
                    cout << "Enter card number: ";
                    cin >> number;
                    GiftCard::balanceEnquiry(number);
                    break;

                case 4:
                    cout << "Thank you for using Gift Card System.\n";
                    break;

                default:
                    cout << "Invalid choice.\n";
            }
        }
        catch (const exception& e) {
            cout << "Error: " << e.what() << endl;
        }

    } while (choice != 4);

    return 0;
}
