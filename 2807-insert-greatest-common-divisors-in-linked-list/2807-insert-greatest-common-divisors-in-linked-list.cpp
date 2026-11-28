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

int gcd(int a, int b){
    if(b == 0) return a;

    return gcd(b, a % b);
}


    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        // ListNode* NextNode = head->next;

        if(head->next == NULL) return head;
        // if(NextNode == NULL){
        //     NextNode->val = 0;
        // }

        ListNode* originalHead = head; // preventing original linked list;
        while(head->next != NULL){
        // step 1 : saving original list connections;
        ListNode* NextNode = head->next; // origional next node save;

        // step 2 : new node create 
           int value = gcd(head->val, NextNode->val);
           ListNode* NewNode = new ListNode(value); // gcd new node;

        // step 3 : connections btw original and new node;
        NewNode->next = NextNode;
        head->next = NewNode;


        head = NextNode;
        }

        return originalHead;
    }
};