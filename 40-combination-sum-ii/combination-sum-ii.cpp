
class Solution {
public:

    void solve(vector<int>& candidates, int target,
               int start, vector<int>& current,
               vector<vector<int>>& result) {

        // Target reached
        if (target == 0) {
            result.push_back(current);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {

            // Skip duplicates at the same recursion level
            if (i > start && candidates[i] == candidates[i - 1])
                continue;

            // Since array is sorted, no need to continue
            if (candidates[i] > target)
                break;

            // Choose
            current.push_back(candidates[i]);

            // Move to next index because each element
            // can only be used once
            solve(candidates, target - candidates[i],
                  i + 1, current, result);

            // Backtrack
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates,
                                         int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> result;
        vector<int> current;

        solve(candidates, target, 0, current, result);

        return result;
    }
};
