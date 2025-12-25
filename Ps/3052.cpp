#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int arr[42];
  for (int i = 0; i < 42; i++) {
    arr[i] = 0;
  }

  int n;
  for (int i = 0; i < 10; i++) {
    cin >> n;
    arr[n % 42] = 1;
  }

  int cnt = 0;
  for (int i = 0; i < 42; i++) {
    if (arr[i]) {
      cnt += 1;
    }
  }

  cout << cnt << "\n";

  return 0;
}
