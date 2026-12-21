class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* ptr1 = l1;
        ListNode* ptr2 = l2;
        ListNode* prev1;
        ListNode* prev2;

        int carry = 0;

        while (ptr1 != nullptr && ptr2 != nullptr) {
            int sum = carry + ptr1->val + ptr2->val;
            int curr = sum % 10;
            carry = sum / 10;

            ptr1->val = curr;
            prev1 = ptr1;
            prev2 = ptr2;

            ptr1 = ptr1->next;
            ptr2 = ptr2->next;
        }


        while(ptr1 != nullptr){
            prev1 = ptr1;
            int sum = carry + ptr1->val;
            int curr = sum % 10;
            carry = sum / 10;
            ptr1->val = curr;
            ptr1 = ptr1->next;
        }

         while(ptr2 != nullptr){
            int sum = carry + ptr2->val;
            int curr = sum % 10;
            carry = sum / 10;
            prev1->next = new ListNode(curr);
            prev1 = prev1->next;

            ptr2 = ptr2->next;
        }

        
       if(carry != 0){
            prev1->next = new ListNode(carry);
            prev1 = prev1->next;
       }
        

        return l1;
    }
};
