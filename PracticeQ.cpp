#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};
class List {
public:
    Node* head;
    Node* tail;

    List() {
        head = NULL;
        tail = NULL;
    }

    void push_front(int val){
         Node*newNode = new Node(val);

         if(head == NULL){
            if(head == NULL){
                head = tail = newNode; // FIX
            }
         }
         else{
            newNode->next = head;
            head = newNode;
         }
    }

     void push_back(int val) {
        Node* newNode = new Node(val);

        if (tail == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    } 
};

 void print(Node*head){
        Node* temp = head;

        while(temp != NULL){
            cout<<temp->data<<"-> ";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }

Node* merge(Node* left , Node* right){

    List ans;
    Node* i = left;
    Node* j = right;

    while(i != NULL && j != NULL){
        if(i->data <= j->data){
            ans.push_back(i->data);
            i = i->next;
        }
        else{
             ans.push_back(j->data);
            j = j->next;
        }
    }
    while(i != NULL){
        ans.push_back(i->data);
            i = i->next;
    }
    while(j != NULL){
        ans.push_back(j->data);
        j = j->next;
    }

    return ans.head;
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

Node* mergeSort(Node* head){
    if(head == NULL || head->next == NULL){
        return head;
    }
    Node* rightHead = splitAtMid(head);

    Node*left = mergeSort(head); //left half
    Node* right = mergeSort(rightHead); //right half

    return merge(left,right); //head of sorted linklist

}

void deleteNafterM(Node*head,int m,int n){
    Node* curr = head;
    while(curr != NULL){
        // skip m nodes

        for(int i=0; i<m && curr != NULL; i++){
            cout<<curr->data<<"->";
            curr = curr->next;
        }
        if(curr == NULL) return;

        //delete n nodes 
        Node* temp = curr;
        for(int i=0; i<n && temp != NULL ; i++){
            Node*todel = temp;
            temp = temp->next;
            delete todel;
        }
        //connect 
        curr->next = temp;
        curr = temp;
    }
}

Node* swaping(Node* head, int m, int n) {
    if (m == n || head == NULL) return head;

    Node* prevX = NULL;
    Node* currX = head;

    while(currX && currX->data != m){
        prevX = currX;
        currX = currX->next;
    }

    Node* prevY = NULL;
    Node* currY = head;

    while(currY && currY->data != n){
        prevY = currY;
        currY = currY->next;
    }

    // If positions invalid
    if (currX == NULL || currY == NULL) return head;

    // Update previous nodes
    if (prevX != NULL)
        prevX->next = currY;
    else
        head = currY;

    if (prevY != NULL)
        prevY->next = currX;
    else
        head = currX;

    // Swap next pointers
    Node* temp = currX->next;
    currX->next = currY->next;
    currY->next = temp;

    return head;
}

Node* evenoddList(Node* head){
    if(head == NULL) return NULL;

    Node*evenhead = NULL;
    Node* eventail = NULL;
    Node* oddhead = NULL;
    Node* oddtail = NULL;

    Node* curr = head;

    while(curr != NULL){
        if(curr->data%2 == 0){
            if(evenhead == NULL){
                evenhead = eventail = curr;
            }else{
                eventail->next = curr;
                eventail = curr;
            }
        }else{
            if(oddhead == NULL){
                oddhead = oddtail = curr;
            }else{
                oddtail->next = curr;
                oddtail = curr;
            }
        }
        curr = curr->next;
    }
    // connect 
    if(eventail != NULL){
        eventail->next = oddhead;
    }
    if(oddtail != NULL){
        oddtail->next = NULL;
    }
    // if no even node
    if(evenhead != NULL){
        return evenhead;
    }else{
        return oddhead;
    }
}

int main() {
   List ll;
//    ll.push_front(5);
   ll.push_front(3);
   ll.push_front(4);
   ll.push_front(1);
   ll.push_front(2);
   ll.push_front(5);
   ll.push_front(6);
   ll.push_front(7);
   ll.push_front(8);
   ll.push_front(9);
   ll.push_front(10);
   ll.push_front(11);
   ll.push_front(12);
   print(ll.head);

//    ll.head = mergeSort(ll.head); //override head
//    print(ll.head);
//    deleteNafterM(ll.head,3,2);
    // ll.head = swaping(ll.head,0,10);
    // print(ll.head);
    evenoddList(ll.head);
    print(ll.head);
    return 0;
} 