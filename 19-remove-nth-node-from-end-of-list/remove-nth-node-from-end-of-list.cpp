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
        ListNode* temp = head;
        int size = 0;
        while(temp!=NULL){
            temp=temp->next;
            size++;
        }
        int cnt = 0;
        temp = head;
        ListNode* temp2 = new ListNode(0);
        temp2->next = temp;
        ListNode* dummy = temp2;
        while(cnt != size-n && temp!=NULL){
            temp = temp->next;
            temp2 = temp2->next;
            cnt++;
        }
        temp2->next = temp->next;
        return dummy->next;
    }
};