#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int arr[9];
  for (int i = 0; i < 9; i++) {
    cin >> arr[i];
  }

  int maxIdx = 0;
  int maxVal = 0;

  for (int i = 0; i < 9; i++) {
    if (arr[i] > maxVal) {
      maxVal = arr[i];
      maxIdx = i + 1;
    }
  }

  cout << maxVal << "\n";
  cout << maxIdx << "\n";

  return 0;
}
