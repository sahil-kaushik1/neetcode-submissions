class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int>mp;
        for(char c:s1){
            mp[c]++;
        }
        int l=0;
        int count=0;
        int i=0;
        while(i<s2.size()){
            if(mp[s2[i]] != 0){
                count++;
                mp[s2[i]]--;
                i++;
                if(count==s1.size())return true;
            }
            else{
                for(int k=l;k<i;k++){
                    mp[s2[k]]++;
                }
                l++;
                i=l;
                count=0;
            }
        }
        return false;
        
    }
};
