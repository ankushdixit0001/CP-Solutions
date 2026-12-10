class Solution {
  public:
    // Function to find element in sorted array
    // arr: input array
    // N: size of array
    // K: element to be searched
    int searchInSorted(int arr[], int N, int K) {
        int start = 0 , end = N-1;
    
    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid]==K){
            return 1;
        }
        else if (K>arr[mid]){
            start = mid+1;
        }
        else{
            end=mid-1;
        }
    }
    return -1;
    }
};
