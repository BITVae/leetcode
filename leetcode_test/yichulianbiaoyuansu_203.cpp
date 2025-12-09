#include <vector>
#include <iostream>
using namespace std;
struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution
{
public:
    ListNode *removeElements(ListNode *head, int val)
    {
        while (head != nullptr && head->val == val)
        {
            ListNode *tmp = head;
            head = head->next;
            delete tmp;
        }
        ListNode *cur = head;
        while (cur != nullptr && cur->next != nullptr)
        {
            if (cur->next->val == val)
            {
                ListNode *tmp = cur->next;
                cur->next = cur->next->next;
                delete tmp;
            }
            else
            {
                cur = cur->next;
            }
        }
        return head;
    }
};
ListNode *createLinkList(const vector<int> &vals)
{
    if (vals.empty())
    {
        return nullptr;
    }
    ListNode *head = new ListNode(vals[0]);
    auto current = head;
    for (int i = 1; i < vals.size(); i++)
    {
        current->next = new ListNode(vals[i]);
        current = current->next;
    }
    return head;
}
void printLinkList(ListNode *head)
{
    cout << "链表：";
    while (head != nullptr)
    {
        cout << head->val << "->";
        if (head->next != nullptr)
        {
            cout << "->";
        }
        head = head->next;
    }
    cout << "nullptr" << endl;
}
void deleteLinkList(ListNode *head)
{
    while (head != nullptr)
    {
        ListNode *tmp = head;
        head = head->next;
        delete tmp;
    }
}
int main()
{
    Solution s;
    vector<int> input1 = {5, 5, 5, 5, 5, 5, 1, 2, 3, 4, 5, 6, 5, 6};
    int val1 = 5;
    cout << "===测试用例1===" << endl;
    ListNode *head1 = createLinkList(input1);
    cout << "原始链表：";
    printLinkList(head1);
    ListNode *newhead1 = s.removeElements(head1, val1);
    cout << "删除val1=" << val1 << "后";
    printLinkList(newhead1);
    deleteLinkList(newhead1);
    cout << endl;
}

class Solution2
{
public:
    ListNode *removeElements(ListNode *head, int val)
    {
        ListNode *dummyhead = new ListNode(0);
        dummyhead->next = head;
        ListNode *cur = dummyhead;
        while (cur->next != nullptr)
        {
            if (cur->next->val == val)
            {
                ListNode *tmp = cur->next;
                cur->next = cur->next->next;
                delete tmp;
            }
            else
            {
                cur = cur->next;
            }
        }
        head = dummyhead->next;
        delete dummyhead;
        return head;
    }
};