#include<bits/stdc++.h>
using namespace std;

string read(int n, vector<int> book, int target)
{
    int left = 0, right = n-1;
    sort(book.begin(), book.end());
    while(left < right) {
        int sum = book[left] + book[right];
        if(sum == target) {
            return "YES";
        }
        else if(sum < target) left++;
        else right--;
    }
    return "NO";
}
int main(){
    int book[5]={2,3,5,3,5};
    string s=read(5,book,10);
    return 0;
}
