#include<iostream>
#include<vector> 
using namespace std;
vector<int> reverse(vector<int> v){
    int s = 0, e = v.size() - 1;
    while(s<=e){
        swap(v[s],v[e]);
        s++;
        e--;
    }
    return v;
}
void print(vector<int> v){
    // for(int val:v){
    //     cout<<val<<" ";
    // }
    // cout<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> v;
    v.push_back(10);
    v.push_back(7);
    v.push_back(3);
    v.push_back(8);
    v.push_back(2);

    vector<int> ans = reverse(v);
    cout<<"Reversed Array :"<<endl;
    print(ans);
}