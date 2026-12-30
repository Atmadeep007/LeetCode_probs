#define max 10000
bool hasCycle(struct ListNode *head) {
    struct ListNode** visited=(struct ListNode**)malloc(max*sizeof(struct ListNode*));
    int indx=0;
    struct ListNode* temp=head;
    while(temp!=NULL){
        for(int i=0;i<indx;i++){
            if(visited[i]==temp){
                return 1;
            }
        }
        visited[indx++]=temp;
        temp=temp->next;
    }
    return 0;
}