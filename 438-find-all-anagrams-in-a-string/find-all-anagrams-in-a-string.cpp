class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>ans;
        int n1=s.size();
        int n2=p.size();
        if(n2>n1) return ans;
        unordered_map<char,int>pmp;
        unordered_map<char,int>smp;
        for(int i=0;i<n2;i++)pmp[p[i]]++;
        for(int i=0;i<n2;i++) smp[s[i]]++;
        int j=0;
        for(int i=n2;i<=n1;i++){
            if(pmp==smp)ans.push_back(j);
            char temp=s[j];
            if(smp.find(temp)!=smp.end()){
                smp[s[j]]--;
                if(smp[s[j]]==0)smp.erase(temp);
            }
            j++;
            if(i<n1)smp[s[i]]++;
        }

      return ans;
    }
};