public:
    int maxProduct(vector<int>& nums) {
        int max1 = -1, max2 = -1;
        for(int i=0;i<nums.size();i++){
            int curr = nums[i];
            if(curr>=max1){
                max2 = max1;
                max1 = curr;
            }
            else if(curr>max2 && curr<max1){
                max2 = curr;
            }
        }
        return ((max1-1)*(max2-1));
    }
};