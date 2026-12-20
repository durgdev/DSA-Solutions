class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        int cnt=0;
        for(auto it:nums){
            if(mp.find(it)!=mp.end()){
                cnt++;
            }
            else{
                mp[it]++;
            }
        }

        return cnt;
    }
};