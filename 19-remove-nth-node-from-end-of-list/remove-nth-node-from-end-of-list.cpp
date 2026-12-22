/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        stack<ListNode*> st;
        ListNode* temp = head;
        while(temp){
            st.push(temp);
            temp = temp->next;
        }
        while(n-- > 1){
            st.pop();
        }
        ListNode* del = st.top();
        st.pop();
        if(st.empty()){
            head = head->next;
            delete del;
            return head;
        }
        ListNode* prev = st.top();
        prev->next = del->next;
        delete del;
        return head;
    }
};