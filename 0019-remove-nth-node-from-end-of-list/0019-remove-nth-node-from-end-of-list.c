/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode* temp=head;
    int i, l=1;

    if(head->next==NULL && n==1)
        return NULL;
    
    
    while(temp->next!=NULL)
    {
        temp=temp->next;
        l++;        
    }
    int pos=(l+1)-n;

    if(pos==1)
    {
        temp=head->next;
        head=temp;
        return head;
    }
    temp=head;
    
    for(i=1;i<pos-1;i++)
    {
        temp=temp->next;
    }
    temp->next=temp->next->next;

    return head;
}