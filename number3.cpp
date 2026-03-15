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

void printCircular(Node* last) {
    if (last == nullptr) {
        cout << "List kosong" << endl;
        return;
    }
    
    Node* current = last->next;
    cout << current->data;
    current = current->next;
    
    while (current != last->next) {
        cout << " -> " << current->data;
        current = current->next;
    }
    cout << " -> (kembali ke " << last->next->data << ")" << endl;
}

int main() {
    cout << "PROGRAM INSERT CIRCULAR SINGLE LINKED LIST" << endl;
    
    Node* last = nullptr;
    
    // KASUS A: INSERT DI EMPTY CIRCULAR LIST
    cout << "\n[A] INSERT DI EMPTY LIST" << endl;
    cout << "Kondisi awal: ";
    printCircular(last);
    
    Node* node1 = new Node(10);
    node1->next = node1;
    last = node1;
    cout << "Setelah insert 10: ";
    printCircular(last);
    
    // KASUS B: INSERT DI DEPAN CIRCULAR LIST
    cout << "\n[B] INSERT DI DEPAN LIST" << endl;
    cout << "Kondisi awal: ";
    printCircular(last);
    
    Node* node2 = new Node(5);
    node2->next = last->next;
    last->next = node2;
    cout << "Setelah insert 5 di depan: ";
    printCircular(last);
    
    // KASUS C: INSERT DI TENGAH CIRCULAR LIST
    cout << "\n[C] INSERT DI TENGAH LIST" << endl;
    cout << "Kondisi awal: ";
    printCircular(last);
    
    // Insert node 7 setelah node 5
    Node* node3 = new Node(7);
    Node* current = last->next;  // mulai dari head (5)
    
    while (current->data != 5) {
        current = current->next;
    }
    
    node3->next = current->next;
    current->next = node3;
    cout << "Setelah insert 7 setelah 5: ";
    printCircular(last);
    
    // KASUS D: INSERT DI BELAKANG CIRCULAR LIST
    cout << "\n[D] INSERT DI BELAKANG LIST" << endl;
    cout << "Kondisi awal: ";
    printCircular(last);
    
    Node* node4 = new Node(20);
    node4->next = last->next;  // node baru ke head
    last->next = node4;         // last node ke baru
    last = node4;               // update last ke node baru
    
    cout << "Setelah insert 20 di belakang: ";
    printCircular(last);
    
    return 0;
}