#include <iostream>
using namespace std;
 
int main(){
int a;
int arr[10]={10,6,1,7,2,8,4,3,9,5};

for(int j=0;j<10;j++){
    for (int i=0;i<10;i++){
    if(arr[i]>arr[i+1]){
        a=arr[i];
        arr[i]=arr[i+1];
        arr[i+1]=a;
    }
}
}
for(int i=0;i<10;i++){
cout<<arr[i];
 }
    return 0;
}