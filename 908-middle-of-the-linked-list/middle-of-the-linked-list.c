/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* middleNode(struct ListNode* head) {
    struct ListNode* temp=head;
    int count=0,m,i;
   while(temp!=NULL){
       temp=temp->next;
       count++; }
       m=count/2;
       if(m%2==0){
           temp=head;
           for(i=0;i<m;i++){
             temp=temp->next;  
           }
           return temp;
       }
       else{
           temp=head;
           for(i=0;i<m;i++){
             temp=temp->next;  
           }
           return temp;
       }
       
}