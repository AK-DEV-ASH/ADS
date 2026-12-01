#include <stdio.h>
int main() {
    int a[100], b[100], c[200], m, n, i, j = 0, k = 0;
    printf("Size of first array: ");
    scanf("%d", &m);
    for (i = 0; i < m; i++) scanf("%d", &a[i]);
    printf("Size of second array: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &b[i]);
    i = 0;
    while (i < m && j < n) c[k++] = a[i] < b[j] ? a[i++] : b[j++];
    while (i < m) c[k++] = a[i++];
    while (j < n) c[k++] = b[j++];
    for (i = 0; i < k; i++) printf("%d ", c[i]);
    return 0;
}
