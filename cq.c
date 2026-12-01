#include <stdio.h>
#define N 5
int q[N], f = 0, cnt = 0;

int main() {
    int ch, x, i;
    while (1) {
        printf("\n1.Add 2.Delete 3.Search 4.Display 5.Exit: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1:
            if (cnt == N) { printf("Overflow\n"); break; }
            printf("Element: "); scanf("%d", &x);
            q[(f + cnt++) % N] = x;
            break;
        case 2:
            if (!cnt) { printf("Underflow\n"); break; }
            printf("%d removed\n", q[f]);
            f = (f + 1) % N; cnt--;
            break;
        case 3:
            printf("Element: "); scanf("%d", &x);
            for (i = 0; i < cnt; i++)
                if (q[(f + i) % N] == x) { printf("Found at position %d\n", (f + i) % N); break; }
            if (i == cnt) printf("Not found\n");
            break;
        case 4:
            if (!cnt) printf("Empty");
            for (i = 0; i < cnt; i++) printf("%d ", q[(f + i) % N]);
            printf("\n");
            break;
        case 5: return 0;
        default: printf("Invalid\n");
        }
    }
}
