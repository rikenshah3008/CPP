#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countEven(int num) {
        int sum,n,count=0;
        for(int i=1;i<=num;i++){
            sum=0;
            int  temp = i;
            while(temp>0){

        sum = sum + (temp  %  10);
        temp/=10;
            }
            if(sum%2==0){
                
                count++;
            }
        }
        return count;
    }
};
    int main(){
        Solution c;
        cout<<(c.countEven(30));
        
    }