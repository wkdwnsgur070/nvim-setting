#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int N;
  cin >> N;

  string str;
  for (int i = 1; i <= N; i++) {
    str = to_string(i);

    int sum = i;
    for (int j = 0; j < str.length(); j++) {
      sum += str[j] - '0';
    }

    if (sum == N) {
      cout << i << "\n";
      return 0;
    }
  }

  cout << 0 << "\n";

  return 0;
}
