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
    ListNode* middleNode(ListNode* head) {
        ListNode*temp=head;
        int s=0;
        while(temp!=NULL){
            s++;
            temp=temp->next;
        }
        temp=head;
        int n=s/2;
        while(n){
            temp=temp->next;
            n--;
        }        
        return temp;
    }
};