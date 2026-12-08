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
    bool isPalindrome(ListNode* head) {
        std::stack<int>arr;
        ListNode* curr=head;
        int top=0;
     while (curr!=NULL){
      arr.push(curr->val);
     curr=curr->next;
         }
         curr=head;
    while (curr!=NULL){
        if(arr.top()!=curr->val){
          return false ;
    }
      arr.pop();
      curr=curr->next;}
    return true;
}};