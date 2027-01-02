class Solution {
public:
    int solve(vector<int>& stones,int index,int target,vector<vector<int>>&dp){
        if(target == 0){
            return 0;
        }

        if(index == stones.size()){
            return 0;
        }

        if(dp[index][target] != -1){
            return dp[index][target];
        }

        int pick = 0;

        if(stones[index] <= target){
            pick = stones[index] + solve(stones,index+1,target-stones[index],dp);
        }

        int notpick = solve(stones,index+1,target,dp);
        dp[index][target] = max(pick,notpick);
        return dp[index][target];


    }

    
    int lastStoneWeightII(vector<int>& stones) {
        int sum = 0;
        for(int i = 0;i < stones.size();i++){
            sum = sum + stones[i];
        }

        int target = sum /2;
        vector<vector<int>>dp(stones.size(),vector<int>(target+1,-1));
        int best =  solve(stones,0,target,dp);

        return abs(sum - 2*best);

    }
};