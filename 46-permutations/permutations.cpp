class Solution {
public:
    void get_permut(vector<int>& nums,int idx,vector<vector<int>> &temp){
        if(idx==nums.size()){
            temp.push_back(nums);
            return;
        }
        for(int i=idx;i<nums.size();i++){
            swap(nums[i],nums[idx]);
            get_permut(nums,idx+1,temp);
            swap(nums[i],nums[idx]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        get_permut(nums,0,res);
        return res;
    }
};