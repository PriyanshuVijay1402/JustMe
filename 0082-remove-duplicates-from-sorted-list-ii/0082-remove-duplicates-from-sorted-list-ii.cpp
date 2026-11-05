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
    ListNode* deleteDuplicates(ListNode* head) {
        map<int,int> mp;
        ListNode* hp=head;
        while(hp!=nullptr){
            int x=hp->val;
            mp[x]++;
            hp=hp->next;
        }
        ListNode* result=new ListNode(0);
        ListNode* dummy=result;
        for(auto it:mp){
            if(it.second==1){
                dummy->next=new ListNode(it.first);
                dummy=dummy->next;
            }
        }
        return result->next;
    }
};