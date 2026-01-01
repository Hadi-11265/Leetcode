class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        bool flag = true;
        for (char c : s)
        {
            if(c == '(' || c == '{' || c == '[' )
            {
                st.push(c);
            }
            else
            {
                if(st.empty())
                {
                flag = false;
                break;
                }
                else
                {
                char x = st.top();
                    st.pop();
                    if(c == ')' && x != '(' || c=='}' && x != '{' || c == ']' && x != '[') 
                    {
                        flag = false;
                        break;
                    }
                }
            }
        }
        if(!st.empty())
        {
            return false;
        }
        if(flag)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};