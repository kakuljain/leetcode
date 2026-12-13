class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n=s.size();
        vector<int>suffix(n);
        suffix[n-1]=shifts[n-1];
        for(int i=n-2;i>=00;i--)
        {
            suffix[i]=(suffix[i+1]+shifts[i])%26;
        }
        for(int i=n-1;i>=0;i--)
        {
            char a=s[i];
            int b=suffix[i];
            char c = 'a' + (a - 'a' + b) % 26;
            s[i]=c;
        }
        return s;
    }
};