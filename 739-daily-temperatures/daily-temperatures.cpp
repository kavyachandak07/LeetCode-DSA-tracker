class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n= temperatures.size();
        vector<int> output(n);
        stack<pair<int,int>> temp;
        temp.push({temperatures[0],0});
        for(int i=0; i<n ; i++){
            if(temp.empty() || temp.top().first >= temperatures[i]){
                temp.push({temperatures[i], i});
                continue;
            }
            else{
                while(!temp.empty() && temp.top().first < temperatures[i]){
                    output[temp.top().second] = i - temp.top().second;
                    temp.pop();
                }
                temp.push({temperatures[i], i});

                }
            }
            if(!temp.empty()){
                while(!temp.empty()){
                    output[temp.top().second] = 0;
                    temp.pop();
                }
            }
            return output;

        

        
    }
};