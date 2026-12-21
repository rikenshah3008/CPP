#include <iostream>
using namespace std;
int main(){
    for(int i=1;i<=1;i++){
        for(int j=1;j<=5;j++){
            cout<<'*';    
            cout<<endl;
        }

        for(int j=1;j<=5;j++){
            cout<<"* ";    
        }
        
        for(int j=1;j<=5;j++){
            cout<<endl;
            for(int z =8;z>=1;z--){
                cout<<" ";
            }
            cout<<'*';
        }
       
    }
    
    return 0;
}
