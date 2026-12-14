
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr != nullptr) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        return prev;
    }

    ListNode* removeNodes(ListNode* head) {

        // Step 1: Reverse the linked list
        head = reverseList(head);

        // Step 2: Track maximum value
        int maxi = 0;

        ListNode* curr = head;
        ListNode* prev = nullptr;

        while (curr != nullptr) {

            if (curr->val < maxi) {
                prev->next = curr->next;
            }
            else {
                maxi = curr->val;
                prev = curr;
            }

            curr = curr->next;
        }

        // Step 3: Reverse again
        return reverseList(head);
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna