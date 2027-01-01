class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int el, count=0;

        for(int i=0;i<n;i++){
            if(count==0){
                count++;
                el=nums[i];
            } else if(el==nums[i]){
                count++;
            } else {
                count--;
            }
        }

        int check=0;
        for(int i=0;i<n;i++){
            if(nums[i]==el) check++;
        }

        if(check>(n/2)) return el;
        
        return -1;
    }
};