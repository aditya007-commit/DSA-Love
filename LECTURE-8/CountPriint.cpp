#include<iostream>
using namespace std;
//function signature
void printCounting(int num){    // void use when no output return
    // function body
    for(int i=1;i<=num;i++){
        cout<<i<<" ";
    }
    cout<<endl;
}
int main(){
    int n;
    cin>>n;
    //function call
    printCounting(n);

    return 0; 
} 