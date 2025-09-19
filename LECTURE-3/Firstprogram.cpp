// // // #include<iostream>
// // // using namespace std;
// // // int main(){
// // //     int a=2;
// // //     int b=a+1;
// // //     if((a=3)==b){   //3
// // //         cout<<a;
// // //     }
// // //     else{
// // //         cout<<a+1;
// // //     }
// // // }
// // // #include<iostream>
// // // using namespace std;
// // // int main(){
// // //     int a=9;
// // //     if(a==9){
// // //         cout<<"NINEY";
// // //     }
// // //     if(a>0){                 //NINEYPOSTIVE
// // //         cout<<"POSTIVE";
// // //     }
// // //     else{
// // //         cout<<"NEGATIVE";
// // //     }
// // // }
// // #include <iostream>
// // using namespace std;
// // int main()
// // {
// //     char ch;
// //     cout<<"enter your data:";
// //     cin >> ch;
// //     if (ch >= 'A' && ch <= 'Z')
// //     {
// //         cout << "Uppercase";
// //     }
// //     else if (ch >= 'a' && ch <= 'z')
// //     {
// //         cout << "Lowercase";
// //     }
// //     else if (ch >= '0' && ch <= '9')
// //     {
// //         cout << "digits";
// //     }
// //     else
// //     {
// //         cout << "try again";
// //     }
// // return 0;
// // }


// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int i=1;
//     while(i<=n){
//         int space = i-1;
//         while(space){
//             cout<<" ";
//             space--;
//         }
//         int j=i;
//         while(j<=n){
//             cout<<j;
//             j++;
//         }
//         cout<<endl;
//         i++;
//     }
// }

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<"*";
        if(i!=1){
            for(int j=1;j<=2*i-3;j++){
                cout<<" ";
            }
            cout<<"*";
        }
        cout<<endl;
    }

 for(int i = 1; i <= n - 1; i++) {
        // int row = n - i;

        // Leading spaces
        for(int j = 1; j <=i; j++) {
            cout << " ";
        }

        cout << "*";

        if(n-i!= 1) {
            for(int j = 1; j <= 2 *(n-i) - 3; j++) {
                cout << " ";
            }
            cout << "*";
        }

        cout << endl;
    }
}