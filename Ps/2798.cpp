#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int N, M;
  cin >> N >> M;

  int arr[N];
  for (int i = 0; i < N; i++) {
    cin >> arr[i];
  }

  int maxVal = 0;
  for (int i = 0; i < N - 2; i++) {
    for (int j = i + 1; j < N - 1; j++) {
      for (int k = j + 1; k < N; k++) {
        int sum = arr[i] + arr[j] + arr[k];
        if (sum <= M && sum > maxVal) {
          maxVal = sum;
        }
      }
    }
  }

  cout << maxVal << "\n";

  return 0;
}
