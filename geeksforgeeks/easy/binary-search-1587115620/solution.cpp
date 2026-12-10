// User function template for C++

class Solution {
  public:
    int binarysearch(vector<int> &arr, int k) {
        int start=0;
        int end=arr.size()-1;
        while(start<=end){
            int mid = (start+end)/2;
            if(arr[mid]==k){
                return mid;
            }
            else if(k>arr[mid]){
                start=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        return -1;
    }
};
