class Solution {
public:
    int smallestRepunitDivByK(int k) {
        int dec=0;
        if(k%2==0 || k%5==0)
        return -1;
        for(int i=1;i<=k;i++){
            dec=(dec*10+1)%k;
            if(dec==0)
            return i;
        }
        return -1;
    }
};