#include <iostream>
using namespace std;
void swapAlternate(int arr[], int n)
{
    for (int i = 0; i < n; i += 2)
    {
        if ((i + 1) < n)
        {
            swap(arr[i], arr[i + 1]);
        }
    }
}
int main(){

    int arr[] = {2,3,4,5,8,9};
    int size = 6;
    
    swapAlternate(arr, size);
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<" ";
    }
}
// #include <iostream>
// using namespace std;
// void PrintArray(int arr[],int size){
//     for (int i = 0; i < size; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout<<endl;
// }
// int swapAlternate(int arr[], int n)
// {
//     for (int i = 0; i < n; i += 2)
//     {
//         if ((i + 1) < n)
//         {
//             swap(arr[i], arr[i + 1]);
//         }
//     }
// }
// int main()
// {
//     int arr[] = {1, 2, 3, 4, 8,6};
//     int size = 6;
//     swapAlternate(arr, size);
//     PrintArray(arr,size);
    
// }