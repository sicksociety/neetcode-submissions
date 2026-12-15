class Solution {
public:
    bool goodsplit(vector<int> nums,int k , int maxi ){
        int acc=0;
        int sub=1;
        for(int i : nums){
            acc+=i;
            if (acc>maxi){
                sub++;
                acc=i;
                if (sub>k){
                    return false;
                }
            }
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int l = *std::max_element(std::begin(nums), std::end(nums));
        int r= std::accumulate(nums.begin(), nums.end(), 0);
        int res=0;
        while (l<=r){
            
            int mid = (l+r)/2;
            if (goodsplit(nums,k,mid)){
                res=mid;
                r=mid-1;
            }
            else {
                l=mid+1;
            }
        }
        return res;
    }
};