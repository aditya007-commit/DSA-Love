// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Ente the n :";
//     cin>>n;                  //O/P-1 2 3 4 5
//     int i=1;
//     while(i<=n){
//         cout<<i<<" ";
//         i=i+1;
//     }
// }
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Ente the n :";
    cin>>n;
    int i=1;
    int sum=0;
    while(i<=n){
        if(i%2==0){
        sum=sum+i;
        }
        i=i+1;
    }
    cout<<"valve of sum :"<<sum<<endl;
}