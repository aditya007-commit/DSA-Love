// sum of rows
#include<iostream>
using namespace std;    
int largestRowSum(int arr[][3], int row, int col){
    int maxi = -1;
    int rowIndex = -1;
    for(int i=0;i<row;i++){
        int sum =0;
        for(int j=0;j<col;j++){
            sum += arr[i][j];
        }
        if(sum > maxi){
            maxi = sum;
            rowIndex = i;
        }
    }
    cout<<"Maximum sum is: "<<maxi<<endl;
    return rowIndex;
}
int main(){
    int arr[3][3]; // 3 rows and 4 columns

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>arr[i][j];
        }
        cout<<endl;
    }

    cout<<"The array is: "<<endl;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int ansIndex = largestRowSum(arr, 3, 3);
    cout<<"The row with maximum sum is at index: "<<ansIndex<<endl;

}