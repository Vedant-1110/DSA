#include<iostream>
#include<set>
using namespace std;

int main(){

    int arr[5]={1,2,1,1,2};
    set<int>s;

    for(int i=0;i<5;i++)
    s.insert(arr[i]);

    for(auto x : s){
    cout << x << " ";
}

    return 0;
}