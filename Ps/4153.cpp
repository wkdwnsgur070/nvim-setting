#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int a, b, c;
  while (true) {
    cin >> a >> b >> c;
    if (a == 0 && b == 0 && c == 0) {
      return 0;
    }

    int tmp;
    if (a > b) {
      tmp = a;
      a = b;
      b = tmp;
    }

    if (b > c) {
      tmp = b;
      b = c;
      c = tmp;
    }

    if (a * a + b * b == c * c) {
      cout << "right" << "\n";
    } else {
      cout << "wrong" << "\n";
    }
  }

  return 0;
}
