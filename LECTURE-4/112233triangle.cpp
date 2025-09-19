// 1 1 1 1 
// 2 2 2       -->  space =i-1
// 3 3 
// 4 

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int i=1;
//     while(i<=n){
//         int space=1;                                 // 1 1 1 1
//                                                      //   2 2 2
//                                     // <<--          //     3 3
//                                                      //       4
//         while(space<i){
//             cout<<" ";
//             space = space + 1;
//         }
//         int j=i;
//         while(j<=n){
//             cout<<j;
//             j= j+1;                                 
//         }                                             
//         cout<<endl;                                    
//         i=i+1;                                            
//     }
// }

// 12345    --->> cout<<j;
//  2345
//   345     
//    45
//     5


#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
            for(int j=0;j<n-i;j++){
                cout<<(i+1);
            }
        cout<<endl;
    }
    
}