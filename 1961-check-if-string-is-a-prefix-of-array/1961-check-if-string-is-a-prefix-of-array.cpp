class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int count=0;
        int len=s.size();
        string str="";
        for(int i=0;i<words.size();i++){
            str+=words[i];
            count+=words[i].size();
            if(s.find(str)==0 && count==len){
                return true;
            }
                      
        }
        return false;
        
    }
};