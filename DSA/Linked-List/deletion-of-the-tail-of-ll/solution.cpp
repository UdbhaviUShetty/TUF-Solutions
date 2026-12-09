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
        ListNode* deleteTail(ListNode* &head) {
           ListNode* temp=head;
           if(head==nullptr || head->next==nullptr)
           {
                return nullptr;
           }
           while(temp->next->next!=nullptr)
           {
                temp=temp->next;
           }
           free(temp->next);
           temp->next=nullptr;

           return head;
        }

};