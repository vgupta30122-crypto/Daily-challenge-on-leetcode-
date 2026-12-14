// class Solution {
// public:
//     int minimumOperations(vector<int>& nums) {

//      set<int > st;
//      int n = nums.size();
//      for(int i=0;i<n ;i++){
//         if(nums[i]>0 ){
//             st.insert(nums[i]);
//         }
//      }
//         return st.size();

//      }
// };

  class Solution {
public:
 int minimumOperations(vector<int>& nums) {

    int n = nums.size();
        // int count =0;
        int ans=0;
        while(true){

            int mini  = INT_MAX;
            // FIND SMALLEST ELE
        for(int i=0;i<n;i++){
            if(nums[i] > 0){  
                mini = min(mini, nums[i]);
            }
        }
    
        if(mini == INT_MAX){
            break;
        }
         for(int i=0;i<n ;i++){
             if(nums[i]>0) {
                nums[i]-= mini;
                }
            }
       ans++;
        } 
         return ans;
 }
};
