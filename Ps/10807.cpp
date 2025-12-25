#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int cnt = 0;
  int N, v;

  cin >> N;

  int arr[N];

  for (int i = 0; i < N; i++) {
    cin >> arr[i];
  }

  cin >> v;

  for (int i = 0; i < N; i++) {
    if (arr[i] == v) {
      cnt += 1;
    }
  }
  cout << cnt << "\n";

  return 0;
}
