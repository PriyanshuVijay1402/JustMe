class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == nullptr || head->next == nullptr || k == 0){
            return head;
        }

        vector<int> nums;
        ListNode* dummy = head;

        while(dummy != nullptr){
            nums.push_back(dummy->val);
            dummy = dummy->next;
        }

        int n = nums.size();
        k = k % n;

        ListNode* d = head;

        for(int i = 0; i < n; i++){
            d->val = nums[(i-k+n)%n];
            d = d->next;
        }

        return head;
    }
};