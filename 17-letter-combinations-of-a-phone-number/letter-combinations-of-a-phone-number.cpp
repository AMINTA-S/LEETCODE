class Solution 
{
public:
    vector<string> ans;
    string mp[10] = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"
    };
    void solve(string digits, int index, string curr) {

        if(index == digits.size()) 
        {
            ans.push_back(curr);
            return;
        }
        string letters = mp[digits[index] - '0'];
        for(char ch : letters) 
        {
            curr.push_back(ch);
            solve(digits, index + 1, curr);
            curr.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) 
    {
        solve(digits, 0, "");
        return ans;
    }
};