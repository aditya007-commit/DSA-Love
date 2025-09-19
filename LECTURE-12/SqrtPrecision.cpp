// #include<iostream>
// using namespace std;
// int sqrtInteger(int n){
//     int s = 0;
//     int e = n;
//     long long int mid = s + (e-s)/2;
//     int ans = -1;
//     while(s<=e){
//         long long int square = mid * mid;
//         if(square==n){
//             return mid;
//         }
//         else if(square < n){
//             ans = mid;
//             s = mid + 1;
//         }
//         else{
//             e = mid - 1;
//         }
//         mid = s + (e-s)/2;
//     }
//     return ans;
// }

// double morePrecision(int n, int precision,int tempSol){
//     double factor = 1;
//     double ans = tempSol;
//     for(int i=0;i<precision;i++){
//         factor = factor/10;
//         for(double j=ans;j*j<=n;j=j+factor){
//             ans = j;
//         }
//     }
//     return ans;
// }
// int main(){
//     int n;
//     cout<<"Enter the  number :"<<endl;
//     cin>>n;
//     int tempSol = sqrtInteger(n);
//     cout<<"Answer is :"<<morePrecision(n, 3, tempSol)<<endl;
// }

#include <iostream>
#include <algorithm>
using namespace std;
void sort(int arr[], int size)
{
    sort(arr, arr + size);
    for (int i = 0; i < size; i++)
    {
        cout << arr[i]<<" ";
    }
    cout << endl;
}
int main()
{
    int arr[5] = {2, 1, 8, 5, 4};
    sort(arr, 5);
}