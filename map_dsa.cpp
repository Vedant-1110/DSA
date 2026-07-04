#include <iostream>
#include <map>
using namespace std;

int main(){
int arr[5]={1,1,2,3,1};

map<int,int>freq;
for(int i=0;i<5;i++){
    freq[arr[i]]++;
}
for(auto it:freq ){
    cout<< it.first << "->"<< it.second <<endl;
}

return 0;    
}