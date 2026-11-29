class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st; //stores unique elements.
          for(int x : nums){
            st.insert(x);   // insert 
          }
          for(int x :st){
            int r =0;
            int temp=x;
            while(temp!=0){
                r = r*10+temp%10;
                temp/=10;
            }
            if(st.find(r)== st.end()){
                 return  x;
            }
          }
          return  -1;
    }
};