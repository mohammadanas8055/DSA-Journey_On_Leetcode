class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        unordered_set<int> stt(nums.begin(), nums.end());
        int longestChain = 0;
        for(int num:stt){
            int potentialLeader = num;
            if(stt.find(potentialLeader - 1) == stt.end()){
                int realLeader = potentialLeader;
                int curChain = 1;
                while(stt.find(realLeader + 1) != stt.end()){
                    curChain++;
                    realLeader++;
                }
                longestChain = max(longestChain, curChain);
            }
        }
        return longestChain;
    }
};