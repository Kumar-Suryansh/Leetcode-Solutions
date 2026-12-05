class Solution {
public:
    string resultingString(string s) {
        string stack;
        for(char c:s)
        {
            if(!stack.empty())
            {
                int val=abs(stack.back()-c);
                if(val==1| val==25)
                {
                    stack.pop_back();
                    continue;
                }
            }
            stack.push_back(c);
        }
        return stack;

    }
};