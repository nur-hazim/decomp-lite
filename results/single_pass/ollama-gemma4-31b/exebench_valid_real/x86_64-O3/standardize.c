#include <stddef.h>

struct Node {
    long val;
    long next;
    long prev;
};

void sub_1100(int n, struct Node *dest1, struct Node *dest2, struct Node *dest3, struct Node *src1, struct Node *src2, struct Node *src3) {
    if (n <= 0) {
        dest1->val = 0;
        dest2->val = 1;
        dest3->val = 1;
        dest1->next = 0;
        dest2->next = 1;
        dest3->next = 1;
        dest1->prev = 0;
        dest2->prev = 1;
        dest3->prev = 1;
    } else if (n == 1) {
        dest1->val = src1->val;
        dest2->val = src2->val;
        dest3->val = src3->val;
        dest1->next = 0;
        dest2->next = 1;
        dest3->next = 1;
        dest1->prev = 0;
        dest2->prev = 1;
        dest3->prev = 1;
    } else if (n == 2) {
        dest1->val = src1->val;
        dest2->val = src2->val;
        dest3->val = src3->val;
        dest1->next = src1->next;
        dest2->next = src2->next;
        dest3->next = src3->next;
        dest1->prev = 0;
        dest2->prev = 1;
        dest3->prev = 1;
    } else {
        dest1->val = src1->val;
        dest2->val = src2->val;
        dest3->val = src3->val;
        dest1->next = src1->next;
        dest2->next = src2->next;
        dest3->next = src3->next;
        dest1->prev = src1->prev;
        dest2->prev = src2->prev;
        dest3->prev = src3->prev;
    }
}
