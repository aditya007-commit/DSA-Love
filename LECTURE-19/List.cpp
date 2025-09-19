#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int> l;  // store element in non-contigous manner and implemented as a doubly linked list.
                        // it is not possible to direct access to particular element(like,l.at(2) [*not possible*]).we can access through to traversing whole list and then we get that element.
    l.push_back(2);
    l.push_front(1);

    for(int i:l){
    cout<<i<<" ";
    }cout<<endl;

    l.erase(l.begin());
    cout<<"After Erase :"<<endl; // one one element delete krta jaiga
    for(int i:l){
    cout<<i<<" ";
    }cout<<endl;
}