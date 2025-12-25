#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int a, b;
  cin >> a >> b;

  int c = a * b;
  while (true) {
    int r = a % b;

    if (r == 0) {
      cout << b << "\n";
      cout << c / b << "\n";
      return 0;
    } else {
      a = b;
      b = r;
    }
  }

  return 0;
}
