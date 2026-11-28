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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        
    // step 1 : storing all the vector elements into Set;
    unordered_set<int> st(nums.begin(), nums.end());

    // step 2 : traversing LinkedList by making (fake) dummy node so that original will be proteced;
    ListNode* dummy = new ListNode(-1); // dummy node;
        dummy->next = head;

    ListNode* curr = dummy;
        while(curr->next != NULL){

        // step 3 : checking the current node value in set;
        // if present then delete the node, otherwise move further;
        if (st.find(curr->next->val) != st.end()) {
         // Value exists in set
         curr->next = curr->next->next;
            }


        else {
            // Value does not exist in set
            curr = curr->next;
            }
        }

        return dummy->next;
    }
};