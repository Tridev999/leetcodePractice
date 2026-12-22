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
    ListNode* reverse(ListNode* head){
        ListNode* p = head;
        ListNode* q = p;
        ListNode* r = NULL;
        while(p!=NULL){
            q=p;
            p=p->next;
            q->next = r;
            r=q;
        }
        return r;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int cy = 0;
        ListNode* curr = reverse(l1);
        ListNode* curr1 = reverse(l2);
        ListNode* dummy = new ListNode(-1);
        ListNode* cp = dummy;
        while(curr!=NULL || curr1!=NULL || cy!=0){
            int sum = 0;
            if(curr!=NULL){
                sum+=curr->val;
                curr=curr->next;
            }
            if(curr1!=NULL){
                sum+=curr1->val;
                curr1=curr1->next;
            }
            sum+=cy;
            int r = sum%10;
            cy = sum/10;
            ListNode* temp = new ListNode(r);
            cp->next = temp;
            cp=temp;
        }
        ListNode* ans = reverse(dummy->next);
        return ans;
    }
};