#include<iostream>
using namespace std;
void print(int arr[], int n, int start = 0){
    for(int i=start; i<n; i++){               // default argument is used when we don't pass the third argument
        cout<<arr[i]<<endl;                   // default argument start from right to left
    }
}
int main(){
    int arr[5] = {2,4,6,8,10};
    int size = 5;
    print(arr, size, 0);
    cout<<endl;
    print(arr, size, 1);
}