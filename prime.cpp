//prime.cpp
#include "prime.hpp"
// TODO: Implement isPrimeHalf
bool isPrimeHalf(int n, shared_ptr<long long> modOps) {
    // Your implementation here
    // if (!modOps) modOps = std::make_shared<long long>(0);
    // Checks for divisibility up to n/2
    if (n <= 1) return false;
    if (n == 2) return true;
    

    if (modOps) (*modOps)++;
    if (n % 2 == 0) return false;
    // return true if n is prime else return false

    if (n == 3) return true;


    for (int i = 3; i <= n/2; i += 2) {
        if (modOps) (*modOps)++;
        if (n % i == 0) return false;
    }
    
    // count modulo operations when modOps is not nullptr
    return true;
}

// TODO: Implement isPrimeSqrt
bool isPrimeSqrt(int n, shared_ptr<long long> modOps) {
    // Your implementation here
    if (!modOps) modOps = std::make_shared<long long>(0);
    //Checks for divisibility up to square root of n
    // return true if n is prime else return false
    if (n <= 1) return false;
    if (n == 2) return true;
    

    if (modOps) (*modOps)++;
    if (n % 2 == 0) return false;

    if (n == 3) return true;

    for(int i = 3; i <= static_cast<int>(std::sqrt(n)); i += 2)
    {
        if (modOps) (*modOps)++;
        if (n % i == 0) return false;
        
    }
    return true;
    // Remember to count modulo operations when modOps is not nullptr
}

// TODO: Implement countModOps
long long countModOpsHalf(int lo, int hi) {
    long long total = 0;
    
    for (int i = lo; i <= hi; i++) {
        shared_ptr<long long> modOps = make_shared<long long>(0);
        isPrimeHalf(i, modOps);
        total += *modOps;
    }
    return total;
}


long long countModOpsSqrt(int lo, int hi) {
    long long total = 0;
    
    for (int i = lo; i <= hi; i++) {
        shared_ptr<long long> modOps = make_shared<long long>(0);
        isPrimeSqrt(i, modOps);
        total += *modOps;
    }
    
    return total;
}

long long countModOpsHalf_sp(int lo, int hi) {
    long long total = 0;
    
    for (int i = lo; i <= hi; i++) {
        unique_ptr<long long> modOps = make_unique<long long>(0);
        shared_ptr<long long> sharedOps = make_shared<long long>(*modOps);
        isPrimeHalf(i, sharedOps);
        total += *sharedOps;
    }
    
    return total;
}

long long countModOpsSqrt_sp(int lo, int hi) {
    long long total = 0;
    
    for (int i = lo; i <= hi; i++) {
        unique_ptr<long long> modOps = make_unique<long long>(0);
        shared_ptr<long long> sharedOps = make_shared<long long>(*modOps);
        isPrimeSqrt(i, sharedOps);
        total += *sharedOps;
    }
    
    return total;
}