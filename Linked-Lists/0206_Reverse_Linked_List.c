/*
 * Problem: Reverse Linked List
 * LeetCode Number: 206
 * Topic: Linked List
 * Difficulty: Easy
 *
 * Approach:
 * Use three pointers: prev, curr, and next.
 * Reverse the direction of each node's next pointer
 * while traversing the linked list.
 *
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 */

 /**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;
    struct ListNode* next = NULL;

    while (curr!=NULL){
        next = curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }

    return prev;
}