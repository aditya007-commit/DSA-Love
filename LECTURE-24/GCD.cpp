// GCD/HCF of two numbers 24 and 36 is 12
// 24 = 2 * 2 * 2 * 3
// 36 = 2 * 2 * 3 * 3
#include <iostream>
using namespace std;
int gcd(int a, int b){
    if(a==0){
        return b;
    }
    if(b==0){
        return a;
    }
    while(a!=b){
        if(a>b){
            a = a - b;
        }
        else{
            b = b - a;
        }
    }
    return a; // or return b (both are same here)
}
int main(){
    int a,b;
    cin>>a>>b;
    int ans = gcd(a,b);
    cout<<"GCD of "<<"a"<<"&"<<"b"<<" is: "<<ans<<endl;
}