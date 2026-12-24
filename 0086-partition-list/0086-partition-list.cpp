/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        vector<int> nums;
        ListNode* dummy = head;

        while(dummy != nullptr) {
            nums.push_back(dummy->val);
            dummy = dummy->next;
        }

        vector<int> nums2(nums.size());
        int k = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] < x) {
                nums2[k++] = nums[i];
            }
        }

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] >= x) {
                nums2[k++] = nums[i];
            }
        }

        int i = 0;
        ListNode* temp = head;

        while(temp != nullptr) {
            temp->val = nums2[i++];
            temp = temp->next;
        }

        return head;
    }
};