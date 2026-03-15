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
    cout << "PROGRAM DELETE SINGLE LINKED LIST" << endl;
    
    // Membuat list awal: 10 -> 20 -> 30 -> 40 -> NULL
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    
    cout << "\nLIST AWAL: ";
    printList(head);
    
    // KASUS A: DELETE DI DEPAN LIST
    cout << "\n[A] DELETE DI DEPAN LIST" << endl;
    cout << "Sebelum hapus: ";
    printList(head);
    
    Node* temp = head;
    head = head->next;
    delete temp;
    
    cout << "Setelah hapus node depan: ";
    printList(head);
    
    // KASUS B: DELETE DI TENGAH LIST
    cout << "\n[B] DELETE DI TENGAH LIST" << endl;
    cout << "Sebelum hapus: ";
    printList(head);
    
    // Hapus node dengan nilai 30
    Node* current = head;
    Node* prev = nullptr;
    
    while (current != nullptr && current->data != 30) {
        prev = current;
        current = current->next;
    }
    
    if (current != nullptr) {
        prev->next = current->next;
        delete current;
    }
    
    cout << "Setelah hapus node 30: ";
    printList(head);
    
    // KASUS C: DELETE DI BELAKANG LIST
    cout << "\n[C] DELETE DI BELAKANG LIST" << endl;
    cout << "Sebelum hapus: ";
    printList(head);
    
    current = head;
    while (current->next->next != nullptr) {
        current = current->next;
    }
    
    delete current->next;
    current->next = nullptr;
    
    cout << "Setelah hapus node belakang: ";
    printList(head);
    
    return 0;
}