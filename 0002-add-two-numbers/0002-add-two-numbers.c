/**
 * Definition for singly-linked list.
 struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 #define max_size 100
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    int cy=0;
    struct ListNode *resHead=NULL;struct ListNode *resCur=NULL;
    while(l1!=NULL && l2!=NULL){
        struct ListNode* temp=(struct ListNode*)malloc(sizeof(struct ListNode));
        temp->val=(l1->val+l2->val+cy)%10;
        cy=(l1->val+l2->val+cy)/10;
        temp->next=NULL;
        if(resHead==NULL){
            resHead=temp;
            resCur=temp;
        }
        else{
            resCur->next=temp;
            resCur=resCur->next;
        }        
        l1=l1->next;
        l2=l2->next;
    }
    while(l1!=NULL){
        struct ListNode* temp=malloc(sizeof(struct ListNode));
        temp->val=(l1->val+cy)%10;
        cy=(l1->val+cy)/10;
        temp->next=NULL;
        if(resHead==NULL){
            resHead=temp;
            resCur=temp;
        }
        else{
            resCur->next=temp;
            resCur=resCur->next;
        }        
        l1=l1->next;
    }
    while(l2!=NULL){
        struct ListNode* temp=malloc(sizeof(struct ListNode));
        temp->val=(l2->val+cy)%10;
        cy=(l2->val+cy)/10;
        temp->next=NULL;
        if(resHead==NULL){
            resHead=temp;
            resCur=temp;
        }
        else{
            resCur->next=temp;
            resCur=resCur->next;
        }   
        l2=l2->next;     
    }
    if(cy != 0) {
    struct ListNode* temp = malloc(sizeof(struct ListNode));
    temp->val = cy;
    temp->next = NULL;

    resCur->next = temp;
    resCur = temp;
}
    return resHead;
}