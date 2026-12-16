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
 #include <unordered_map>

class Solution {
public:
    void reorderList(ListNode* head) {
        unordered_map<int, ListNode*> nodeMap;
        int number = 0;
        ListNode* current = head;
        while(current != nullptr){
            nodeMap[number] = current;
            number++;
            current = current->next;
        }

        int totalNodes = number;
        number--;
        current = head;
        int count = 1;
        while(count < totalNodes){
            if(count %2 != 0){
                ListNode* tmp = current->next;
                current->next = nodeMap[number];
                current->next->next = tmp;
                number--;
            }
            current = current->next;
            count++;
        }

        current->next = nullptr;

    }
};
