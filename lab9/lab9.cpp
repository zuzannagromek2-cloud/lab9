// lab9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <stdio.h>
using namespace std;
//zad.1 i 2
void insertNode(int key, string data);
void deleteElement(Node* elementToRemove);
void displayList();

struct Node { //kod 9_01
    int key = -1;
    string data = "";
    Node* next = nullptr;
};

Node* head = nullptr; //globalny wskaznik zawsze pokazujacy pierszy wezel
Node* lastAdded = nullptr; 

void insertNode(int key, string data) {
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode; //jak nic nie ma, stworzy pierszy wezel
        lastAdded = newNode;
    }
    else {
        lastAdded->next = newNode; 
        lastAdded = newNode;
    }
}

void displayList() {
    Node* temp = head;
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    while (temp != nullptr) {
        cout << "Key: " << temp->key << ", Data: " << temp->data << endl;
        temp = temp->next;
    }
}
void deleteElement(Node* elementToRemove) {
    if (head == elementToRemove && elementToRemove->next == nullptr) { //usuniecie pierwszego, nie ma nic wiecej
        head == nullptr;
        lastAdded == nullptr;
    }
    else if (head == elementToRemove && elementToRemove->next != nullptr) { //usuniecie perwszego, sa elementy po nim
        head = head->next;
        delete elementToRemove;
     }
    else if (head != elementToRemove && elementToRemove->next == nullptr) { //usuniecie ostatniego
        Node* element = head;

        delete elementToRemove;
    }
    else { //usuniecie ze srodka
        delete elementToRemove;
    }
}

int main() {
    int n, key;
    string data;
    cout << "Enter the number of nodes: ";
    cin >> n;

    cout << "---MENU---" << endl;
    cout << "1. Add new element." << endl;
    cout << "2. Delete element." << endl;
    cout << "3. Show list." << endl;
    cout << "9. Exit program." << endl;

    int choice;
do{
    switch (choice) {
    case 1:
        insertNode(key, data);
    
    case 2:
        deleteElement();

    case 3:
        displayList();

    case 9:
        cout << "Exiting program.." << endl;
 }
    while (choice != 9);

}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
