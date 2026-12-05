#include <iostream>
using namespace std;

void ascSort(int num1, int num2, int num3) {
    if (num1 > num2) {
        int temp = num1;
        num1 = num2;
        num2 = temp;
    }
    if (num1 > num3) {
        int temp = num1;
        num1 = num3;
        num3 = temp;
    }
    if (num2 > num3) {
        int temp = num2;
        num2 = num3;
        num3 = temp;
    }
    cout << num1 << " " << num2 << " " << num3 << "\n";
}

int main() {
    int a, b, c;
    int choice = 1;

    while (choice >= 0) {
        cout << "Enter three integer numbers:\n";
        cin >> a >> b >> c;

        ascSort(a, b, c);

        cout << "Do you want to try other three numbers (Negative value to Exit) ";
        cin >> choice;
    }

    return 0;
}
