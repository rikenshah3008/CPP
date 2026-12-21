#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();

        // 1. Count how many times each letter appears
        int freq[26] = {0};
        for (int i = 0; i < n; i++) {
            freq[s[i] - 'a']++;
        }

        // 2. Build the answer one letter at a time
        string ans = "";
        bool possible = true;

        for (int step = 0; step < n; step++) {
            int best_letter = -1;
            int max_count = 0;

            // Find the most frequent letter that is NOT the same as the last added letter
            for (int c = 0; c < 26; c++) {
                if (freq[c] > max_count) {
                    if (ans.empty() || ans.back() != ('a' + c)) {
                        max_count = freq[c];
                        best_letter = c;
                    }
                }
            }

            // If no valid letter can be placed, it's impossible
            if (best_letter == -1) {
                possible = false;
                break;
            }

            // Add the chosen letter and reduce its count
            ans += ('a' + best_letter);
            freq[best_letter]--;
        }

        if (possible) {
            cout << ans << "\n";
        } else {
            cout << "-1\n";
        }
    }
    return 0;
}
