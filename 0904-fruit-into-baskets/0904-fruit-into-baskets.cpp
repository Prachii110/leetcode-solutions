class Solution {
public:
    int totalFruit(vector<int>& s) {
        unordered_map<int , int>mp;
        int maxl=0;

        int i=0,j=0;
        while(j<s.size())
        {
            if(mp.contains(s[j]))
            {
                mp[s[j]]++;
            }
            else
            {

                if(mp.size()<2)  // because we can have only 2 different types of trees
                mp[s[j]]++;
                else
                {
                    mp[s[j]]++;
                    
                    while(mp.size()>2)
                    {
                        mp[s[i]]--;

                        if(mp[s[i]]==0)
                        {
                            mp.erase(s[i]);
        
                        }
                        i++;
                       
                    }
                    
                }
            }

            maxl = max(maxl, j-i+1);
            j++;
        }

        return maxl;
    }
};