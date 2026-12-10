// User function Template for C++

class Solution {
  public:
    int countSubarrays(vector<int> &arr, int k) {
        unordered_map<int, int> sumMap;
        int count = 0;
        int Sum = 0;
    
        for (int i=0;i<arr.size();i++) {
            Sum += arr[i];
            if(Sum==k) count++;
            if (sumMap.find(Sum - k) != sumMap.end()) {
                count += sumMap[Sum - k];
            }
            sumMap[Sum]++;
        }
        return count;
    }
};
