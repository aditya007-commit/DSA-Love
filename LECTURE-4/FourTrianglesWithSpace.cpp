#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<"*";
        }
        if(i!=n-1){
        for(int j=0;j<2*(n-i)-2;j++){
            cout<<" ";
        }
    }
        for(int j=0;j<i+1;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
            cout<<"*";
        }  
        if(i!=0){
            for(int j=0;j<2*i;j++){
                cout<<" ";
            }  
        }
        for(int j=0;j<n-i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

 
// #include <iostream>
// using namespace std;

// int main() {
//     int n = 5; // You can adjust this for larger patterns

//     // Upper half
//     for (int i = 1; i <= n; i++) {
//         // Left stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         // Spaces
//         for (int j = 1; j <= 2*(n-i); j++) {
//             cout << " ";
//         }
//         // Right stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }

//     // Lower half
//     for (int i = n; i >= 1; i--) {
//         // Left stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         // Spaces
//         for (int j = 1; j <= 2*(n-i); j++) {
//             cout << " ";
//         }
//         // Right stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }

//     return 0;
// }