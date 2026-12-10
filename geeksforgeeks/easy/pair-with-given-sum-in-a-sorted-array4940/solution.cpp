
class Solution {
  public:
    int countPairs(vector<int> &arr, int target) {
        // Complete the function
        int start=0,end=arr.size()-1,count=0;
        while(start<end){
            int sum=arr[start]+arr[end];
            if(sum<target)start++;
            else if(sum>target)end--;
            else{
                int el1=arr[start],el2=arr[end];
                int c1=0,c2=0;
                while(start<=end&&arr[start]==el1){
                    c1++;
                    start++;
                }
                while(start<=end&&arr[end]==el2){
                    c2++;
                    end--;
                }
                if(el1==el2)count+=c1*(c1-1)/2;
                else count+=c1*c2;
            }
        }
        return count;
    }
};
