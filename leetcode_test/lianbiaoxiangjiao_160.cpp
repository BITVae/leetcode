#include <iostream>
#include <unordered_set>
#include <vector>
#include <algorithm>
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
    ListNode *gertIntersectionNode(ListNode *headA, ListNode *headB)
    {
        ListNode *curA = headA;
        ListNode *curB = headB;
        int lenA = 0, lenB = 0;
        while (curA != nullptr)
        {
            lenA++;
            curA = curA->next;
        }
        while (curB != nullptr)
        {
            lenB++;
            curB = curB->next;
        }
        curA = headA;
        curB = headB;
        if (lenA < lenB)
        {
            swap(lenA, lenB);
            swap(curA, curB);
        }
        int gap = lenA - lenB;
        while (gap--)
        {
            curA = curA->next;
        }
        while (curA != nullptr)
        {
            if (curA == curB)
                return curA;
            curA = curA->next;
            curB = curB->next;
        }
        return nullptr;
    }
};
// class Solution1{
// public:
// ListNode* gerIntersectionNode(ListNode* headA,ListNode* headB)
// {
//     unordered_set<ListNode*> node_set;
//     ListNode* cur=headA;
//     while(cur!=nullptr)
//     {
//         node_set.insert(cur);
//         cur=cur->next;
//     }
//     cur=headB;
//     while(cur!=nullptr)
//     {
//         if(node_set.find(cur)!=node_set.end())
//         {
//             return cur;
//         }
//         cur=cur->next;
//     }
//     return nullptr;
// }
// };