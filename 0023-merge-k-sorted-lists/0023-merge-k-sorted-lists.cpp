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
class Compare{
    public:
    bool operator()(ListNode *a,ListNode *b){
        return a->val>b->val;
    }
};    
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
     priority_queue<ListNode*,vector<ListNode*>,Compare> minHeap;
     int k=lists.size();
     if(k==0){
        return NULL;
     }
     for(int i=0;i<k;i++){
        if(lists[i]!=NULL){
            minHeap.push(lists[i]);
        }
    
     }
     //Track the head and tail of the merged list 
     ListNode* head=NULL;
     ListNode* tail=NULL;
     //Process until heap is empty
     while(!minHeap.empty()){
        ListNode* temp=minHeap.top();
        minHeap.pop();
        if(temp->next!=NULL){
            minHeap.push(temp->next);
        }
            //Insert temp at the end of merged list
            if(head==NULL){
                //first node is being inserted
                head=temp;
                tail=temp;

            }
            else{
                tail->next=temp;
                tail=temp;

            }

     }
     return head;

    }
};