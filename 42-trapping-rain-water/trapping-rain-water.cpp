class Solution {
public:
    int trap(vector<int>& height) {
        int l=0, r=height.size()-1;
        int waterLevel = 0;
        int water = 0;
        bool lastChangedLeft = true;
        bool lastChangedRight=true;
        while(l<r){
            if( lastChangedLeft && waterLevel >= height[l]){water += waterLevel - height[l];}
            if( lastChangedRight && waterLevel >= height[r]){water += waterLevel - height[r];}

            waterLevel = max(waterLevel, min(height[l], height[r]));

            if(height[l] > height[r]){
                    r--;
                    lastChangedRight = true;
                    lastChangedLeft = false;
                    if(l==r){return water;}
                }
            else if(height[l] < height[r]){ 
                l++;
                lastChangedRight = false;
                lastChangedLeft = true;
                if(l==r){return water;}
            }
            else{
                l++; r--;
                lastChangedLeft = true;
                lastChangedRight=true;
            }

        }
        if((l==r) && (waterLevel >= height[l])){water += waterLevel - height[l];}
        return water;
    }
};


