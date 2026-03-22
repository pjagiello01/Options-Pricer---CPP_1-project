#include "DownAndInCall.h"
#include <algorithm>
#include <vector>
#include "testing.h"

/*
Implementation of the payoff method
*/

double DownAndInCall::payoff(std::vector <double> &price_paths) const {
    if( std::any_of(price_paths.begin(), price_paths.end(), [this](double price){return price<=barrier;}) ){
        return std::max(0.0, price_paths.back()-strike);
    } else {
        return 0.0;
    }
}

// Tests
void tests(){
    double strike = 10;
    double barrier = 9;
    double maturity = 1;

    DownAndInCall option(strike, maturity, barrier);
    std::vector <double> path1 = {10.0, 9.0, 11.0};
    std::vector <double> path2 = {10.0, 11.0, 12.0};
    std::vector <double> path3 = {10.0, 9.0, 8.0};

    ASSERT_APPROX_EQUAL(option.payoff(path1), 1.0, 0.001);
    ASSERT_APPROX_EQUAL(option.payoff(path2), 0.0, 0.001);
    ASSERT_APPROX_EQUAL(option.payoff(path3), 0.0, 0.001);
}

void TestDownAndInCall(){
    TEST(tests);
}
