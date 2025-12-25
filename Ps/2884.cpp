#include <iostream>

using namespace std;

int main() {
  int H, M;
  cin >> H >> M;

  M -= 45;

  if (M < 0) {
    M += 60;
    if (H == 0) {
      H = 23;
    } else {
      H -= 1;
    }
  }

  cout << H << " " << M << endl;

  return 0;
}
