class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        //your code goes here
        int count = 0;
        unordered_map<int,int> mpp;
        int sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];

            if(sum == goal){
                count++;
            }
            int req = sum - goal;
            auto it = mpp.find(req);
            if(it != mpp.end()){
                count += it -> second;
            }
            mpp[sum]++;
        }
        return count;
    }
};