#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  string S;
  cin >> S;

  int arr[26];
  for (int i = 0; i < 26; i++) {
    arr[i] = -1;
  }

  string alphabet = "abcdefghijklmnopqrstuvwxyz";
  for (int i = 0; i < alphabet.length(); i++) {
    for (int j = 0; j < S.length(); j++) {
      if (S[j] == alphabet[i]) {
        arr[i] = j;

        break;
      }
    }
  }

  for (int i = 0; i < 26; i++) {
    cout << arr[i] << " ";
  }

  return 0;
}
