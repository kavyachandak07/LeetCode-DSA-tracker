class Solution {
public:
    void reverseString(vector<char>& s) {
        int l = 0, r=s.size()-1;
        for(int i=0; i<s.size()/2 ; i++){
            char temp = s[l];
            s[l]=s[r];
            s[r]= temp;
            l++;
            r--;
        }
    }
};