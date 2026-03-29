#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class List {
public:
    Node* head;
    Node* tail;

    List() {
        head = nullptr;
        tail = nullptr;
    }

    // SAFER destructor (no recursive delete!)
    ~List() {
        cout << "~list" << endl;
        Node* curr = head;
        while (curr != nullptr) {
            Node* nextNode = curr->next;
            delete curr;
            curr = nextNode;
        }
        head = tail = nullptr;
    }

    // Insert at front
    void push_front(int val) {
        Node* newNode = new Node(val);

        if (head == nullptr) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
    }

    // Insert at end
    void push_back(int val) {
        Node* newNode = new Node(val);

        if (tail == nullptr) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Print list
    void printlist() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    // Reverse list
    void reverse() {
        Node* prev = nullptr;
        Node* curr = head;
        Node* nextNode = nullptr;

        tail = head; // tail becomes old head

        while (curr != nullptr) {
            nextNode = curr->next;
            curr->next = prev;

            prev = curr;
            curr = nextNode;
        }

        head = prev;
    }

    // Get size
    int getSize() {
        int sz = 0;
        Node* temp = head;
        while (temp != nullptr) {
            sz++;
            temp = temp->next;
        }
        return sz;
    }

    // Remove Nth node from end
    // void remove_Nth(int n) {
    //     int size = getSize();

    //     if (n <= 0 || n > size) {
    //         cout << "Invalid N!" << endl;
    //         return;
    //     }

    //     // CASE 1: delete head (n == size)
    //     if (n == size) {
    //         Node* temp = head;
    //         cout << "Deleting (head): " << temp->data << endl;
    //         head = head->next;

    //         if (head == nullptr)
    //             tail = nullptr;

    //         delete temp;
    //         return;
    //     }

    //     // Find node BEFORE the node to delete
    //     // For n from end, we need to go (size - n) steps
    //     int steps = size - n;
    //     Node* prev = head;

    //     for (int i = 1; i < steps; i++)
    //         prev = prev->next;

    //     Node* toDel = prev->next;
    //     cout << "Deleting: " << toDel->data << endl;

    //     prev->next = toDel->next;

    //     // CASE 2: deleting tail
    //     if (toDel == tail)
    //         tail = prev;

    //     delete toDel;
    // }
    //check if palindrome/
    bool palindrome(Node*temp){
        if(temp == NULL)  return true;

        palindrome(temp->next);

        if(temp->data == head->data){
            head = head->next;
            return true;
        }else{
            return false;
        }
    }
    void check_palindrome(){
        cout<<"is linkelist is palindrome :"<<palindrome(head)<<endl;
        return;
    }

};

int main() {
    List ll;

    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    
    ll.push_back(2);
    ll.push_back(1);

    ll.printlist();

    // int n;
    // cout << "Enter N (position from end): ";
    // cin >> n;
    // ll.remove_Nth(n);
    // ll.printlist();
    ll.check_palindrome();

    return 0;
}