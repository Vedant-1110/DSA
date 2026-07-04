#include<iostream>
using namespace std;

int main(){

    int arr[7]={1,2,0,3,0,4,5};

    int j=0;
int n=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }
    }
    
 for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}