#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int A, B, C;
  cin >> A >> B >> C;

  int arr[10];
  for (int i = 0; i < 10; i++) {
    arr[i] = 0;
  }

  int n = A * B * C;
  string str = to_string(n);
  for (int i = 0; i < str.length(); i++) {
    arr[int(str[i] - '0')]++;
  }

  for (int i = 0; i < 10; i++) {
    cout << arr[i] << "\n";
  }

  return 0;
}
