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
        ListNode* deleteKthNode(ListNode* &head, int k) {
            int count=0;
            ListNode* temp=head;
            ListNode* prev=nullptr;
            if(head==nullptr )
            {
                return head;
            }
            if(k==1)
            {
                head=head->next;
                return head;
            }

            while(temp!=nullptr)
            {
                count++;
            
            if(k==count)
            {
                prev->next=prev->next->next;
                free(temp);
                break;
            }
            
            prev=temp;
            temp=temp->next;
            }
            return head;
        }
};
