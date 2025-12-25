#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int N, T, P;
  cin >> N;

  int arr[6];
  for (int i = 0; i < 6; i++) {
    cin >> arr[i];
  }

  cin >> T >> P;

  int sum = 0;
  for (int i = 0; i < 6; i++) {
    sum += arr[i] / T + 1;
    if (arr[i] % T == 0) {
      sum--;
    }
  }

  cout << sum << "\n";
  cout << N / P << " " << N % P << "\n";

  return 0;
}
