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
class MyLinkList
{
private:
    ListNode *_dummyhead;
    int size;
public:
    MyLinkList()
    {
        _dummyhead = new ListNode(0);
        size = 0;
    }
    int get(int index)
    {
        if (index > (size - 1) || index < 0)
        {
            return -1;
        }
        ListNode *cur = _dummyhead->next;
        while (index--)
        {
            cur = cur->next;
        }
        return cur->val;
    }
    void addAthead(int val)
    {
        ListNode *newNode = new ListNode(val);
        newNode->next = _dummyhead->next;
        _dummyhead->next = newNode;
        size++;
    }
    void addAtTail(int val)
    {
        ListNode *newNode = new ListNode(val);
        ListNode *cur = _dummyhead;
        while (cur->next != nullptr)
        {
            cur = cur->next;
        }
        cur->next = newNode;
        size++;
    }
    void addAtIndex(int index, int val)
    {
        if (index > size)
        {
            return;
        }
        if (index < 0)
            index = 0;
        ListNode *newNode = new ListNode(val);
        ListNode *cur = _dummyhead;
        while (index--)
        {
            cur = cur->next;
        }
        newNode->next = cur->next;
        cur->next = newNode;
        size++;
    }
    void deleteAtIndex(int index)
    {
        if (index >= size || index < 0)
            return;
        ListNode *cur = _dummyhead;
        while (index--)
        {
            cur = cur->next;
        }
        ListNode *tmp = cur->next;
        cur->next = cur->next->next;
        delete tmp;
        tmp = nullptr;
        size--;
    }
    void printLinkList()
    {
        ListNode *cur = _dummyhead;
        while (cur->next != nullptr)
        {
            cout << cur->next->val << " ";
            cur = cur->next;
        }
        cout << endl;
    }
};
int main()
{
    MyLinkList LinkList;
    LinkList.addAtTail(10);
    LinkList.addAtTail(20);
    cout << "添加10和20到尾部: ";
    LinkList.printLinkList();
    LinkList.addAthead(5);
    cout << "在头部添加5: ";
    LinkList.printLinkList();
    LinkList.addAtIndex(1, 15);
    cout << "在索引1前面插入15: ";
    cout << "索引2的值: " << LinkList.get(2) << endl;
    LinkList.deleteAtIndex(1);
    cout << "删除索引1后: ";
    LinkList.printLinkList();
    cout << "访问非法索引10: " << LinkList.get(10) << endl;
    return 0;
}