#include <bits/stdc++.h>
using namespace std;

// ==========================================
// APPROACH 1: Store all lengths separately
// ==========================================

class SolutionApproach1 {
public:

    string encode(vector<string>& strs) {
        if (strs.empty()) return "";

        vector<int> sizes;

        for (string s : strs) {
            sizes.push_back(s.size());
        }

        string res;

        for (int s : sizes) {
            res.append(to_string(s));
            res.push_back(',');
        }

        res.push_back('#');

        for (string s : strs) {
            res.append(s);
        }

        return res;
    }

    vector<string> decode(string s) {
        if (s.empty()) return {};

        vector<int> sizes;
        vector<string> res;

        int i = 0;

        while (s[i] != '#') {
            int j = i;

            while (s[j] != ',') {
                j++;
            }

            sizes.push_back(stoi(s.substr(i, j - i)));
            i = j + 1;
        }

        i++;

        for (int sz : sizes) {
            res.push_back(s.substr(i, sz));
            i += sz;
        }

        return res;
    }
};


// ==========================================
// APPROACH 2: Length prefix for every string
// ==========================================

class SolutionApproach2 {
public:

    string encode(vector<string>& strs) {
        string res;

        for (string s : strs) {
            res.append(to_string(s.size()));
            res.push_back('#');
            res.append(s);
        }

        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;

        int i = 0;

        while (i < s.size()) {
            int j = i;

            while (s[j] != '#') {
                j++;
            }

            int length = stoi(s.substr(i, j - i));

            i = j + 1;
            j = i + length;

            res.push_back(s.substr(i, length));

            i = j;
        }

        return res;
    }
};