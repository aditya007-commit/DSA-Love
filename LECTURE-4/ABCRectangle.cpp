// A A A 
// B B B
// C C C

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int i=1;
//     while(i<=n){
//         int j=1;
//         while(j<=n){
//             char ch = 'A' + i -1;
//             cout<<ch<<" ";
//             j= j+1;
//         }
//         cout<<endl;
//         i= i+1;
//     }

// }

// A B C
// D E F
// G H I

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    char ch ='A';
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){  
            cout<<ch<<" ";
            ch++;
    }
    cout<<endl;
}
}


#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){  
            cout<<"*"<<" ";
             
    }
    cout<<endl;
}
}