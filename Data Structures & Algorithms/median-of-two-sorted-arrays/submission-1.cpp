class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) return findMedianSortedArrays(nums2, nums1);

        int m = nums1.size(), n = nums2.size();
        int total = m + n;
        double pos_inf = std::numeric_limits<double>::infinity();
        double neg_inf = -std::numeric_limits<double>::infinity();
        int half = total / 2;
        int l = 0;
        int r = m;
        while (l <= r) {
            int i = (l + r) / 2;   
            int x = half - i;      

            double left1  = i > 0 ? nums1[i-1] : neg_inf;
            double right1 = i < m ? nums1[i]   : pos_inf;
            double left2  = x > 0 ? nums2[x-1] : neg_inf;
            double right2 = x < n ? nums2[x]   : pos_inf;

            if (left1 <= right2 && left2 <= right1) {
                if (total % 2 == 0)
                    return (max(left1, left2) + min(right1, right2)) / 2;
                else
                    return min(right1, right2);
            }
            else if (left1 > right2) {
                r = i - 1;   
            }
            else {
                l = i + 1;
            }
        }
        return 0.0;
    }
};