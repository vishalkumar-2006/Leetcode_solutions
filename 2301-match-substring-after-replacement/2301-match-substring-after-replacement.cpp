class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size(), m=sub.size();
        bool can[128][128]={};
        for(auto& k:mappings){
            can[k[0]][k[1]]=true;
        }
        for(int i=0;i+m<=n;i++){
            int j=0;
            while(j<m && (s[i+j]==sub[j] || can[sub[j]][s[i+j]])) j++;
            if(j==m) return true;
        }
        return false;
    }
};