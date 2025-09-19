#include <iostream>
using namespace std;
int BinarySearch(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;                    // Not use THis = (start + end) / 2
    int mid = start + (end - start)/2;   // Case :- start = (2^31 - 1), end = (2^31 - 1), mid valve goes out of range
    while (start <= end)                   // here we play smarter mid = start + ((end - start)/2)
    {                                      // mid = start + end/2 - start/2 => (start + end)/2
        if (arr[mid] == key)
        {
            return mid;
        }
        if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
        mid = start + (end - start)/2;
    }
    return -1;
}
int main()
{
    int evenArr[] = {2, 3, 4, 5, 6, 13};   // Time complexity = O(log n) , because we compare half comparison means har bar mid nikal rahe hai
    int oddArr[] = {3, 4, 5, 6, 13};

    int evenIndex = BinarySearch(evenArr, 6, 5); 

    cout << "Index of 5 is :" << evenIndex << endl;

    int oddIndex = BinarySearch(oddArr, 5, 4);

    cout << "Index of 4 is :" << oddIndex << endl;
}