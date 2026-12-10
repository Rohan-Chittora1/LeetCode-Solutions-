class Solution {
public:
   void makeCombination(vector<int>& candidates, int target, int index,
                        vector<int>& subset, int sum,
                        vector<vector<int>>& res) {
       int n = candidates.size();
       if (sum == target) {
           res.push_back(subset);
           return;
       }
       if (index >= n || sum > target) {
           return;
       }
       subset.push_back(candidates[index]);
       makeCombination(candidates, target, index, subset,
                       sum + candidates[index], res); // take
       subset.pop_back();
       makeCombination(candidates, target, index + 1, subset, sum,
                       res); // skip
   }
   vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
       vector<vector<int>> res;
       vector<int> subset;
       makeCombination(candidates, target, 0, subset, 0, res);
       return res;
   }

   // public:
   //     void makeCombination(vector<int>& candidates, int target, int idx,
   //                          vector<int>& comb, int total,
   //                          vector<vector<int>>& res) {
   //         if (total == target) {
   //             res.push_back(comb);
   //             return;
   //         }

   //         if (total > target || idx >= candidates.size()) {
   //             return;
   //         }

   //         comb.push_back(candidates[idx]);
   //         makeCombination(candidates, target, idx, comb, total +
   //         candidates[idx],
   //                         res);
   //         comb.pop_back();
   //         makeCombination(candidates, target, idx + 1, comb, total, res);
   //     }
};