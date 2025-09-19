// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for(int i=2;i<n;i++){
//         if(n%i==0){
//             cout<<i<<" "<<"Number is prime"<<endl;
//         }
//         else if(n%i!=0){
//             cout<<i<<" "<<"Not Number is prime"<<endl;
//         }
//     }
// }

// BREAK statement work
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    bool isprime =1;
    for(int i=2;i<n;i++){
        if(n%i==0){
        isprime=0;
        break;
        }
    }
    if(isprime==0){
        cout<<"Not Number is prime"<<endl;
    }
    else{
        cout<<"Number is prime"<<endl;
    }
}