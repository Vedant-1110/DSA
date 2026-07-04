#include <iostream>
using namespace std;
 int main(){
int a;
int arr[10]={1,2,1,2,4,9,3,3,6,7};
for(int i=0;i<10;i++){
    for(int j=i;j<10;j++){
        if(arr[i]>arr[j]){
            a=arr[i];
            arr[i]=arr[j];
            arr[j]=a;
        }
    }
}
for(int i=0;i<10;i++){
cout<<arr[i];
 }
    return 0;
 }