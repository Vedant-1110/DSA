#include <iostream>
#include <climits>
using namespace std;

int main(){
    int arr[10]={-1,-2,3,-1,2,8,-3,1,-1,2};
    int sum=0;
    int ans=INT_MIN;


    for(int i=0;i<10;i++){
        sum+=arr[i];
        if(sum>ans){
            ans=sum;
        }
        if(sum<0){
            sum=0;
        }
        if(ans<=0){
        // only if they ask about empty strings it was counted as mistake in leetcode as it was not required there
            ans=0;
        }
    }
cout<<ans;

    return 0;
}