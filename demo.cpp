// The Optimum Way: 1 Grid, 1 Set of Rules
#include<iostream>
using namespace std;
int main(){
    int N = 7,mid=4;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            // One clean if-else block decides everything based on coordinates (i, j)
            if (i == mid || j == mid || (i == 1 && j < mid) || (j == N && i < mid) || (j == 1 && i > mid) || (i == N && j > mid)){
                cout << "* ";
            }
            else{
    
                cout << "  ";
            }
        }
        cout << endl;
    }
}
