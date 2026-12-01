#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; } *head;

void ins(int d, int pos) {              // pos 0 = first, -1 = end
    struct Node **p = &head, *n;
    int i;
    for (i = 0; *p && (pos < 0 || i < pos); i++) p = &(*p)->next;
    if (i < pos) { printf("Invalid position\n"); return; }
    n = malloc(sizeof *n);
    n->data = d; n->next = *p; *p = n;
}

void del(int pos) {                     // pos 0 = first, -1 = end
    struct Node **p = &head, *t;
    int i;
    for (i = 0; *p && (pos < 0 ? (*p)->next != 0 : i < pos); i++) p = &(*p)->next;
    if (!*p) { printf("Invalid position / List empty\n"); return; }
    t = *p; *p = t->next; free(t);
}

void print() {
    for (struct Node *t = head; t; t = t->next) printf("%d -> ", t->data);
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
