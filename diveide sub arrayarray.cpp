class Solution {
public:
    int minimumCost(vector<int>& nums) {
        int min1=INT_MAX;
        int n=nums.size();
       for(int i=0;i<n-2;i++){
        for(int j=i+1;j<n-1;j++){
            int cost=nums[0]+nums[i+1]+nums[j+1];
            min1=min(cost,min1);
        }
       } 
       return min1;
    }
};