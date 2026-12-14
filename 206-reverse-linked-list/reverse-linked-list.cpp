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
        if(head == NULL) return NULL;
        vector<int> arr;
        ListNode* temp = head;
        while(temp!=NULL){
            arr.push_back(temp->val);
            temp=temp->next;
        }
        reverse(arr.begin(),arr.end());
        ListNode* temp2 = new ListNode(arr[0]);
        ListNode* nwhead = temp2;
        for(int i=1;i<arr.size();i++){
            ListNode* node = new ListNode(arr[i]);
            temp2->next = node;
            temp2 = node;
        }
        return nwhead;
    }
};