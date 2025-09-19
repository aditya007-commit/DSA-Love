#include<iostream>
#include<cstring>
using namespace std;
char toLowercase(char ch){
    if(ch >= 'a' && ch <= 'z'){
        return ch;
    }
    else{
        char temp = ch - 'A' + 'a';
        return temp;
    }
}
bool ispalindrome(char name[]){
    int start = 0;
    int end = strlen(name) - 1;
    while(start<=end){
        if(toLowercase(name[start]) != toLowercase(name[end])){
            return 0;
        }
        else{
            start++;
            end--;
        }
    }
    return 1;
}
int main(){
    char name[20];
    cout<<"Enter your name :"<<endl;
    cin>>name;
    cout<<"My name is "<<name<<endl;;
    
    cout<<"Palindrome Or Not :"<<ispalindrome(name)<<endl;

    cout<<"CHARACTER is :"<<toLowercase('b')<<endl;
    cout<<"CHARACTER is :"<<toLowercase('C')<<endl;
}
