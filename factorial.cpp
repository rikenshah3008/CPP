#include <iostream>
using namespace std;
int fact=1,sum=0;
int factorial(int n){
    for(int i = 1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}
int main() {
    cout<<factorial(10);
    return 0;
}