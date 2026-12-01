#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *prev, *next; } *head;

void ins(int d, int pos) {              // pos 0 = first, -1 = end
    struct Node *t = head, *n = malloc(sizeof *n);
    n->data = d; n->prev = n->next = NULL;
    if (!head && pos < 0) pos = 0;
    if (pos == 0) {
        n->next = head;
        if (head) head->prev = n;
        head = n; return;
    }
    if (pos < 0) while (t->next) t = t->next;
    else for (int i = 1; t && i < pos; i++) t = t->next;
    if (!t) { printf("Invalid position\n"); free(n); return; }
    n->next = t->next; n->prev = t;
    if (t->next) t->next->prev = n;
    t->next = n;
}

void del(int pos) {                     // pos 0 = first, -1 = end
    struct Node *t = head;
    for (int i = 0; t && (pos < 0 ? t->next != 0 : i < pos); i++) t = t->next;
    if (!t) { printf("Invalid position / List empty\n"); return; }
    if (t->prev) t->prev->next = t->next; else head = t->next;
    if (t->next) t->next->prev = t->prev;
    free(t);
}

void print() {
    for (struct Node *t = head; t; t = t->next) printf("%d <-> ", t->data);
    printf("NULL\n");
}

int main() {
    int ch, x, pos;
    while (1) {
        printf("\n1.InsFirst 2.InsEnd 3.InsPos 4.DelFirst 5.DelEnd 6.DelPos 7.Print 8.Exit: ");
        scanf("%d", &ch);
        if (ch == 8) break;
        if (ch >= 1 && ch <= 3) { printf("Number: "); scanf("%d", &x); }
        if (ch == 3 || ch == 6) { printf("Position: "); scanf("%d", &pos); }
        switch (ch) {
            case 1: ins(x, 0); break;
            case 2: ins(x, -1); break;
            case 3: ins(x, pos); break;
            case 4: del(0); break;
            case 5: del(-1); break;
            case 6: del(pos); break;
            case 7: print(); break;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
