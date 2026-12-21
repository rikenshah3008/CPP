#include <iostream>
using namespace std;
int main(){
        cout<<endl;
        for(int j=1;j<=5;j++){
            cout<<'*';    
            cout<<"   *";
            for(int i=1;i<=1;i++){
                if(j<2){
                    cout<<" * *";
                    break;
                }
            }
            cout<<endl;
        }

        for(int j=1;j<=5;j++){
            cout<<"* ";    
        }
        
        for(int j=1;j<=6;j++){
            cout<<endl;
            cout<<"    *";
            for(int z =3;z>=1;z--){
                cout<<" ";
            }
            cout<<'*';
        }

        cout<<endl;
        for(int j=1;j<=3;j++){
            cout<<"* ";    
        }
        for(int j=1;j<=1;j++){
            cout<<"  *";    
        }
        return 0;
        }
    
    

