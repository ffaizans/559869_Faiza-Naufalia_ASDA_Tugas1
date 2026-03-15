#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

void printList(Node* head) {
    if (head == nullptr) {
        cout << "List kosong" << endl;
        return;
    }
    
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL" << endl;
}

int main() {
    cout << "PROGRAM INSERT SINGLE LINKED LIST" << endl;
    
    Node* head = nullptr;
    
    // KASUS A: INSERT DI EMPTY LIST
    cout << "\n[A] INSERT DI EMPTY LIST" << endl;
    cout << "Kondisi awal: ";
    printList(head);
    
    Node* node1 = new Node(10);
    head = node1;
    cout << "Setelah insert 10: ";
    printList(head);
    
    // KASUS B: INSERT DI DEPAN LIST
    cout << "\n[B] INSERT DI DEPAN LIST" << endl;
    cout << "Kondisi awal: ";
    printList(head);
    
    Node* node2 = new Node(5);
    node2->next = head;
    head = node2;
    cout << "Setelah insert 5 di depan: ";
    printList(head);
    
    // KASUS C: INSERT DI TENGAH LIST
    cout << "\n[C] INSERT DI TENGAH LIST" << endl;
    cout << "Kondisi awal: ";
    printList(head);
    
    // Insert 7 setelah node 5
    Node* node3 = new Node(7);
    Node* current = head;
    while (current != nullptr && current->data != 5) {
        current = current->next;
    }
    
    if (current != nullptr) {
        node3->next = current->next;
        current->next = node3;
    }
    cout << "Setelah insert 7 setelah 5: ";
    printList(head);
    
    // KASUS D: INSERT DI BELAKANG LIST
    cout << "\n[D] INSERT DI BELAKANG LIST" << endl;
    cout << "Kondisi awal: ";
    printList(head);
    
    Node* node4 = new Node(20);
    current = head;
    while (current->next != nullptr) {
        current = current->next;
    }
    current->next = node4;
    
    cout << "Setelah insert 20 di belakang: ";
    printList(head);
    
    return 0;
}