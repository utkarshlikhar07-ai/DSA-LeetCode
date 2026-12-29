class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int score=0;
        int best_score=INT_MIN;
        for (int i=0;i<nums.size();i++){
            score+=nums[i];
            best_score=max(best_score,score);
            if(score<0){
                score=0;
            }
        }
        return best_score;
    }
};