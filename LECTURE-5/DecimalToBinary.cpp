// #include<iostream>
// #include<math.h>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int ans=0; 
//     int i=0;
//     while(n!=0){
//         int bit = n&1;
//         ans = (bit * pow(10,i) + ans);
//         n = n>>1;
//         i++;
//     }
//     cout<<"Answer is "<<ans<<endl;
// }

//    --->> -5 (negative number)
    //    ^
    //    |
    //    |
#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    cout << "Binary representation: ";
    for (int i = 31; i >= 0; i--) {
        int bit = (n >> i) & 1;
        cout << bit;
    }

    cout << endl;
    return 0;
}

