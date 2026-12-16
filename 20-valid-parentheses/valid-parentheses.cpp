class Solution {
public:
    bool isValid(string s) {
        stack<int> st;
        for(auto x : s){
            if(x == '(' || x == '[' || x == '{'){
                st.push(x);
            }
            else{
                if(st.empty()){return false;}

                if(
                    (x == ')' && st.top() != '(') ||
                    (x == ']' && st.top() != '[') ||
                    (x == '}' && st.top() != '{')
                ){return false;}
                else{ st.pop();}
            }
        }
        if(st.empty()){return true;}
        else{ return false;}
        
    }
};