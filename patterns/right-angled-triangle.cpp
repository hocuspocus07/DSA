#include <iostream>
using namespace std;
int main(){
    // Right-angled triangle pattern-up
    for (int i=1;i<5;i++){
        for (int j=1;j<i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    //right angled triangle-down
    for(int i=5;i>0;i--){
        for (int j=1;j<i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    cout<<endl;
    //farther right-up
    for (int i=1;i<5;i++){
        for(int k=5;k>i;k--){
            cout<<" ";
        }
        for (int j=1;j<i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    //farther right-down
    for (int i=1;i<5;i++){
        for (int j=1;j<i;j++){
            cout<<" ";
        }
        for(int k=5;k>i;k--){
            cout<<"*";
        }
        cout<<endl;
    }
}