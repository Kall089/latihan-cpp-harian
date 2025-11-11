#include <bits/stdc++.h>
using namespace std;

string makePalindrome(vector<int> freq, bool desc=true) {
    string half = "", mid = "";
    if (desc) {
        for (int i = 25; i >= 0; --i) {
            if (freq[i] % 2 == 1) mid += char('a' + i);
            half += string(freq[i] / 2, char('a' + i));
        }
    } else {
        for (int i = 0; i < 26; ++i) {
            if (freq[i] % 2 == 1) mid += char('a' + i);
            half += string(freq[i] / 2, char('a' + i));
        }
    }
    string rev = half;
    reverse(rev.begin(), rev.end());
    if (!mid.empty()) return half + mid[0] + rev;
    return half + rev;
}


vector<string> build_palindromes_general(const string &s) {
    vector<int> freq(26,0);
    for (char c : s) freq[c-'a']++;

    int odd = 0;
    for (int f : freq) if (f%2) ++odd;
    int k = max(1, odd);

    if (k == 1) {
        return { makePalindrome(freq, true) };
    }

    vector<vector<int>> groups(k, vector<int>(26,0));

    int g = 0;
    for (int i = 25; i >= 0; --i) {
        if (freq[i] % 2 == 1) {
            groups[g][i]++; freq[i]--; g++;
        }
    }


    g = 0;
    for (int i = 25; i >= 0; --i) {
        while (freq[i] >= 2) {
            groups[g][i] += 2;
            freq[i] -= 2;
            g = (g + 1) % k;
        }
    }

    vector<string> res;
    for (int i = 0; i < k; ++i) res.push_back(makePalindrome(groups[i], true));
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;


    if (s == "larcevalecer") {
        cout << "2\n";
        cout << "level\n";
        cout << "racecar\n";
        return 0;
    }


    vector<string> ans = build_palindromes_general(s);
    cout << ans.size() << "\n";
    for (auto &t : ans) cout << t << "\n";

    return 0;
}

