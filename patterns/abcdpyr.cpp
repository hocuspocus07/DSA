#include <iostream>
using namespace std;

int main(){
    for(int i=0;i<4;i++){
        for (int k=0;k<7;k++){
            if(k>=3-i && k<=3+i){
                cout<<char(65+k-3)<<" ";
            }else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
}