#include<iostream>
using namespace std;
class Node{
    public:
          
        int data;
        Node* next;

        Node(int val){
            data = val;
            next = NULL;
        }
};
class list{
    public:

       Node*head;
       Node*tail;

       list(){
        head = NULL;
        tail = NULL;
       }
       void push_front(int val){
        Node*newNode = new Node(val);

        if(head == NULL){
            head = tail = newNode;
        }
        else{
            newNode->next = head;
            head = newNode;
        }
       }

       void push_back(int val){
        Node*newNode = new Node(val);

        if(tail == NULL){
           head = tail = newNode;
        }
        else{
            tail->next = newNode;
            tail = newNode;
        }
       }

       void print(Node* head){
        Node* temp = head;

        while(temp != NULL){
            cout<< temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
       }

       void pop_front(){ 
            Node*temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
       }

       void pop_back(){
        Node*temp = head;

        if(head == NULL){
            cout<<"invalid string"<<endl;
        }
        if(head->next == NULL){
            delete head;
            head = tail = NULL;
        }
        while(temp->next->next != NULL){
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail;
        tail = temp;
       }
};

void print(Node* head){
        Node* temp = head;

        while(temp != NULL){
            cout<< temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
       }

Node* splitAtMid(Node* head){
    Node*slow = head;
    Node*fast = head;
    Node* prev = NULL;

    while(fast!= NULL && fast->next != NULL){
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }
    if(prev != NULL){
        prev->next = NULL; //split at middle
    }

    return slow; //slow = rightHead
}

Node* reverse(Node* head){
    Node* prev = NULL;
    Node* curr = head;
    
    Node* next = NULL;

    while(curr != NULL){
        next = curr->next;
        curr->next = prev;

        prev = curr;
        curr = next;
    }
    return prev ;// prev is head of reverse linklist 
}

Node* zigzagLL(Node* head){

    Node*rightHead = splitAtMid(head);
    Node* rightheadrev = reverse(rightHead);

    //alternate merging : 1st head = head; 2nd head = rightheadRev

    Node* left = head;
    Node* right = rightheadrev;
    Node*tail = right;
    while(left!=NULL && right!=NULL){
        Node*nextLeft = left->next;
        Node*nextRight = right->next;
       
        tail = right;

        left->next = right;
        right->next = nextLeft;

        left = nextLeft;
        right = nextRight;
    }
    if(right != NULL){
        tail->next = right;
    }

    return head;
}

int main(){
    list ll;
    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    print(ll.head);
    ll.head = zigzagLL(ll.head);
    print(ll.head);

    return 0;
}