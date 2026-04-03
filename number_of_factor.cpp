#include <iostream>
using namespace std;


int countFactors(int n) {
    int count = 0;

    for(int i = 1; i <= n; i++){
        if(n % i == 0){
            count++;
        }
    }

    return count;
}

int main(){
    int n;
    cin >> n;

    int result = countFactors(n);

    cout << result;

    return 0;
}
