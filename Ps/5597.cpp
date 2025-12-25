#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int arr[30];
  for (int i = 0; i < 30; i++) {
    arr[i] = 1;
  }

  int n;
  for (int i = 0; i < 28; i++) {
    cin >> n;
    arr[n - 1] = 0;
  }

  for (int i = 0; i < 30; i++) {
    if (arr[i]) {
      cout << i + 1 << "\n";
    }
  }

  return 0;
}
