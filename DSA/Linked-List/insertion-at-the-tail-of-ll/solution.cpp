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
        ListNode* insertAtTail(ListNode* &head, int X) {
            ListNode * temp=head;
           if(head==nullptr)
           {
                head=new ListNode(X);
                return head;
           }
           if(head->next==nullptr)
           {
                head->next=new ListNode(X);
                return head;
           }
           while(temp->next!=nullptr)
           {
                temp=temp->next;
           }
           temp->next=new ListNode(X);
           return head;
        }
};