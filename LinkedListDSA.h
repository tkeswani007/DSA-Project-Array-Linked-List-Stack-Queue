#include <iostream>
#include <string>
#include <conio.h>
using namespace std;

struct NODE {
    int data;
    NODE *next;
};
NODE *head = NULL;

void insertAtBeg(int value) {
    NODE *newNode = new NODE;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    cout << "Inserted " << value << " at beginning\n";
}

void insertAtEnd(int value) {
    NODE *newNode = new NODE;
    newNode->data = value;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
    } else {
        NODE *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    cout << "Inserted " << value << " at end\n";
}

int countNodes() {
    int totalCount = 0;
    NODE *temp1 = head;
    while (temp1 != NULL) {
        totalCount++;
        temp1 = temp1->next;
    }
    return totalCount;
}

void insertAtPos(int value, int pos) {
    int totalCount = countNodes();
    if (pos < 1 || pos > totalCount + 1) {
        cout << "Invalid position\n";
        return;
    }
    NODE *newNode = new NODE;
    newNode->data = value;
    if (pos == 1) {
        newNode->next = head;
        head = newNode;
    } else {
        NODE *temp = head;
        for (int i = 1; i < pos - 1; i++) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
}

void DeleteAtPos(int delPos) {
    int totalCount = countNodes();
    if (head == NULL) {
        cout << "Linked List is empty.\n";
        return;
    }
    if (delPos < 1 || delPos > totalCount) {
        cout << "Invalid position\n";
        return;
    }
    NODE *temp = head;
    if (delPos == 1) {
        head = head->next;
        delete temp;
        cout << "Deleted at position " << delPos;
    } else {
        for (int i = 1; i < delPos - 1; i++) {
            temp = temp->next;
        }
        NODE *delNode = temp->next;
        temp->next = delNode->next;
        delete delNode;
        cout << "Deleted at position " << delPos;
    }
}

void traversal() {
    if (head == NULL) {
        cout << "Linked list is empty\n";
        return;
    }
    NODE *temp = head;
    cout << "Head -> ";
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

void searching(int key) {
    if (head == NULL) {
        cout << "Linked list is empty\n";
        return;
    }
    NODE *temp = head;
    int pos = 1;
    bool found = false;
    while (temp != NULL) {
        if (temp->data == key) {
            cout << key << " is found at position " << pos << endl;
            found = true;
            break;
        } else {
            temp = temp->next;
            pos++;
        }
    }
    if (!found) {
        cout << "Value " << key << " not found in the linked list\n";
    }
}

void LinkedListMenu() {
    char c = '1';
    while (c == '1') {
        cout << "\n---- LINKED LIST ----";
        cout << "\n---------------------\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert at Position\n";
        cout << "4. Delete from Position\n";
        cout << "5. Traverse List\n";
        cout << "6. Search Node\n";
        cout << "7. Count Nodes\n";
        cout << "8. Exit to Main Menu\n\n";
        char choice = getch();
        switch (choice) {
            case '1': {
                int value;
                cout << "Enter value you want to insert at beginning: ";
                cin >> value;
                insertAtBeg(value);
                break;
            }
            case '2': {
                int value;
                cout << "Enter value you want to insert at end: ";
                cin >> value;
                insertAtEnd(value);
                break;
            }
            case '3': {
                int value, pos;
                cout << "Enter value you want to insert at position: ";
                cin >> value;
                cout << "Enter position (1 to " << countNodes() + 1 << "): ";
                cin >> pos;
                insertAtPos(value, pos);
                break;
            }
            case '4': {
                int delPos;
                cout << "Enter position to delete (1 to " << countNodes() << "): ";
                cin >> delPos;
                DeleteAtPos(delPos);
                break;
            }
            case '5':
                traversal();
                break;
            case '6': {
                int key;
                cout << "Enter value to search: ";
                cin >> key;
                searching(key);
                break;
            }
            case '7':
                cout << "Total nodes are " << countNodes();
                break;
            case '8':
                cout << "\nReturning to Main Menu...\n";
                return;
            default:
                cout << "Invalid choice\n";
        }
        cout << "\nDo you want to continue Linked List operations? Press 1 for YES, any other key for NO:\n\n";
        c = getch();
    }
}
