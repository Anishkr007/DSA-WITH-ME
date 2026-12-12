class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element(weights.begin(),weights.end());
        int high=accumulate(weights.begin(),weights.end(),0);

        while(low<=high){
            int mid=low+(high-low)/2;

            int req_days=1;
            int rem=0;

            for(int x : weights){
                if(rem+x<=mid){
                    rem+=x;
                }else{
                    req_days++;
                    rem=x;
                }

            }
            if(req_days<=days){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};