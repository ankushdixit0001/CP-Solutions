class Solution {
  public:
    vector<int> findMajority(vector<int>& arr) {
        // Code here
        
        int k=arr.size()/3;
        vector<int> ans;
        
        //using hashmap
        /*unordered_map<int,int> freq;
        for(int num:arr){
            freq[num]++;
        }
        
        for(auto& pair:freq){
            if(pair.second>k){
                ans.push_back(pair.first);
            }
        }
        return ans;*/
        
        
        
        //using moore's voting algorithm
        int count1=0, count2=0;
        int cand1=INT_MIN, cand2=INT_MIN;
        
        for(int el:arr){
            if(el==cand1){
                count1++;
            } else if(el==cand2){
                count2++;
            } else if(count1==0){
                cand1=el;
                count1=1;
            } else if(count2==0){
                cand2=el;
                count2=1;
            } else{
                count1--;
                count2--;
            }
        }
            
        count1=count2=0;
        for(int num:arr){
            if(num==cand1) count1++;
            else if(num==cand2) count2++;
        }
            
        if(count1>k) ans.push_back(cand1);
        if(count2>k&&cand1!=cand2) ans.push_back(cand2);
        
        sort(ans.begin(),ans.end());
        
        return ans;
    }
};