class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack <int>stk;

        for(auto s:tokens)
        {


            
            if(s=="+")
            {
                int m=stk.top();
                stk.pop();
                m=m+stk.top();
                stk.pop();
                stk.push(m);
            }

            else if(s=="-")
            {
                 int m=stk.top();
                stk.pop();
                m=stk.top()-m;
                stk.pop();
                stk.push(m);
                
            }
            else if(s=="*")
            {
                 int m=stk.top();
                stk.pop();
                m=m*stk.top();
                stk.pop();
                stk.push(m);

            }
            else if(s=="/")
            {
                 int m=stk.top();
                stk.pop();
                m=stk.top()/m;
                stk.pop();
                stk.push(m);

            }
            else
            {
                int m=stoi(s);
                stk.push(m);
            }
        }

        return stk.top();
        
    }
};
