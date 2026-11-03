class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        vector<int> nums;

        // Step 1: Linked list -> vector
        ListNode* curr = head;

        while(curr != nullptr) {
            nums.push_back(curr->val);
            curr = curr->next;
        }

        // Step 2: Reverse every complete group of k
        for(int i = 0; i + k <= nums.size(); i += k) {
            reverse(nums.begin() + i, nums.begin() + i + k);
        }

        // Step 3: Vector -> new linked list
        ListNode* dummy = new ListNode(0);
        curr = dummy;

        for(int x : nums) {
            curr->next = new ListNode(x);
            curr = curr->next;
        }

        return dummy->next;
    }
};