// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    // Write C++ code hereṇ
    
    for(int i=0;i<=4;i++){
        for(int j =0;j<=4-i-1;j++){
            cout<<" ";
        }
        for(int j =0;j<2*i+1;j++){
            cout<<"*";
        }
        for(int j =0;j<=4-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
    for(int i=4;i>=0;i--){
            for(int j =0;j<=4-i-1;j++){
                cout<<" ";
            }
            for(int j =0;j<2*i+1;j++){
                cout<<"*";
            }
            for(int j =0;j<=4-i-1;j++){
                cout<<" ";
            }
            cout<<endl;
        }
    return 0;
}