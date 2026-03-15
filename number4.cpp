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
    cout << "PROGRAM DELETE CIRCULAR SINGLE LINKED LIST" << endl;
    
    // Membuat circular list: 10 -> 20 -> 30 -> 40 -> (kembali ke 10)
    Node* node40 = new Node(40);
    Node* node30 = new Node(30);
    Node* node20 = new Node(20);
    Node* node10 = new Node(10);
    
    node10->next = node20;
    node20->next = node30;
    node30->next = node40;
    node40->next = node10;
    
    Node* last = node40;  // last adalah node 40
    
    cout << "\nLIST AWAL: ";
    printCircular(last);
    
    // KASUS A: DELETE DI DEPAN CIRCULAR LIST
    cout << "\n[A] DELETE DI DEPAN LIST" << endl;
    cout << "Sebelum hapus: ";
    printCircular(last);
    
    Node* temp = last->next;  // temp = node10 (head)
    last->next = temp->next;   // last->next = node20
    delete temp;
    
    cout << "Setelah hapus node depan (10): ";
    printCircular(last);
    
    // KASUS B: DELETE DI TENGAH CIRCULAR LIST
    cout << "\n[B] DELETE DI TENGAH LIST" << endl;
    cout << "Sebelum hapus: ";
    printCircular(last);
    
    // Hapus node dengan nilai 30
    Node* current = last->next;  // mulai dari head (20)
    Node* prev = last;            // prev = last (40)
    
    while (current->data != 30) {
        prev = current;
        current = current->next;
    }
    
    prev->next = current->next;
    delete current;
    
    cout << "Setelah hapus node 30: ";
    printCircular(last);
    
    // KASUS C: DELETE DI BELAKANG CIRCULAR LIST
    cout << "\n[C] DELETE DI BELAKANG LIST" << endl;
    cout << "Sebelum hapus: ";
    printCircular(last);
    
    // Cari node sebelum last (sebelum node 40)
    current = last->next;
    while (current->next != last) {
        current = current->next;
    }
    
    // current adalah node sebelum last (node 20)
    current->next = last->next;  // node20->next = head (20->20?)
    delete last;
    last = current;  // update last ke node 20
    
    cout << "Setelah hapus node belakang (40): ";
    printCircular(last);
    
    return 0;
}