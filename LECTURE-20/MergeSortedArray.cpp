#include<iostream>      
using namespace std;
void mergeSortedArray(int arr1[], int n, int arr2[], int m, int arr3[]){
    int i=0, j=0, k=0;
    while(i<n && j<m){
        if(arr1[i] < arr2[j]){
            arr3[k] = arr1[i];     // we can also write -> arr3[k++] = arr1[i++]
            i++;
            k++;
        }
        else{
            arr3[k] = arr2[j];
            j++;
            k++;
        }
    }
    while(i<n){
        arr3[k] = arr1[i];
        i++;
        k++;
    }

    while(j<m){
        arr3[k] = arr2[j];
        i++;
        k++;
    }

}

void print(int ans[], int a){
    for(int i=0;i<a;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int arr1[7] = {1,3,5,7,8,9};
    int arr2[3] = {2,4,6};
    int arr3[9] = {0};

    mergeSortedArray(arr1, 6, arr2, 3, arr3);

    print(arr3,9);
}