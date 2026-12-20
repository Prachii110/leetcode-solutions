class Solution {
public:
    int myAtoi(string s) {
        int i=0;
        long ans=0;
        int sign=1;   // by default the sign will be positive

        while(i<s.size() && s[i]==' ') // skipping the spaces
        i++;

        if(i<s.size() && s[i]=='-')   // if negative , result should be negative
        {
            sign=-1;
            i++;
        }
        else if(i<s.size() && s[i]=='+')
        {
            i++;
        }

        while(i<s.size() && (isdigit(s[i])))
        {
            ans=ans*10+(s[i]-'0');    // subtracting the ASCII value of 0

            if(sign==1 && ans > INT_MAX)
            return INT_MAX;

            if(sign==-1 && -ans < INT_MIN)
            return INT_MIN;

            i++;
        }       

       return ans*sign;

    }
};