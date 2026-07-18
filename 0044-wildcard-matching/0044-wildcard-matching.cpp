#include <string>

class Solution {
public:
    bool isMatch(std::string s, std::string p) {
        int sIdx = 0, pIdx = 0;
        int matchIdx = 0, starIdx = -1;
        int sLen = s.length(), pLen = p.length();

        while (sIdx < sLen) {
            // Case 1: Characters match, or pattern has '?'
            if (pIdx < pLen && (p[pIdx] == s[sIdx] || p[pIdx] == '?')) {
                sIdx++;
                pIdx++;
            }
            // Case 2: Pattern has '*', record the position of '*' and the current match point
            else if (pIdx < pLen && p[pIdx] == '*') {
                starIdx = pIdx;
                matchIdx = sIdx;
                pIdx++; // Advance pattern pointer to see if next character matches
            }
            // Case 3: Last pattern pointer was '*', back up and advance string pointer
            else if (starIdx != -1) {
                pIdx = starIdx + 1;
                matchIdx++;
                sIdx = matchIdx;
            }
            // Case 4: No match, and no active '*' to backtrack to
            else {
                return false;
            }
        }

        // Check for remaining characters in pattern (they must all be '*')
        while (pIdx < pLen && p[pIdx] == '*') {
            pIdx++;
        }

        return pIdx == pLen;
    }
};