class Solution {
public:
    pair<int,int> expand(int left, int right, string& s) {
        while(left >= 0 && right < s.size() && s[left] == s[right]) {
            left--;
            right++;
        }

        return {left + 1, right - 1};
    }

    string longestPalindrome(string s) {
        int start = 0, end = 0;

        for(int i = 0; i < s.size(); i++) {
            auto [l1, r1] = expand(i, i, s);
            auto [l2, r2] = expand(i, i + 1, s);

            if(r1 - l1 > end - start)
                start = l1, end = r1;

            if(r2 - l2 > end - start)
                start = l2, end = r2;
        }

        return s.substr(start, end - start + 1);
    }
};