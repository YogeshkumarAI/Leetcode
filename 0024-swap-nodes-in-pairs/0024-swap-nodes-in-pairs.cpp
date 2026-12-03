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
    ListNode* swapPairs(ListNode* head) {
        


        ListNode* curr = head; 

        ListNode* dummy = new ListNode(-1);
        dummy->next = head; // only for single node;
        ListNode* prev = dummy;

        while(curr != NULL && curr->next != NULL){
            ListNode* nextPair = curr->next;

            curr->next = nextPair->next;  // step 1 : connect 1 to next pair->next; 
            nextPair->next = curr; // step 2: connect nextPair->next to curr;
            prev->next = nextPair; // step 3 : connect prev->next to NextPair;

            prev = curr; // step 4 : move forward with prev pointer;
            curr = curr->next; // step 5 : move forward to next pairs;

        }

        return dummy->next; // step 6 : return dummy pointer;
    }
};