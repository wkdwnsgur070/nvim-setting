#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  string A, B, C;
  cin >> A >> B >> C;

  int ret1 = stoi(A) + stoi(B) - stoi(C);
  int ret2 = stoi(A + B) - stoi(C);

  cout << ret1 << "\n";
  cout << ret2 << "\n";

  return 0;
}
