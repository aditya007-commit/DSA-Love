#include<iostream>
using namespace std;    
int main(){
    int arr[3][4]; // 3 rows and 4 columns
    // int arr[3][4] = {{1,2,3,4}, {5,6,7,8}, {9,10,11,12}}; // initialization

    for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
        cin>>arr[i][j];
    }
    cout<<endl;
    }
    // rowwise printing
    for(int i=0; i<3; i++){
        for(int j=0; j<4; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<endl;
    // columnwise printing
    for(int i=0; i<4; i++){
        for(int j=0; j<3; j++){
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }
}