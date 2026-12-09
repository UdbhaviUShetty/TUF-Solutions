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
        ListNode* deleteNodeWithValueX(ListNode* &head, int X) {
            ListNode* temp=head;
            ListNode* prev=temp;
            if(head==nullptr)
            {
                return head;
            }
            if(head->data==X)
            {
                
                head=head->next;
                free(temp);
                return head;
            }
            while(temp!=nullptr)
            {
                if(temp->data==X)
                {
                    prev->next=temp->next;
                    free(temp);
                    break;
                }
                prev=temp;
                temp=temp->next;
            }
            return head;
            
        }
};