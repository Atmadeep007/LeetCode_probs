/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 #define max_size 100000
bool isPalindrome(struct ListNode* head) {
    struct ListNode* last=head;
    int *arr=(int*)malloc(max_size*sizeof(int));
    int size=0,i=0,j=0;

    while(last!=NULL){        
        arr[size]=last->val;
        size++;
        last=last->next;
    }
    j=size-1;
    while(i<j){
        if(arr[i]!=arr[j]){return false;}
        i++;j--;
    }
    return true;
}