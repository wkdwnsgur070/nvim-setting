#include <cmath>
#include <iostream>

using namespace std;

bool isPrime(int n) {
  if (n < 2) {
    return false;
  }

  for (int i = 2; i <= sqrt(n); i++) {
    if (n % i == 0) {
      return false;
    }
  }

  return true;
}

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int N, n;
  cin >> N;

  int cnt = 0;
  for (int i = 0; i < N; i++) {
    cin >> n;
    if (isPrime(n)) {
      cnt += 1;
    }
  }

  cout << cnt << "\n";

  return 0;
}
