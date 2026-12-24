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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        vector<int> nums;
        ListNode* temp=head;
        while(temp!=nullptr){
            nums.push_back(temp->val);
            temp=temp->next;
        }
        reverse(nums.begin()+left-1,nums.end()-(nums.size()-right));
        ListNode* dummy=head;
        int k=0;
        while(dummy!=nullptr){
            dummy->val=nums[k];
            dummy=dummy->next;
            k++;
        }
        return head;
    }
};