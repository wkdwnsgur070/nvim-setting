#include <cmath>
#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int n;
  int sum = 0;
  for (int i = 0; i < 5; i++) {
    cin >> n;
    sum += pow(n, 2);
  }

  cout << sum % 10 << "\n";

  return 0;
}
