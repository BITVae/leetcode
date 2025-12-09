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
    ListNode *liangliangjianohuanlianbiaodeyuansu(ListNode *head)
    {
        ListNode *dummyhead = new ListNode(0);
        ListNode *cur = dummyhead;
        dummyhead->next = head;
        while (cur->next != nullptr && cur->next->next != nullptr)
        {
            auto temp1 = cur->next;
            auto temp2 = cur->next->next->next;
            cur->next = cur->next->next;
            cur->next->next = temp1;
            temp1->next = temp2;
            cur = cur->next->next;
        }
        return dummyhead->next;
    }
};