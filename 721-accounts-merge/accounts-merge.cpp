class Solution {
    class Disjointset{
     vector<int>rank,parent;
     public:
     Disjointset(int n){
        rank.resize(n+1,0);
        parent.resize(n+1,0);
        for(int i=0;i<n;i++)parent[i]=i;
     }
     int ulparent(int node){
        if(node==parent[node]) return node;
        return parent[node]=ulparent(parent[node]);
     }
     void unionbyrank(int u,int v){
        int up=ulparent(u);
        int vp=ulparent(v);
        if(up==vp) {
            return;
        }
        if(rank[up]>rank[vp]){
            parent[vp]=up;
        }
        else if(rank[up]<rank[vp]){
            parent[up]=vp;
     }
     else{
        parent[vp]=up;
        rank[up]++;
     }
     }
    };
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
         int n=accounts.size();
         unordered_map<string,int>mailtonode;
         Disjointset ds(n);
         for(int i=0;i<n;i++){
            for(int j=1;j<accounts[i].size();j++){
                if(mailtonode.find(accounts[i][j])!=mailtonode.end()){
                    ds.unionbyrank(i,mailtonode[accounts[i][j]]);
                }
                else{
                    mailtonode[accounts[i][j]]=i;
                }
            }
         }
         //make list
         vector<vector<string>>mergelist(n);
         for(auto it : mailtonode){
            string mail=it.first;
            int node=ds.ulparent(it.second);
            mergelist[node].push_back(mail);
         }
         vector<vector<string>>ans;
         for(int i=0;i<n;i++){
            vector<string>temp;
            if(mergelist[i].size()==0) continue;
            temp.push_back(accounts[i][0]);
            sort(mergelist[i].begin(),mergelist[i].end());
             for(int j=0;j<mergelist[i].size();j++){
                temp.push_back(mergelist[i][j]);
             }
             ans.push_back(temp);
         }
         return ans;
    }
};