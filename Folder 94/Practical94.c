/* Description: Reads an array and a rotation count, then print the array left-rotated by that count. */
#include <stdio.h>
int main() {
  int n, k, arr[100];
  scanf("%d", &n);
  for (int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }
  scanf("%d", &k);
  k = k % n;
  for (int i = k; i < n; i++) {
    printf("%d ", arr[i]);
  }
  for (int i = 0; i < k; i++) {
    printf("%d ", arr[i]);
  }
  return 0;
}
