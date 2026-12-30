class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int count=0;
        unordered_map<string,int>map;
        for(int i=0;i<arr.size();i++){
            map[arr[i]]++;
        }
        string str="";
        for(auto &c:arr){
            if(map[c]==1){
                count++;
                if(count==k){
                    return c;
                }
            }
            
            

        }
        return "";

        
    }
};