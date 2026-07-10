#include <iostream>
#include <conio.h>
using namespace std;

#define m 50
int s[m];
int top = -1;

void push(int value) {
    if (top == m - 1) {
        cout << "\nStack Overflow\n";
        return;
    }
    s[++top] = value;
    cout << "\nInserted " << value << " into stack\n";
}

void pop() {
    if (top == -1) {
        cout << "\nStack Underflow\n";
        return;
    }
    cout << "\n" << s[top] << " is deleted from stack\n";
    top--;
}

void peekStack() {
    if (top == -1) {
        cout << "\nStack is empty\n";
        return;
    }
    cout << "\nTop element is " << s[top] << "\n";
}

void displayStack() {
    if (top == -1) {
        cout << "\nStack is empty\n";
        return;
    }
    cout << "\nStack elements are:\n";
    for (int i = top; i >= 0; i--) {
        cout << s[i] << "\n";
    }
}

int totalCountStack() {
    return top + 1;
}

void stackMenu() {
    char c = '1';
    while (c == '1') {
        cout << "\n--- STACK OPERATIONS ---";
        cout << "\n------------------------\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Display stack\n";
        cout << "5. Count elements\n";
        cout << "6. Exit to Main Menu\n";
        cout << "Enter your choice: ";

        char choice = getch();
        switch (choice) {
            case '1': {
                int value;
                cout << "\nEnter value you want to push: ";
                cin >> value;
                push(value);
                break;
            }
            case '2':
                pop();
                break;
            case '3':
                peekStack();
                break;
            case '4':
                displayStack();
                break;
            case '5':
                cout << "\nTotal count in stack is " << totalCountStack() << "\n";
                break;
            case '6':
                cout << "\nReturning to Main Menu...\n";
                return;
            default:
                cout << "\nInvalid choice\n";
        }
        cout << "\nDo you want to continue Stack operations? Press 1 for YES, any other key for NO: \n";
        c = getch();
    }
}
