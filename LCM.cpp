#include<bits/stdc++.h>
using namespace std;
int lcm (int a, int b) {
    return a / gcd(a, b) * b;
}