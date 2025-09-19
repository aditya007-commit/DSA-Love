#include<iostream>
using namespace std; 
  int mySqrt(int x) {
       long long i = 0;
        while (i * i <= x) {
            i++;
        }
        return i - 1; 
    }
int main(){
    int x;
    cin>>x;
    int ans = mySqrt(x);
    cout<<"Sqrt of x is :"<<ans<<endl;
}