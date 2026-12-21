#include <iostream>
using namespace std;

int main() {
    string s;
    int index;
    int count=0;
    cin>>index;
    cin>>s;
    for(char i:s){
        if(i=='A'||i=='E'||i=='I' || i=='O' || i=='U' || i=='a' ||i=='e'||i=='i'||i=='o'||i=='u'){
            count++;
        }
    }
    cout<<count;
    return 0;
}