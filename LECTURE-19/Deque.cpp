#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int> d;   // deque pronounced -> Deck
    d.push_back(2);
    d.push_back(1);
    for(int i:d){
        cout<<i<<" ";
    }cout<<endl;

    // d.pop_back();
    // d.pop_front();
    // for(int i:d){
    //     cout<<i<<" ";
    // }cout<<endl;

    cout<<"Before Erase :"<<d.size()<<endl;
    d.erase(d.begin(),d.begin()+1);         // This works same -> d.erase(d.begin());
    cout<<"After Erase :"<<d.size()<<endl;
    for(int i:d){
        cout<<i<<" ";
    }cout<<endl;
}