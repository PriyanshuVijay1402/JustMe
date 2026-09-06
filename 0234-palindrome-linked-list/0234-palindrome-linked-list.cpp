class Solution {
public:
    bool isPalindrome(ListNode* head) {

        stack<int> st;

        ListNode* temp = head;

        while(temp != nullptr){
            st.push(temp->val);
            temp = temp->next;
        }

        while(head != nullptr){

            if(head->val != st.top())
                return false;

            st.pop();
            head = head->next;
        }

        return true;
    }
};