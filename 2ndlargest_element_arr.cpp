#include<iostream>
#include<climits>
using namespace std;

int main(){
int arr[5]={1,3,3,22,5};
int max=INT_MIN;
int smax=INT_MIN;
for(int i=0;i<5;i++){
        if(arr[i]>max){
            smax=max;
            max=arr[i];
        }else if(arr[i]>smax && arr[i]!=max){
            smax=arr[i];
        }else
        smax=-1;
    }
cout<<smax;

    return 0;
}