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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        unordered_map<int, ListNode*> nodeMap;
        int nodeNumber = 0; 
        ListNode* current = head;
        while(current != nullptr){
            nodeMap[nodeNumber] = current;
            nodeNumber++;
            current = current->next;
        }

        int target = nodeNumber - n;

        if(target == 0){
            return head->next;
        }

        nodeMap[target - 1]->next = nodeMap[target - 1]->next->next;

        return head;
    }
};
