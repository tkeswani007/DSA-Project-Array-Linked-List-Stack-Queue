#include <iostream>
#include <string>
#include <conio.h>
using namespace std;

int num;
int i;
int *arr;

void insertion() {
    cout << "\nYou chose insertion\n";
    cout << "Enter size of array: ";
    cin >> num;

    arr = new int[num];
    for (int i = 0; i < num; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }
}

void deletion() {
    cout << "\nYou chose deletion\n";
    int pos;
    cout << "Enter index to delete (0 to " << num - 1 << "): ";
    cin >> pos;
    if (pos < 0 || pos >= num) {
        cout << "Invalid position\n";
    } else {
        for (int i = pos; i < num - 1; i++) {
            arr[i] = arr[i + 1];
        }
        num--;
        cout << "\nUpdated array:\n";
        for (i = 0; i < num; i++) {
            cout << i + 1 << ". " << arr[i] << "\n";
        }
    }
}

void viewArray() {
    cout << "\nArray elements:\n";
    for (int i = 0; i < num; i++) {
        cout << i + 1 << ". " << arr[i] << endl;
    }
}

void searching() {
    int data;
    cout << "\nYou chose searching\n";
    cout << "Enter data you want to search: ";
    cin >> data;
    int flag = 0;
    for (i = 0; i < num; i++) {
        if (arr[i] == data) {
            flag = 1;
            cout << data << " is found at position " << i + 1 << endl;
            break;
        }
    }
    if (flag == 0) {
        cout << "Data not found\n";
    }
}

void sorting() {
    cout << "\nYou chose sorting\n";
    int t;
    for (i = 0; i < num - 1; i++) {
        for (int j = 0; j < num - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
            }
        }
    }
    cout << "\nSorted array:\n";
    for (i = 0; i < num; i++) {
        cout << i + 1 << ". " << arr[i] << endl;
    }
}

void insertAtPosition() {
    cout << "\nYou chose to insert at position\n";
    int pos, data;
    cout << "Enter position to insert (0 to " << num << "): ";
    cin >> pos;
    if (pos < 0 || pos > num) {
        cout << "Invalid position!\n";
        return;
    }
    cout << "Enter data you want to insert at " << pos << ": ";
    cin >> data;
    for (int i = num; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = data;
    num++;
    cout << "Data inserted successfully!\n";
}

void arrayMenu() {
    char c = '1';
    while (c == '1') {
        cout << "\n--- ARRAY OPERATIONS ---";
        cout << "\n------------------------\n";
        cout << "1. Insertion\n";
        cout << "2. Deletion\n";
        cout << "3. View Array\n";
        cout << "4. Searching\n";
        cout << "5. Sorting\n";
        cout << "6. Insert at Position\n";
        cout << "7. Exit to Main Menu\n";
        cout << "Enter your choice: ";
        char choice = getch();

        switch (choice) {
            case '1': insertion(); break;
            case '2': deletion(); break;
            case '3': viewArray(); break;
            case '4': searching(); break;
            case '5': sorting(); break;
            case '6': insertAtPosition(); break;
            case '7':
                cout << "\nReturning to Main Menu...\n";
                return;
            default:
                cout << "\nInvalid choice\n";
        }
        cout << "\nDo you want to continue Array operations? Press 1 for YES, any other key for NO: \n";
        c = getch();
    }
}
