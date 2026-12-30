class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        unordered_map<long long, int> mpp;
        long long sum = 0;
        int count = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];

            if(sum == k){
                count++;
            }
            long long pre = sum - k;

            if(mpp.find(pre) != mpp.end()){
                int inc = mpp[pre];
                count += inc;
            }
            mpp[sum]++;
        }
        return count;
    }
};