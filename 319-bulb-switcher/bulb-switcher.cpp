class Solution {
public:
    int bulbSwitch(int n) {
        int a=0;
        if(n==0) return 0;
        if(n==1) return 1;
        for(int i=1;i<=n;i++)
        {
            if(i*i<=n)
            a++;
            if(i*i>n)
            break;
        }
        return a;
    }
};