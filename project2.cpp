#include <iostream>

using namespace std;

void rectangle(int N, int K)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < K; j++) {
            cout << "* ";
            
	
        }
    
        cout << endl;
    
    }

}


long long fact(int n) {
    long long r = 1;
    for (int i = 1; i <= n; i++) r *= i;
    return r;
}

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}


int cube(int x) { return x * x * x; }

int max2(int a, int b) { return (a > b ? a : b); }

bool isPositive(int x) { return x > 0; }

void minMax(int a[], int n, int& minV, int& minI, int& maxV, int& maxI) {
    minV = maxV = a[0];
    minI = maxI = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] < minV) { minV = a[i]; minI = i; }
        if (a[i] > maxV) { maxV = a[i]; maxI = i; }
    }
}

int countPrimes(int a[], int n) {
    int c = 0;
    for (int i = 0; i < n; i++)
        if (isPrime(a[i])) c++;
    return c;
}

void reverseArr(int a[], int n) {
    for (int i = 0; i < n / 2; i++)
        swap(a[i], a[n - 1 - i]);
}

int main()
{
	rectangle(4, 5);
}
