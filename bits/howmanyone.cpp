#include <iostream>
using namespace std;

// x の2進表現に含まれる 1 の個数を返す
int countOnes(int x) {

    int count = 0;
    while(x != 0){
        x = x & (x-1);
        i++;
    }
    return count;
}

int main() {
    int x;
    cin >> x;
    cout << countOnes(x) << endl;
    return 0;
}