class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char,int>m;int vans=0;int cans=0; 
        for(int i=0;i<s.size();i++){
            m[s[i]]++;
        }
        for(auto i:m){
            if(i.first=='a'||i.first=='e'||i.first=='i'||i.first=='o'||i.first=='u'){
                if(i.second>vans){
                    vans=i.second;
                }
            }else{
                if(i.second>cans){
                    cans=i.second;
                }
            }
        }return(vans+cans);
    }
};
