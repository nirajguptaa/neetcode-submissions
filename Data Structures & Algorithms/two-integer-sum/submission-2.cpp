// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         vector<int>ans;
//         int len=nums.size();
//         for(int i=0;i<len;i++){
//             for(int j=i+1;j<len;j++){
//                 if(nums[i]+nums[j]==target){
//                     ans.push_back(i);
//                     ans.push_back(j);
//                     return ans;
//                 }
//             }
//         }
//         return ans;
//     }
// };

class Solution{
public :
    vector<int>twoSum(vector<int>& nums,int target){
        int n=nums.size();
        unordered_map<int,int>niraj;
        for(int i=0;i<n;i++){
            int comp=target-nums[i];
            if(niraj.find(comp)!=niraj.end()){
                return {niraj[comp],i};
            }
            niraj.insert({nums[i],i});
        }
        return {};
    }
};