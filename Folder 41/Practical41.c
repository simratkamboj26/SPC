/* Description: Reads the correct PIN, allow up to three entry attempts, and report access or card blocking. */
#include <stdio.h>
int main()
{
  int correct, count = 0, entered;
  scanf("%d", &correct);
  do {
    scanf("%d", &entered);
    count++;
    if (entered == correct) {
      printf("Access Granted in %d attempt(s)\n", count);
      break;
    }
  } while (count < 3);
  if (entered != correct) {
    printf("Card Blocked");
  }
  return 0;
}
