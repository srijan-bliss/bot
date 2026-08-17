#include <stdio.h>
int findMissingNumber(int arr[], int n) {
  int expectedSum = n * (n + 1) / 2;
  int actualSum = 0;
  for (int i = 0; i < n - 1; i++) {
    actualSum += arr[i];
  }
  return expectedSum - actualSum;
}
int main() {
  int missing;
  int n;
  int i;
  printf("Enter the number of elements in the array: ");
  scanf("%d", &n);
  int arr[n];
  printf("Enter the elements of the array: ");
  for (i = 0; i < n - 1; i++) {
    scanf("%d", &arr[i]);
  }
  missing = findMissingNumber(arr, n);
  printf("The missing number is %d", missing);
  return 0;
}