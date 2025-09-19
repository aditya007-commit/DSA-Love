#include<iostream>
using namespace std;    
int main(){
    int arr[] = {10,20,30};
    char ch[6] = "abcde";

    cout<<arr<<endl;  
    //attention here
    cout<<ch<<endl;
    char *c = &ch[0];
    // print entire string
    cout<<c<<endl;

    char temp = 'z';
    char *p = &temp;    
    cout<< p <<endl;  // prints z and some garbage values after z

}