class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(char c:s){
            if(!st.empty()){
                int diff=abs(st.top()-c);
                if(diff==1||diff==25){
                    st.pop();
                    continue;
                }
            }
            st.push(c);
        }

        string u="";
        while(!st.empty()){
            u+=st.top();
            st.pop();
        }
        reverse(u.begin(),u.end());
        return u;
    }
};