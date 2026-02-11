//main.cpp
#include "prime.hpp"

int main() {
    constexpr int LO = 2, HI = 10000;
    
   long long halfOps = countModOpsHalf_sp(LO, HI);
    long long sqrtOps = countModOpsSqrt_sp(LO, HI);

    std::cout << halfOps << "\n"; // 1461014
    std::cout << sqrtOps << "\n"; // 65956
    
    return 0;
};
