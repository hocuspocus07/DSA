#include <iostream>
using namespace std;

void reversearray(int arr[],int size){
    if (size==0)return;
    cout<<arr[size-1]<<" ";
    reversearray(arr,size-1);
}

int main(){
    int arr[]={1,2,3,4,5,6,7};
    reversearray(arr,sizeof(arr)/sizeof(arr[0]));
    return 0;
}