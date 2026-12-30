class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
    //   int n=nums.size();
      unordered_map<int, int> freq;
      for(int num:nums){
        freq[num]++;
      }
      for(int num:nums){
        if(freq[num]>1){
            return true;
        }
      }
      return false;

    }
};