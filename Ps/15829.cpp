#include <cmath>
#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int L;
  string str;

  cin >> L >> str;

  long long int r = 1;
  long long int M = 1234567891;

  long long H = 0;
  for (int i = 0; i < L; i++) {
    H += ((long(str[i]) - 96) * r) % M;
    r = (r * 31) % M;
  }

  cout << H % M << "\n";

  return 0;
}
