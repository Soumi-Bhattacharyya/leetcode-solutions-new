class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
    int i;
    vector<int> arr(n);
   for(i=0;i<n;i++){
       arr[i]=nums[i]*nums[i];
   }
   sort(arr.begin(), arr.end());
   return arr;
    }
};