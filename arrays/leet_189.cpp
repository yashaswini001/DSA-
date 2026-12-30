class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        //handle empty array
        if(n==0) return;
        //handle k>n
        k = k % n;
        vector<int> temp(k);
        //store last k elements in temp
        for(int i=0;i<k;i++){
            temp[i]=nums[n-k+i];
        }
        //shift k positions to the right 
        for(int i=n-k-1;i>=0;i--){
            nums[i+k]=nums[i];
        }

        //copy from temp to the front
        for(int i=0;i<temp.size();i++){
            nums[i]=temp[i];
        }
    }
};