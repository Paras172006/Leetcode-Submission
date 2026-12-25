class NumArray {
public:
vector<int> prefix;

     NumArray(vector<int>& nums) {
        prefix.resize(nums.size());
        if(nums.empty()) return ;
        prefix[0] = nums[0];
      for(int i = 1;i<nums.size();i++){
         prefix[i] = prefix[i-1]+nums[i];
      }  

    //   return null;
    }
    
    int sumRange(int left, int right) {
        int sum = 0;
        if(left-1 < 0){
            sum = prefix[right];
        }
        else{
            sum = prefix[right]-prefix[left-1];
        }
        return sum;
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */