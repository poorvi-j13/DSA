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
         void print_List(Node*head){
            Node*temp = head;

            while(temp != NULL){
                cout<<temp->data<<"->";
                temp=temp->next;
            }
            cout<<"NULL\n";
        }

        
};
bool isCycle(Node*head){
              Node*slow = head;
              Node*fast = head;
              while(fast!=NULL && fast->next!=NULL){
                slow= slow->next;
                fast= fast->next->next;
                if(slow == fast){
                    cout<<"cycle exist"<<endl;
                    return true;
                }
              }
              cout<<"cycle doesn't exist"<<endl;
              return false;
        }
int main(){
    List ll;
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    // ll.tail->next = ll.head;
    isCycle(ll.head);
}
