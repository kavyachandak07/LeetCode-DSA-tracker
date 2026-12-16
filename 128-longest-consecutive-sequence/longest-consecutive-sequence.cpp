class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0 || nums.size() == 1) {
            return nums.size();
        }
        unordered_set<int> numsSet;
        numsSet.reserve(nums.size());
        for (int i = 0; i < nums.size(); i++) {
            numsSet.insert(nums[i]);
        }
        int maxSeq = 1;
        //dont take repeated value
        for (int number : numsSet) {
            if (numsSet.contains(number - 1)){continue;}
            else{
                int curr = 1, seq= number+1 ;
                while(numsSet.contains(seq)){
                    curr++;
                    seq++;
                }
                maxSeq = max(curr,maxSeq);
            }
        }
        return maxSeq;
    }
};