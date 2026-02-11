#define CATCH_CONFIG_MAIN

#include "prime.hpp"
#include "catch.hpp"

// Testing few prime identification
TEST_CASE("Testing few prime Identification") {
    REQUIRE(isPrimeHalf(1, nullptr) == false);
    REQUIRE(isPrimeHalf(2, nullptr) == true);
    REQUIRE(isPrimeHalf(3, nullptr) == true);
    REQUIRE(isPrimeHalf(13, nullptr) == true);

    REQUIRE(isPrimeSqrt(1, nullptr) == false);
    REQUIRE(isPrimeSqrt(2, nullptr) == true);
    REQUIRE(isPrimeSqrt(3, nullptr) == true);
    REQUIRE(isPrimeSqrt(13, nullptr) == true);

}

void testComposite() {
    REQUIRE(isPrimeHalf(8, nullptr) == false);
    REQUIRE(isPrimeHalf(10, nullptr) == false);
    REQUIRE(isPrimeHalf(25, nullptr) == false);

    REQUIRE(isPrimeSqrt(8, nullptr) == false);
    REQUIRE(isPrimeSqrt(10, nullptr) == false);
    REQUIRE(isPrimeSqrt(25, nullptr) == false);

}

TEST_CASE("testing Range")
{
    long long totalHalf = countModOpsHalf_sp( 2, 10);
    long long totalSqrt = countModOpsSqrt_sp( 2, 10);
    std::cout << "Half=" << totalHalf << " operations, Sqrt=" << totalSqrt << " operations\n";
    REQUIRE(totalHalf >= totalSqrt);
}

// TEST_CASE("testing Mod Count")
// {
//     shared_ptr<long long> op1 = make_shared<long long>(0), op2 = make_shared<long long>(0);

//     isPrimeHalf(21, op1);
//     isPrimeSqrt(21, op2);
//     cout << "Half=" << op1 << " operations, Sqrt=" << op2 << " operations\n";

//     REQUIRE(op1 >= op2);

//     op1 = make_shared<long long>(0);
//     op2 = make_shared<long long>(0);

//     isPrimeHalf(29, op1);
//     isPrimeSqrt(29, op2);
//     cout << "Half=" << op1 << " operations, Sqrt=" << op2 << " operations\n";

//     REQUIRE(op1 >= op2);
// }
// test edge cases
TEST_CASE("testing EdgeCases") {
    REQUIRE(isPrimeHalf(0, nullptr) == false);
    REQUIRE(isPrimeHalf(1, nullptr) == false);
    REQUIRE(isPrimeHalf(-1, nullptr) == false);
    REQUIRE(isPrimeHalf(-7, nullptr) == false);

    REQUIRE(isPrimeSqrt(0, nullptr) == false);
    REQUIRE(isPrimeSqrt(1, nullptr) == false);
    REQUIRE(isPrimeSqrt(-1, nullptr) == false);
    REQUIRE(isPrimeSqrt(-7, nullptr) == false);

}
