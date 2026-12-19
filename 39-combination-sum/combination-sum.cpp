
class Solution {
public:

    void backtrack(int start, int target,
                   vector<int>& candidates,
                   vector<int>& current,
                   vector<vector<int>>& result) {

        // Base case: target achieved
        if (target == 0) {
            result.push_back(current);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {

            // Candidate is too large
            if (candidates[i] > target)
                break;

            // Make a choice
            current.push_back(candidates[i]);

            // Explore further
            backtrack(i, target - candidates[i],
                      candidates, current, result);

            // Undo the choice
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum(
        vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> result;
        vector<int> current;

        backtrack(0, target, candidates, current, result);

        return result;
    }
};
