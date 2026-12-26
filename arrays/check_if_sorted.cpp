//QUESTION ON GFG
// 1. traverse array
// 2. if next element is greater than/ equal to current for every i, array is sorted
// 3. if sorted, return true
// 4. if not, return false

class Solution {
  public:
    bool isSorted(vector<int>& arr) {
        for(int i=1;i<arr.size();i++){
            int curr = arr[i];
            if(curr>=arr[i-1]){
                continue;
            }
            else{
                return false;
                break;
            }
        }
        return true;
    }
};