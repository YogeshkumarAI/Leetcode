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
    ListNode* deleteMiddle(ListNode* head) {
        
        // Base case;
        if(head == NULL || head->next == NULL){
            return NULL;
        }

        // step 1 : calculate size of linkedlist;
        int Size = 0;
        ListNode* temp = head;

        while(temp != NULL){
            Size++;
            temp = temp->next;
        }

        // step 2 : calculating middle size;
        int middle = Size / 2;

        // step 3 : running a loop till middle - 1 node;
        temp = head;
        for(int i = 0; i < middle - 1; i++){
            temp = temp->next;
        }

        // step 4 : Building a connection between Middle - 1 and Middle + 1 Node;
        temp->next = temp->next->next;

        return head;
    }
};