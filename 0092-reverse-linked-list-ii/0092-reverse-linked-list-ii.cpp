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
        vector<int> res;
        while(head!=nullptr){
            res.push_back(head->val);
            head=head->next;
        }
        reverse(res.begin()+left-1,res.begin()+right);
        ListNode* dm=new ListNode();
        ListNode* dum=dm;
        for(int i=0;i<res.size();i++){
            dum->next= new ListNode(res[i]);
            dum=dum->next;
        }
        return dm->next;
    }
};