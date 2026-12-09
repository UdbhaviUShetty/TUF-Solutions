/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
        ListNode* insertAtKthPosition(ListNode* &head, int X, int K) {
            ListNode* prev=nullptr;
            ListNode* temp=head;
            int count=1;
           if(K==1)
           {
                head=new ListNode(X,head);
                return head;
           }
           while(temp!=nullptr)
           {
                
                if(K==count)
                {
                    prev->next=new ListNode(X,temp);
                    break;
                }
                prev=temp;
                temp=temp->next;
                count++;
                                

           }
           if(count==K && prev!=nullptr)
           {
                prev->next=new ListNode(X,temp);
           }
           return head;
        }
};