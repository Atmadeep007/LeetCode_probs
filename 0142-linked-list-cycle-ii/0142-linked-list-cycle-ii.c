/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 #define max 10000
struct ListNode *detectCycle(struct ListNode *head) {
    struct ListNode** visited=(struct ListNode**)malloc(max*sizeof(struct ListNode*));
    int indx=0;
    struct ListNode* temp=head;
    while(temp!=NULL){
        for(int i=0;i<indx;i++){
            if(visited[i]==temp){
                return temp;
            }
        }
        visited[indx++]=temp;
        temp=temp->next;
    }
    return NULL;
}