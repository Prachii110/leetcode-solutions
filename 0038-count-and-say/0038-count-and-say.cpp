class Solution {
public:

    string calculate(string s,string &ans)
    {
        int j=0;     

        for(int i=1;i<s.size();)
        {
            if(s[i]==s[j])
            i++;
            else
            {
                ans+=to_string(i-j);    // numkber of times the value occurs
                ans+=s[j];
                j=i;
                i++;
            }
        }

        int cnt=0;
        char val=s[j];
        while(j<s.size())
        {
            cnt++;
            j++;
        }

        ans+=to_string(cnt);
        ans+=val;

        return ans;
    }

    string countAndSay(int n) {
        string ans;
        if(n==1)
        return "1";   // base case

        string s=countAndSay(n-1);

        return calculate(s,ans);  // helper function
    }
};