class Solution {
public:
    void calculate_combination_2(vector<vector<int>> &res,vector<int>&temp,int number,int k,int n,int sum){
        if(number>=10||temp.size()>k||sum==n){
            if(sum==n&&temp.size()==k) res.push_back(temp);
            return;
        }
        temp.push_back(number);
        sum+=number;
        calculate_combination_2(res,temp,number+1,k,n,sum);
        temp.pop_back();
        sum-=number;
        calculate_combination_2(res,temp,number+1,k,n,sum);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> res;
        vector<int>temp;
        calculate_combination_2(res,temp,1,k,n,0);
        return res;
    }
};