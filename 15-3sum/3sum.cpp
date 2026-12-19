class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> output;
        for(int i=0; i<nums.size(); i++){
            if(i>0 && nums[i-1] == nums[i]){continue;}
            if(nums[i] > 0){break;}

            int target = -1*nums[i];
            int l= i+1, r= nums.size()-1;
            while(l<r){
                if(nums[l] + nums[r] == target){
                    output.push_back( {nums[i], nums[l], nums[r]} );
                    l++; r--;
                    while( l<r && nums[l-1] == nums[l]){l++;}
                    while( l<r && nums[r+1] == nums[r]){r--;}
                }
                else if(nums[l] + nums[r] < target){l++;}
                else{r--;}
            }
        }
        return output;
    }
};



