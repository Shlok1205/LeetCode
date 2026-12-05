class Solution
{
public:
    string resultingString(string s)
    {
        string st="";

        for(char c:s)
        {
            if(!st.empty())
            {
                char t=st.back();

                if(abs(c-t)==1 || abs(c-t)==25)
                {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(c);
        }

        return st;
    }
};