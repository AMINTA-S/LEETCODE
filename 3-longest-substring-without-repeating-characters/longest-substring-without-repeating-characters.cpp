class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int maxLength = 0;

        unordered_set<char> seen;

        for (int right = 0; right < s.length(); right++) {

            // If duplicate is found, remove characters
            // from the left until duplicate is gone
            while (seen.find(s[right]) != seen.end()) {
                seen.erase(s[left]);
                left++;
            }

            seen.insert(s[right]);

            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};