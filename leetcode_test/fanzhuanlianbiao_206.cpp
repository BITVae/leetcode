#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
  struct ListNode
  {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
  ListNode *reverse(ListNode *pre, ListNode *cur)
  {
    if (cur == nullptr)
    {
      return pre;
    }
    ListNode *temp = cur->next;
    cur->next = pre;
    reverse(cur, temp);
  }
  ListNode *reverseList(ListNode *head)
  {
    return reverse (nullptr, head);
  }
  //   ListNode* reverseList(ListNode* head)
  //   {
  //   ListNode* temp;
  //   ListNode*  cur=head;
  //   ListNode* pre=nullptr;
  //   while(cur!=nullptr)
  //   {
  //     temp=cur->next;
  //     cur->next=pre;
  //     pre=cur;
  //     cur=temp;
  //   }
  //   return pre;
  //   }
};