#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int N, M;
  cin >> N >> M;

  int arr[N];
  for (int i = 0; i < N; i++) {
    arr[i] = i + 1;
  }

  int a, b;
  for (int i = 0; i < M; i++) {
    cin >> a >> b;

    int tmp = arr[a - 1];
    arr[a - 1] = arr[b - 1];
    arr[b - 1] = tmp;
  }

  for (int i = 0; i < N; i++) {
    cout << arr[i] << " ";
  }

  return 0;
}
