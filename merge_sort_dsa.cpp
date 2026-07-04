#include<iostream>
using namespace std;

void merge(int arr[],int low,int mid,int high){
int n1=mid-low+1;
int n2=high-mid;

int left[n1],right[n2];

for(int i=0;i<n1;i++){
    left[i]=arr[low+i];
}
for(int j=0;j<n2;j++)
right[j]=arr[mid+1+j];

int i=0,j=0,k=low;

while(i<n1 && j<n2){
if(left[i]<=right[j]){
    arr[k]=left[i];
    i++;
}
else{
    arr[k]=right[j];
    j++;
}
k++;
}

while(i<n1){
    arr[k]=left[i];
    i++;
    k++;
}
while(j<n2){
    arr[k]=right[j];
    j++;
    k++;
}

}


void mergesort(int arr[],int low,int high){
    if(low<high){
int mid = low + ( high - low )/2;
mergesort(arr,low,mid);
mergesort(arr,mid+1,high);

merge(arr,low,mid,high);
    }
}

int main(){

int arr[10]={10,9,1,2,3,5,4,8,7,6};
int n=sizeof(arr)/sizeof(arr[0]);
mergesort(arr,0,n-1);

cout << "Sorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}