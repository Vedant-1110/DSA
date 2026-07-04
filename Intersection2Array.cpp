#include<bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> a;
    vector<int> b;
    vector<int> vis;
    vector<int> ans;
    
    int n1;
cout<<"Enter the size of a:";
cin>>n1;

    int n2;
cout<<"Enter the size of b:";
cin>>n2;

    a.resize(n1);
    b.resize(n2);
    vis.assign(n2, 0);

    for(int i=0;i<n1;i++){
        cout<<"a["<<i<<"]:";
        cin>>a[i];
    }

    for(int i=0;i<n2;i++){
        cout<<"b["<<i<<"]:";
        cin>>b[i];
    }

for(int i=0;i<n1;i++){
    for(int j=0;j<n2;j++){
        if(a[i]==b[j] && vis[j]==0){
            ans.push_back(a[i]);
            vis[j]=1;
            break;
        }
        if(b[j]>a[i])break;
    }
}
    return 0;
}