
class Solution {
  public:
    string isPrime(int n) {
        
        if (n <= 1) return "No"; // 1 and numbers less than 1 are not prime
    if (n <= 3) return "Yes"; // 2 and 3 are prime numbers

    // Check if n is divisible by 2 or 3
    if (n % 2 == 0 || n % 3 == 0) return "No";

    // Check for factors from 5 to sqrt(n)
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return "No";
    }

    return "Yes";
    }
};

