#include<iostream>
using namespace std;

int partition(int arr[],int low,int high){

    int pi=arr[low];
    int i=low+1;
    int j=high;
    
while(true){
    while(i<=high && arr[i]<=pi){
        i++;
    }
    while(j>low && arr[j]>pi){
        j--;
    }
    if(i < j)
        swap(arr[i],arr[j]);
    else
        break;
    
}
swap(arr[low],arr[j]);

return j;
}
void quicks(int arr[], int low, int high) {
    if(low < high) {
        int pivot = partition(arr, low, high);

        quicks(arr, low, pivot - 1);
        quicks(arr, pivot + 1, high);
    }
}



int main(){
    
    int arr[10]={10,9,8,6,5,4,7,1,2,3};
int n=sizeof(arr)/sizeof(arr[0]);

   quicks(arr,0,n-1);
cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";


    return 0;
}
