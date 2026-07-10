#include<iostream>
#include "arrayDSA.h"
#include "stackDSA.h"
#include "queueDSA.h"
#include "LinkedListDSA.h"
#include<conio.h>

using namespace std;

int main() {
    while (true) {
        char c;
        cout << "=== DATA STRUCTURE OPERATIONS ===\n";
        cout << "\n==== MAIN MENU ====\n";
        cout << "1. Array Operations\n";
        cout << "2. Stack Operations\n";
        cout << "3. Queue Operations\n";
        cout << "4. Linked List Operations\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cout << endl;
        c = getch();

        switch (c) {
            case '1': arrayMenu(); break;
            case '2': stackMenu(); break;
            case '3': queueMenu(); break;
            case '4': LinkedListMenu(); break;
            case '5':
                cout << "\nProject by Tarun Keswani\n";
                return 0;
            default:
                cout << "\nInvalid choice\n";
        }
    }
}
