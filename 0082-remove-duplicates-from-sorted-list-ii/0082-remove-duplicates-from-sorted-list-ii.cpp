class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        ListNode dummy(0, head);

        ListNode* prev = &dummy;
        ListNode* temp = head;

        while(temp != NULL) {

            if(temp->next != NULL && temp->val == temp->next->val) {

                while(temp->next != NULL && temp->val == temp->next->val) {
                    temp = temp->next;
                }

                prev->next = temp->next;
                temp = temp->next;

            }
            else {
                prev = temp;
                temp = temp->next;
            }
        }

        return dummy.next;
    }
};