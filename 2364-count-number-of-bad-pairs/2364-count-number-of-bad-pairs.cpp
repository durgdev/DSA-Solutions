class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        unordered_map<int ,int>mp;
        long long n=nums.size();
        long long t=(n*(n-1))/2;
        long long cnt=0;
        for(int i=0;i<n;i++){
            if(mp.find(nums[i]-i)!=mp.end()){

               cnt+=mp[nums[i]-i];
                 mp[nums[i]-i]++;

            }
            else{
                mp[nums[i]-i]++;
            }
        }
        cout<<cnt<<endl;
        return t-cnt;
    }
};