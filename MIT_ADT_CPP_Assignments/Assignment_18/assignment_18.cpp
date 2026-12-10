// Assignment 18: Exception handling for division and bank withdrawal
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

double divide(double numerator, double denominator) {
    if (denominator == 0)
        throw runtime_error("Division by zero is not allowed.");
    return numerator / denominator;
}

void withdraw(double balance, double amount) {
    if (amount <= 0)
        throw invalid_argument("Withdrawal amount must be positive.");
    if (amount > balance)
        throw runtime_error("Invalid bank withdrawal: insufficient balance.");
    cout << "Withdrawal successful. Remaining balance: "
         << balance - amount << '\n';
}

int main() {
    try {
        cout << "10 / 2 = " << divide(10, 2) << '\n';
        withdraw(1000, 250);
        withdraw(1000, 1200);
    } catch (const invalid_argument& error) {
        cout << "Input error: " << error.what() << '\n';
    } catch (const runtime_error& error) {
        cout << "Runtime error: " << error.what() << '\n';
    } catch (const exception& error) {
        cout << "Other error: " << error.what() << '\n';
    }

    try {
        cout << divide(5, 0) << '\n';
    } catch (const exception& error) {
        cout << "Caught exception: " << error.what() << '\n';
    }
    return 0;
}
