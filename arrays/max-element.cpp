#include <iostream>
using namespace std;

int max(int arr[],int n){
    int max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}
int maxUsingRecursion(int arr[], int n){
    if(n==1)return arr[0];
    int maxSoFar= maxUsingRecursion(arr,n-1);
    return (arr[n-1]>maxSoFar)?arr[n-1]:maxSoFar;
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<maxUsingRecursion(arr,n);
}