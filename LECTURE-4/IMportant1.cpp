//    1
//    2  3
//    3  4  5
//    4  6   7  8

//   columna itna chal raha jitna row hai and aur row hamesa row ke number se start ho raha hai




#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int row=1;
    while(row<=n){
        int col =1;
        int value =row;
        while(col<=row){   // we can do without using value = while(j<=2*i)
        cout<<value<<" ";
        value= value +1;
        col = col+1;
        }
        cout<<endl;
        row= row+1;
    }
}