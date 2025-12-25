#include <iostream>

using namespace std;

int main() {
  int H, M, C;
  cin >> H >> M >> C;

  int a = C / 60;
  int b = C % 60;

  H += a;
  M += b;

  if (M > 59) {
    M -= 60;
    H += 1;
  }
  if (H > 23) {
    H -= 24;
  }

  cout << H << " " << M << endl;

  return 0;
}
