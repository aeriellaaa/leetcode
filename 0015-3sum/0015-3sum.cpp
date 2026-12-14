class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        sort(nums.begin(),nums.end());
        map<vector<int>,int>mp;
        int n = nums.size();
        for(int i = 0;i < n -2 ; i ++){
            int j = i +1;
            int k = n -1;
            while (j < k){
                int sum =  nums[i] + nums[j] + nums[k];
                if (sum > 0){
                    k--;
                }
                else if (sum < 0){
                    j++;
                }
                else if(sum == 0){
                    mp[{nums[i],nums[j],nums[k]}]++;
                    j++;
                    k--;
                }
            }
        }
        vector<vector<int>>ans;
        for(auto it:mp){
            ans.push_back(it.first);
        }
        return ans;

    }
};