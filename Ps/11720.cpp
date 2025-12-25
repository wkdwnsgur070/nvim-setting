#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int N;
  string str;
  cin >> N >> str;

  int sum = 0;
  for (int i = 0; i < N; i++) {
    sum += str[i] - '0';
  }

  cout << sum << "\n";

  return 0;
}
