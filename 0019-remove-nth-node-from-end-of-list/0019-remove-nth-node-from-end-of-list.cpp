class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        int length = 0;

        ListNode* temp = head;

        // count length
        while(temp != nullptr){
            length++;
            temp = temp->next;
        }

        // delete first node
        if(length == n){

            ListNode* del = head;

            head = head->next;

            delete del;

            return head;
        }

        int k = length - n;

        ListNode* head1 = head;

        // move to previous node
        for(int i = 0; i < k - 1; i++){
            head1 = head1->next;
        }

        // node to delete
        ListNode* del = head1->next;

        // remove connection
        head1->next = del->next;

        delete del;

        return head;
    }
};