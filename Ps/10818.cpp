#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int N;
  cin >> N;

  int arr[N];
  for (int i = 0; i < N; i++) {
    cin >> arr[i];
  }

  int minVal = 1000000;
  int maxVal = -1000000;

  for (int i = 0; i < N; i++) {
    if (arr[i] < minVal) {
      minVal = arr[i];
    }

    if (arr[i] > maxVal) {
      maxVal = arr[i];
    }
  }

  cout << minVal << " " << maxVal << "\n";
}
