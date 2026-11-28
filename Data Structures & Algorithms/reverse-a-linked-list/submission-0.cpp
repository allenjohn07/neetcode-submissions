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
    ListNode* reverseList(ListNode* head) {
        //starting off with a prev and curr as the head thats passed.
        ListNode* prev = nullptr;
        ListNode* curr = head;

        //looing till the curr is null
        while (curr != nullptr) {
            //creating a new pointer of the ListNode, names next Temp and saving the current-< next (null->1->2->3->null) - 1 is the head and prev is null and not we save the 2 in the nextTemp for making that the current in the next step
            ListNode* nextTemp = curr->next;
            //will save the current->next as the null which is the prev
            // (null<-1 2->3->null)
            curr->next = prev;
            //we need prev so we set the current as the prev
            prev = curr;
            //will save the nextTemp as the current
            curr = nextTemp;
        }

        //return prev which will be 3 after the loop
        return prev;
    }
};
