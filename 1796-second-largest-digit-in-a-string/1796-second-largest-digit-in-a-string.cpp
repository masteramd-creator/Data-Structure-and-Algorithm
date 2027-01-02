class Solution {
public:
    int secondHighest(string s) {
        vector<int> a;

        for (char c : s) {
            if (c == '0' || c == '1' || c == '2' || c == '4' || c == '3' ||
                  c == '5' || c == '6' || c == '7' || c == '8' ||
                c == '9') {
                int num = c - '0';
                if (find(a.begin(), a.end(), num) == a.end()) {
                    a.push_back(num);
                }
            }
        }
        if (a.size() < 2) {
            return -1;
        }
        sort(a.begin(), a.end());
        return a[a.size() - 2];
    }
};