#include <iostream>
using namespace std;

class Student{
public:
    bool isPrime(int n){
        if(n <= 1){
            return false;
        }

        for(int i = 2; i * i <= n; i++){
            if(n % i == 0){
                return false;
            }
        }

        return true;
    }
};

int main(){
    int n;
    cin >> n;

    Student s;
    cout << s.isPrime(n);

    return 0;
}