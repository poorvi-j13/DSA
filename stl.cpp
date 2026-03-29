#include<iostream>
#include<list>
#include<iterator>
using namespace std;

void printList(list<int>ll){
     list<int>::iterator itr;
    for(itr = ll.begin();itr != ll.end(); itr++){
        cout<<(*itr)<<"->";
    }
    cout<<"NULL"<<endl;

}




int main(){
    list<int>ll;  // vector<int>vec
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(3);
    ll.push_back(4);

    printList(ll);
    cout<<ll.size()<<endl;

    cout<<"head = "<< ll.front()<<endl;;
    cout<<"tail = "<<ll.back()<<endl;

    ll.pop_front();
    ll.pop_back();
    printList(ll);

    auto it = ll.end();
    ll.insert(it,3,5); // it->iterator position, 3->count, 5->value
    printList(ll);

    return 0;
}