#include<iostream>
using namespace std;
// prime no = 1
// not a prime = 0
bool isPrime(int a){
    for(int i=2;i<a;i++){
        if(a%i==0){
            return 0;
        }
    }
    return 1;
}
int main(){
    int n;
    cin>>n;
    if(isPrime(n)){
        cout<<"is Prime No"<<endl;
    }
    else{
        cout<<"is Not Prime No"<<endl;
    }
}