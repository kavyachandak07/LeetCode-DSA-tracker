class Solution {
public:
    int maxArea(vector<int>& height) {
        int l =0 , r= height.size()-1, maxWater=0;
        while(l<r){
            int waterHere= (r-l)*min(height[l] , height[r]);
            maxWater = max(maxWater, waterHere);
            if(height[l] < height[r]){l++; continue;}
            else if(height[l] > height[r]){ r--; continue;}
            else{
                if( (l+1<r-1)){
                    if( height[l+1] > height[r-1]){l++;}
                    else{r--;}
                }
                else{break;}
            }
        }
        return maxWater;
    }
};

//water in a container =  (r-l)*min(h[l] , h[r])


