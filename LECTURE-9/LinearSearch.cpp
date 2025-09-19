#include<iostream>
using namespace std;
bool  Search(int arr[],int n,int key){
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            return 1;
        }
    }
    return 0;
}
int main(){
    int arr[10] = {2, -2, -3, 9, 23, 5, 1, 8, 7, 11};
    cout<<"Enter the element to search for :";
    int key;
    cin>>key;
    bool found = Search(arr,10,key);
    if(found){
        cout<<"Key is Found"<<endl;
    }
    else{
        cout<<"Key is not Found"<<endl;
    }
}