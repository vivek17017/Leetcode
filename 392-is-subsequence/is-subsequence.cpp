class Solution {
public:
    bool isSubsequence(string s, string t) {
        int len=s.length();
        int temp=0,j=0;
        for(int i=0;i<t.length();i++)
        {
            if(s[j]==t[i])
            {
                temp++;
                j++;
            }
        }
        return temp==len;
    }
};