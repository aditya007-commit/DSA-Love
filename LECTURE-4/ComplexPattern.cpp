// 1 2 3 4 5 5 4 3 2 1
// 1 2 3 4 * * 4 3 2 1
// 1 2 3 * * * * 3 2 1
// 1 2 * * * * * * 2 1
// 1 * * * * * * * * 1

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i=0;
    while(i<n){
        int asc=1;
        while(asc<=n-i){
            cout<<asc<<" ";
            asc = asc + 1;
        }
        int start = 1;
        while(start <= i * 2){
            cout<<"* ";
            start = start + 1;
        }
        int des = n - i;
        while(des>=1){
            cout<<des<<" ";
            des = des - 1;
        }
        cout<<endl;
        i = i + 1;
    }
}