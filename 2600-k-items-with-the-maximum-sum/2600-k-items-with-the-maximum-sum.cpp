class Solution {
public:
    int kItemsWithMaximumSum(int numOnes, int numZeros, int numNegOnes, int k) {
       int ans =0;
       int putone = min(k ,numOnes) ;
       ans+=putone;
       k-= putone;
        int putzero = min(k ,numZeros) ;
    //    ans+=putzero;
       k-= putzero;
        int putnegone = min(k ,numNegOnes) ;
       ans-=putnegone;
    //    k-= putnegone;

       return ans;

    }
};