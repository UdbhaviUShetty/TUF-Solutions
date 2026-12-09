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
        ListNode* insertBeforeX(ListNode* &head, int X, int val) {
            ListNode* temp=head;
            ListNode* prev=nullptr;
            if(head==nullptr)
            {
                
                return head;
            }
            if(head->data==X)
            {
                head=new ListNode(val,head);
                return head;
            }
            while(temp!=nullptr)
            {
                if(temp->data==X)
                {
                    prev->next=new ListNode(val,temp);
                    break;
                }
                prev=temp;
                temp=temp->next;
            }
            return head;
        }
};