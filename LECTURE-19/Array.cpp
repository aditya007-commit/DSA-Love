#include<iostream>
#include<array>
using namespace std;
int main(){
    // int arr[3] = {2, 3, 5};
    array<int,3> a = {2,3,4};
    int size = a.size();
    for(int i=0;i<size;i++){
        cout<<a[i]<<endl;
    }
    cout<<"Array at index 2 :"<<a.at(2)<<endl;
    cout<<"Array at index 2 :"<<a.front()<<endl;
    cout<<"Array at index 2 :"<<a.back()<<endl;
    cout<<"Array is Empty or Not :"<<a.empty()<<endl;  // 0 means false

}
