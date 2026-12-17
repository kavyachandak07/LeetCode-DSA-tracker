class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> op;
        for(auto x : tokens){
            if(x == "*" || x == "/" || x == "+" ||x == "-"){
                int A = op.top();
                op.pop();
                int B = op.top();
                int result;
                op.pop();
                if(x=="*"){result = A*B;}
                else if(x == "/") {result = B/A;}
                else if(x == "+"){result = A+B;}
                else{result = B -A;}
                op.push(result);
            }
            else{
                op.push(stoi(x));
            }
        }
        return op.top();
    }
};



