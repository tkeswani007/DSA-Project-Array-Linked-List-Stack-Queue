#include <iostream>
#include <string>
#include <conio.h>
using namespace std;
#define m 50
int q[m];
int f = -1, r = -1;

void enqueue(int value) {
    if (r == m - 1) {
        cout << "Queue is overflow\n";
        return;
    }
    if (f == -1) f = 0;
    q[++r] = value;
    cout << "Inserted " << value << " into queue\n";
}

void dequeue() {
    if (f == -1 || f > r) {
        cout << "Queue is underflow\n";
        return;
    }
    cout << q[f] << " is deleted from queue\n";
    f++;
}

void peekQueue() {
    if (f == -1 || f > r) {
        cout << "Queue is underflow\n";
        return;
    }
    cout << "Front element is " << q[f] << endl;
}

void displayQueue() {
    if (f == -1 || f > r) {
        cout << "Queue is underflow\n";
        return;
    }
    cout << "Queue elements are:\n";
    for (int i = f; i <= r; i++) {
        cout << q[i] << " ";
    }
    cout << endl;
}

int totalCountQueue() {
    if (f == -1 || f > r) {
        return 0;
    }
    return (r - f + 1);
}

void queueMenu() {
    char c = '1';
    while (c == '1') {
        cout << "\n---- QUEUE OPERATIONS ----";
        cout << "\n--------------------------\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Display Queue\n";
        cout << "5. Count elements\n";
        cout << "6. Exit to Main Menu\n";
        cout << "Enter your choice:\n\n";
        char choice = getch();
        switch (choice) {
            case '1': {
                int value;
                cout << "Enter value you want to enqueue: ";
                cin >> value;
                enqueue(value);
                break;
            }
            case '2':
                dequeue();
                break;
            case '3':
                peekQueue();
                break;
            case '4':
                displayQueue();
                break;
            case '5':
                cout << "Total count in queue is " << totalCountQueue() << endl;
                break;
            case '6':
                cout << "\nReturning to Main Menu...\n";
                return;
            default:
                cout << "\nInvalid choice\n";
        }
        cout << "\nDo you want to continue Queue operations? Press 1 for YES, any other key for NO:\n\n";
        c = getch();
    }
}
