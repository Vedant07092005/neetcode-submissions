class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        vector<int> freq(nums.size()+1, 0);

        for(int num : nums) freq[num]++;

        int A = -1;

        for(int i = 1; i < freq.size(); i++){
            if(freq[i] > 1) A = i;
        }

        return A;
    }
};
