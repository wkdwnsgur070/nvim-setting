#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int N, M;
  int a, b, c;

  cin >> N >> M;

  int arr[N];
  for (int i = 0; i < N; i++) {
    arr[i] = 0;
  }

  for (int i = 0; i < M; i++) {
    cin >> a >> b >> c;

    for (int j = a - 1; j < b; j++) {
      arr[j] = c;
    }
  }

  for (int i = 0; i < N; i++) {
    cout << arr[i] << " ";
  }

  return 0;
}
