#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
int sum=0,largest=10;
    void largestInteger(int n, int s) {
        for(int i=n*5;i<100;i++){
                sum += i % 10;
                i /= 10;
            while (i > largest && sum==s) {
                largest=i;
            }
                if(i<=largest && sum==s){
                    cout<<largest;
            }
            
        }   
    }
    int main(){
        Solution sn;
        sn.largestInteger(2,9);
        return 0;
    }
};