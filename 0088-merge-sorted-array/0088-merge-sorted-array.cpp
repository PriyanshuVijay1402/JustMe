
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> nums(m+n);

        int n1 = 0;
        int n2 = 0;
        int i = 0;

        while(n1 < m && n2 < n) {
            if(nums1[n1] <= nums2[n2]) {
                nums[i] = nums1[n1];
                n1++;
            }
            else {
                nums[i] = nums2[n2];
                n2++;
            }
            i++;
        }

        while(n1 < m) {
            nums[i] = nums1[n1];
            i++;
            n1++;
        }

        while(n2 < n) {
            nums[i] = nums2[n2];
            i++;
            n2++;
        }

        nums1 = nums;
    }
};
