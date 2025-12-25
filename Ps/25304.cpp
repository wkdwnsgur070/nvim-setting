#include <iostream>

using namespace std;

int main() {
  int cnt = 0;
  int X, N, a, b;

  cin >> X >> N;

  for (int i = 0; i < N; i++) {
    cin >> a >> b;
    cnt += a * b;
  }

  if (cnt == X) {
    cout << "Yes" << endl;
  } else {
    cout << "No" << endl;
  }

  return 0;
}
