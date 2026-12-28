class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int CurSum = 0, res = 0;
        unordered_map<int, int> PrefixSum;
        PrefixSum[0] = 1;

        for(int num : nums){
            CurSum += num;
            int diff = CurSum - k;
            res += PrefixSum[diff];
            PrefixSum[CurSum] ++;
        }
        return res;
    }
};