#include<iostream>
using namespace std;

class Node {
    public:
          int data;
          Node* next;

          Node(int val){
                data = val;
                next = NULL;
          }

        //   ~Node(){
        //     cout<<"~Node"<<endl;
        //     if(next != NULL){
        //         cout<<data<<" ";
        //         delete next;
        //         next = NULL;   
        //     }
        //   }

};
class list{
     public: 
            Node *head;
            Node *tail;

            list(){
                    head = NULL;
                    tail = NULL;
            }
            void push_front(int val){
                Node* newNode = new Node(val);
                if(head == NULL){
                    head = tail = newNode;
                }
                else{
                    newNode->next = head;
                    head = newNode;
                }
            }

            void push_back(int val){
                Node* newNode = new Node(val);
                if(tail == NULL){
                    head = tail = newNode;
                }
                else{
                    tail->next = newNode;
                    tail = newNode;
                }
            }

            void insert(int val, int pos){
                Node* newNode = new Node(val);
                Node* temp = head;
                for(int i= 1; i< pos-1; i++){
                    if(temp == NULL){
                        cout<<"invalid position"<<endl;
                        return;
                    }
                    temp = temp->next;
                }
                newNode->next = temp->next;
                temp->next = newNode;

            }

            void printlist(){
                Node* temp = head;
                while(temp != NULL){
                    cout<< temp->data<<" -> ";
                    temp = temp->next;
                }
                cout<<"NULL"<<endl;
            }

            // ~list(){
            //     cout<<"~list"<<endl;
            //     if(head != NULL){
            //         delete head;
            //         head = NULL;
            //     }
            // }

        void pop_front(){
            if(head == NULL){
                cout<<"LL is empty"<<endl;
                return;
            }
            Node * temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }

        void pop_back(){
            Node*temp = head;

            if(head == NULL){
                cout<<"LL is empty"<<endl;
                return;
            }

            if(head->next == NULL){
                delete head;
                head = tail = NULL;
                return;
            }

            while(temp->next->next != NULL){
                temp = temp->next;
            }
            temp->next = NULL;   //tail's previous
            delete tail;
            tail = temp;
        }

        int searchItr(int key){   // O(n) time complexity
            Node* temp = head;
                int idx = 0;
            while(temp != NULL){
                if(temp->data == key){
                    return idx;
                }
                temp = temp -> next;
                idx++;
            }        
        return -1;
        }

        int helper(Node*h, int key){
            if(h == NULL){
                return -1;
            }
            if(h->data == key){
                return 0;
            }       
            int idx = helper(h->next, key);
            if(idx == -1)  return -1;

            return idx + 1;
        }

        int searchRec(int key){
            return helper(head, key);
        }

        // reverse list

        void reverse(){
            Node* curr = head;
            Node* prev = NULL;
            head = tail;
            
            while(curr != NULL){
                Node* Next = curr->next;
                curr->next = prev;
                //updation
                prev = curr;
                curr = Next;
            }
            head = prev;
        }

};

int main(){
    list ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(4);
    ll.push_back(5);
    ll.push_back(6);
    // cout<<ll.searchRec(2)<<endl;
    ll.printlist();
   
    //ll.remove_Nth(4);
    ll.printlist();
    // ll.insert(100,2);
    // ll.printlist();
    // ll.insert(100,25);
    // ll.printlist();
    // ll.pop_front();
    // ll.pop_back();
    // ll.printlist();
    return 0;
}