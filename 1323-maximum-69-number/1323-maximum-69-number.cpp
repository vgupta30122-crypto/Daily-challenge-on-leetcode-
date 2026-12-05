class Solution {
public:
    int maximum69Number (int num) {
         int temp = num;
         int p =1;
         int left =0;
         while(temp>0){
            int digit = temp%10;
            if(digit ==6){
                left = p ;


            }
            temp /=10;
            p *=10;

         }
         return num +(3*left);

    }
};