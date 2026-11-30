/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode *getIntersectionNode(struct ListNode *headA, struct ListNode *headB) {
    int lenA = 1;
    int lenB = 1;

    struct ListNode *ptrA = headA;
    struct ListNode *ptrB = headB;

    while(ptrA->next != NULL){
        lenA++;
        ptrA = ptrA->next;
    }

    while(ptrB->next != NULL){
        lenB++;
        ptrB = ptrB->next;
    }

    ptrA = headA;
    ptrB = headB;

    if(lenA != lenB) {
        for(int i = 0; i < abs(lenA - lenB); i++){
            if(ptrA == NULL || ptrB == NULL) return NULL;

            if(lenA < lenB)
                ptrB = ptrB->next;
            else if(lenA > lenB)
                ptrA = ptrA->next;
        }
    }

    while(ptrA != ptrB){
        ptrA = ptrA->next;
        ptrB = ptrB->next;
    }

    return ptrA;
}
