class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        int max1 = -1, max2 = -1;
        for(int i=0;i<arr.size();i++){
            int curr = arr[i];
            if(curr>max1){
                max2 = max1;
                max1 = curr;
            }
            else if(curr>max2 && curr<max1){
                max2 = curr;
            }
        }
        return max2;
        
    }
};