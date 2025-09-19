#include <iostream>
using namespace std;
void ReverseArray(int arr[], int n){
{
    int start = 0;
    int end = n - 1;
    while (start <= end) // Or (start<end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}
}
int main()
{
    int arr[] = {2, 3, 5, 8, 1};
    int n = 5;
    ReverseArray(arr, n);
    for (int i=0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}