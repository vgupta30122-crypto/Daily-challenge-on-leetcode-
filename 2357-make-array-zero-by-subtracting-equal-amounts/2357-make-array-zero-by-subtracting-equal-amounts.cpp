class Solution {
public:
    int minimumOperations(vector<int>& nums) {
    //     int n = nums.size();
    //     int count =0;
    //     int idx ;
    //     int ans=0;

    //     for(int i=0;i<n;i++){
    //         if(nums[i] ==0){
    //             then kuch nhi krna hai 
    //           kisi ko ++ krna hai 
    //         }
    //         then check if(nums[i]>0) 
    //         then substract from array opetation like 1 2 3 



    //     }
    //     return ans;

    // }

     set<int > st;
     int n = nums.size();
     for(int i=0;i<n ;i++){
        if(nums[i]>0 ){
            st.insert(nums[i]);
        }
     }
        return st.size();

     }
};