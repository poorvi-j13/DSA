#include<iostream>
using namespace std;

class Node{
public:
        int data;
        Node*next;
        Node(int data){
            this->data = data;
            next = NULL;
        }
};
class List{
public:
         Node*head;
         Node*tail;

         List(){
            head = NULL;
            tail = NULL;
         }
         void push_front(int val){
            Node*newNode = new Node(val);
            if(tail== NULL){
                head = tail = newNode;
            }else{
                newNode->next = head;
                head = newNode;
            }
         }

         void pop_front(){
            if(head == NULL){
                return ;
            }
            Node*temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
         }     
};

void print_List(Node*head){
            Node*temp = head;

            while(temp != NULL){
                cout<<temp->data<<"->";
                temp=temp->next;
            }
            cout<<"NULL\n";
        }
        
void remove_cycle(Node*head){
    Node*slow = head;
    Node*fast = head;
    bool iscycle = false;

    while(fast != NULL && fast->next!=NULL){
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast){
            cout<<"cycle exist\n";
            iscycle=true;
            break;
        }
    }
    if(!iscycle){
        cout<<"cycle doesn't exist\n";
        return;
    }
    slow = head ;
    if(slow == fast){ //special case tail->head
        while(fast->next != slow){
            fast = fast->next;
        }
        fast->next = NULL; //remove cycle
    }else{
        Node*prev = fast;

        while(slow != fast){
            slow = slow->next;
            prev = fast;
            fast = fast->next;
        }
        prev->next = NULL; // remove cycle 
    }
}
int main(){
    List ll;
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

     ll.tail->next = ll.head;
    remove_cycle(ll.head);
    print_List(ll.head);
}