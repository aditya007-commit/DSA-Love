#include<iostream>
using namespace std;
int main(){
    // int n;
    // cin>>n;

    int row = 3;
    int col = 4;
    // creation of 2D array
    int** arr = new int*[row]; // array of integer pointers
    for(int i = 0;i<row;i++){
        arr[i] = new int[col];
    }
    // Taking input
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    // release memory
    for(int i=0;i<row;i++){
        delete [] arr[i];
    }
    delete [] arr;

    // what i learn in this video
    // how to create 2D array dynamically
    // input/output of 2D array
    // release memory of 2D array

}