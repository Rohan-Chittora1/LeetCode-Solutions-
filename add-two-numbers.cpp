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
   ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
      
       ListNode dummy(0);
       ListNode* tail = &dummy;
       int carry = 0;
       
       // Loop runs if there are digits left in l1 OR l2, OR if there's a leftover carry
       while (l1 != nullptr || l2 != nullptr || carry != 0) {
           int sum = carry;
           
           if (l1 != nullptr) {
               sum += l1->val;
               l1 = l1->next;
           }
           
           if (l2 != nullptr) {
               sum += l2->val;
               l2 = l2->next;
           }
           
           // Calculate the new carry and the digit to store
           carry = sum / 10;
           int digit = sum % 10;
           
           // Create the new node and attach it to our list
           tail->next = new ListNode(digit);
           tail = tail->next; // Move the tail pointer forward
       }
       
       // The real result starts right after the dummy node
       return dummy.next;
   }
};
