class Solution {
public:
    void get_suitable_candidates(vector<int>&candidates,vector<int>&temp,vector<vector<int>>&res,int index,int target,int sum){
        if(sum>=target||index==candidates.size()){
            if(sum==target) res.push_back(temp);
            return;
        }
        sum+=candidates[index];
        temp.push_back(candidates[index]);
        get_suitable_candidates(candidates,temp,res,index+1,target,sum);
        sum-=candidates[index];
        temp.pop_back();
        while(index+1<candidates.size()&&candidates[index]==candidates[index+1]){
            index++;
        }
        get_suitable_candidates(candidates,temp,res,index+1,target,sum);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int>temp;
        vector<vector<int>> res;
        sort(candidates.begin(), candidates.end());
        get_suitable_candidates(candidates,temp,res,0,target,0);
        return res;
    }
};