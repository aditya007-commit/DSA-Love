// A B C
// D E F
// G H I

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int i=1;
//     char count = 'A';
//     while(i<=n){
//         int j=1;
//         while(j<=n){
//             char ch = 'A' + i -1;
//             cout<<count<<" ";
//             count = count +1;
//             j= j+1;
//         }
//         cout<<endl;
//         i= i+1;
//     }

// }

// 1
// 2 2
// 3 3 3

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    char ch = 'A';
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){  
            cout<<char(ch+i)<<" ";

             
    }
    cout<<endl;
}
}