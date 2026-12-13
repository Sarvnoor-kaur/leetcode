class Solution {
public:
    string replaceDigits(string s) {

        string t="";
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                int num=s[i]-'0';
                char ch=s[i-1];
                char newch=((ch-'a')+num)%26+'a';
                t+=newch;
            }else{
                t+=s[i];
            }
            
        }
        return t;
        
    }
};