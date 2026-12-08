class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       int n=nums.size();
       long long totalsum=0;
       vector<pair<long long,long long>>diffvals;
       for(int i=0;i<n;i++){
        totalsum+=nums[i];
       }
       //presum and postsum
       long long presum=0;//keep update 
       int st=0;
       while(st<n){
         long long postsum=0;
          presum+=nums[st];
          //average of presum
          long long avgpresum=presum/(st+1);
          postsum=totalsum-presum;
        long long avgpostsum = 0;
            if(st != n-1) {
                avgpostsum = postsum / (n-st-1);
            }
          long long diff=abs(avgpresum-avgpostsum);
         diffvals.push_back({diff,st});
         st++;
       }
       sort(diffvals.begin(),diffvals.end());
       return diffvals[0].second;
    }
};