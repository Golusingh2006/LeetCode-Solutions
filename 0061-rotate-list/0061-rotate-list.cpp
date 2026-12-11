
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {

        // Step 1: Handle empty or single-node list
        if (head == NULL || head->next == NULL || k == 0) {
            return head;
        }

        // Step 2: Find length and tail
        int len = 1;
        ListNode* tail = head;

        while (tail->next != NULL) {
            tail = tail->next;
            len++;
        }

        // Step 3: Optimize k
        k = k % len;

        if (k == 0) {
            return head;
        }

        // Step 4: Connect tail to head (circular list)
        tail->next = head;

        // Step 5: Find new tail
        int steps = len - k;
        ListNode* newTail = head;

        for (int i = 1; i < steps; i++) {
            newTail = newTail->next;
        }

        // Step 6: Find new head
        ListNode* newHead = newTail->next;

        // Step 7: Break the circular list
        newTail->next = NULL;

        return newHead;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna