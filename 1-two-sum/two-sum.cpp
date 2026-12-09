class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int x= 234;
    unordered_map<int,int>m;
    int n = nums.size();
    for(int i =0;i<n;i++){
        m[nums[i]] = i;
    }
    for(int i =0;i<n;i++){
        int fnd = target - nums[i];
        if(m.count(fnd) && m[fnd]!=i){
            return {i,m[fnd]};
        }
    }
    return {-1,-1};
    }
};