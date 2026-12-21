#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    
    int N;
    cin >> N;

    vector<int> score(N);

    for (int i = 0; i < N; i++) {
        cin >> score[i];
    }

    sort(score.begin(), score.end());

    int ans = INT_MAX;

    for (int i = 1; i < N; i++) {
        ans = min(ans, score[i] - score[i - 1]);
    }

    cout << ans << endl;

    return 0;
}

