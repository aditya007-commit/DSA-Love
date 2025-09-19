#include<iostream>
using namespace std;
void reachHome(int src, int dest){
    // base case
    cout<<"SRC "<<src<<" DEST "<<dest<<endl;
    if(src == dest){
        cout<<"Reached"<<endl;
        return;
    }
    // processing -> ek step aage
    src++;
    // recursive call
    reachHome(src, dest);

}
int main(){
    int dest = 10;
    int sr = 1;
    cout<<endl;
    reachHome(sr,dest);
}